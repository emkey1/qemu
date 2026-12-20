/*
 * PowerMac NVRAM emulation
 *
 * Copyright (c) 2005-2007 Fabrice Bellard
 * Copyright (c) 2007 Jocelyn Mayer
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
 * THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 */

#include "qemu/osdep.h"
#include "qapi/error.h"
#include "hw/nvram/chrp_nvram.h"
#include "hw/nvram/mac_nvram.h"
#include "hw/core/qdev-properties.h"
#include "hw/core/qdev-properties-system.h"
#include "system/block-backend.h"
#include "migration/vmstate.h"
#include "qemu/cutils.h"
#include "qemu/module.h"
#include "qemu/error-report.h"
#include "trace.h"
#include "system/system.h"
#include <zlib.h> /* for adler32 */

#define DEF_SYSTEM_SIZE 0xc10

/*
 * aok: the Core99 flash's modes.  AppleCore99NVRAM erases a bank with 0x20
 * then 0xd0, programs each byte with 0x40 then the byte, and polls the
 * status register (bit 7 = ready, 0x38 = errors) after each, with no
 * timeout: as plain RAM the status read was the data, and a byte without
 * bit 7 hung the kernel.  0xff returns to reading the array.  Other bytes
 * written in array mode are stored as they are, as before, so that a
 * firmware that writes the NVRAM as RAM (OpenBIOS) keeps working.
 */
enum {
    FLASH_READ_ARRAY,
    FLASH_READ_STATUS,
    FLASH_ERASE_SETUP,
    FLASH_PROGRAM_SETUP,
    FLASH_READ_ID,
};

#define FLASH_STATUS_READY 0x80
#define FLASH_SHARP_ID     0xb0
#define FLASH_SHARP_DEVICE 0x4b

static void macio_nvram_store(MacIONVRAMState *s, hwaddr addr, hwaddr len)
{
    if (s->blk) {
        if (blk_pwrite(s->blk, addr, len, &s->data[addr], 0) < 0) {
            error_report("%s: write of NVRAM data to backing store failed",
                         blk_name(s->blk));
        }
    }
}

static void macio_nvram_flash_write(MacIONVRAMState *s, hwaddr addr,
                                    uint8_t value)
{
    hwaddr bank;

    switch (s->flash_mode) {
    case FLASH_PROGRAM_SETUP:
        s->data[addr] &= value;
        macio_nvram_store(s, addr, 1);
        s->flash_mode = FLASH_READ_STATUS;
        return;
    case FLASH_ERASE_SETUP:
        if (value == 0xd0) {
            bank = addr & ~(hwaddr)(MACIO_NVRAM_SIZE - 1);
            memset(&s->data[bank], 0xff, MACIO_NVRAM_SIZE);
            macio_nvram_store(s, bank, MACIO_NVRAM_SIZE);
        }
        s->flash_mode = FLASH_READ_STATUS;
        return;
    }
    switch (value) {
    case 0x20:
        s->flash_mode = FLASH_ERASE_SETUP;
        break;
    case 0x40:
    case 0x10:
        s->flash_mode = FLASH_PROGRAM_SETUP;
        break;
    case 0x70:
    case 0x50:
        s->flash_mode = FLASH_READ_STATUS;
        break;
    case 0x90:
        s->flash_mode = FLASH_READ_ID;
        break;
    case 0xff:
        s->flash_mode = FLASH_READ_ARRAY;
        break;
    default:
        if (s->flash_mode == FLASH_READ_ARRAY) {
            s->data[addr] = value;
            macio_nvram_store(s, addr, 1);
        }
        break;
    }
}

/* macio style NVRAM device */
static void macio_nvram_writeb(void *opaque, hwaddr addr,
                               uint64_t value, unsigned size)
{
    MacIONVRAMState *s = opaque;

    addr = (addr >> s->it_shift) & (s->size - 1);
    trace_macio_nvram_write(addr, value);
    if (s->core99_flash) {
        macio_nvram_flash_write(s, addr, value);
        return;
    }
    s->data[addr] = value;
    macio_nvram_store(s, addr, 1);
}

static uint64_t macio_nvram_readb(void *opaque, hwaddr addr,
                                  unsigned size)
{
    MacIONVRAMState *s = opaque;
    uint32_t value;

    addr = (addr >> s->it_shift) & (s->size - 1);
    value = s->data[addr];
    if (s->core99_flash) {
        switch (s->flash_mode) {
        case FLASH_READ_STATUS:
            value = FLASH_STATUS_READY;
            break;
        case FLASH_READ_ID:
            value = (addr & 1) ? FLASH_SHARP_DEVICE : FLASH_SHARP_ID;
            break;
        }
    }
    trace_macio_nvram_read(addr, value);

    return value;
}

static const MemoryRegionOps macio_nvram_ops = {
    .read = macio_nvram_readb,
    .write = macio_nvram_writeb,
    .valid.min_access_size = 1,
    .valid.max_access_size = 4,
    .impl.min_access_size = 1,
    .impl.max_access_size = 1,
    .endianness = DEVICE_BIG_ENDIAN,
};

static bool macio_nvram_flash_needed(void *opaque)
{
    MacIONVRAMState *s = opaque;

    return s->core99_flash;
}

static const VMStateDescription vmstate_macio_nvram_flash = {
    .name = "macio_nvram/core99_flash",
    .version_id = 1,
    .minimum_version_id = 1,
    .needed = macio_nvram_flash_needed,
    .fields = (const VMStateField[]) {
        VMSTATE_UINT8(flash_mode, MacIONVRAMState),
        VMSTATE_END_OF_LIST()
    }
};

static const VMStateDescription vmstate_macio_nvram = {
    .name = "macio_nvram",
    .version_id = 1,
    .minimum_version_id = 1,
    .fields = (const VMStateField[]) {
        VMSTATE_VBUFFER_UINT32(data, MacIONVRAMState, 0, NULL, size),
        VMSTATE_END_OF_LIST()
    },
    .subsections = (const VMStateDescription * const []) {
        &vmstate_macio_nvram_flash,
        NULL
    }
};


static void macio_nvram_reset(DeviceState *dev)
{
    MacIONVRAMState *s = MACIO_NVRAM(dev);

    s->flash_mode = FLASH_READ_ARRAY;
    /*
     * aok: a Core99 without a backing drive starts each boot with the NVRAM
     * the machine was made with.  Mac OS X writes its whole bank over the
     * other one, OpenBIOS's half with the -prom-env variables (boot-args,
     * boot-command, the nvramrc that starts the extra CPUs): kept, a reboot
     * came up without them.  A new start of QEMU had always been fresh.
     */
    if (s->core99_flash && !s->blk) {
        memset(s->data, 0, s->size);
        pmac_format_nvram_partition(s, s->size);
    }
}

static void macio_nvram_realizefn(DeviceState *dev, Error **errp)
{
    SysBusDevice *d = SYS_BUS_DEVICE(dev);
    MacIONVRAMState *s = MACIO_NVRAM(dev);

    s->data = g_malloc0(s->size);

    if (s->blk) {
        int64_t len = blk_getlength(s->blk);
        if (len < 0) {
            error_setg_errno(errp, -len,
                             "could not get length of nvram backing image");
            return;
        } else if (len != s->size) {
            error_setg_errno(errp, -len,
                             "invalid size nvram backing image");
            return;
        }
        if (blk_set_perm(s->blk, BLK_PERM_CONSISTENT_READ | BLK_PERM_WRITE,
                         BLK_PERM_ALL, errp) < 0) {
            return;
        }
        if (blk_pread(s->blk, 0, s->size, s->data, 0) < 0) {
            error_setg(errp, "can't read-nvram contents");
            return;
        }
    }

    memory_region_init_io(&s->mem, OBJECT(s), &macio_nvram_ops, s,
                          "macio-nvram", s->size << s->it_shift);
    sysbus_init_mmio(d, &s->mem);
}

static void macio_nvram_unrealizefn(DeviceState *dev)
{
    MacIONVRAMState *s = MACIO_NVRAM(dev);

    g_free(s->data);
}

static const Property macio_nvram_properties[] = {
    DEFINE_PROP_UINT32("size", MacIONVRAMState, size, 0),
    DEFINE_PROP_UINT32("it_shift", MacIONVRAMState, it_shift, 0),
    DEFINE_PROP_BOOL("core99-flash", MacIONVRAMState, core99_flash, false),
    DEFINE_PROP_DRIVE("drive", MacIONVRAMState, blk),
};

static void macio_nvram_class_init(ObjectClass *oc, const void *data)
{
    DeviceClass *dc = DEVICE_CLASS(oc);

    dc->realize = macio_nvram_realizefn;
    dc->unrealize = macio_nvram_unrealizefn;
    device_class_set_legacy_reset(dc, macio_nvram_reset);
    dc->vmsd = &vmstate_macio_nvram;
    device_class_set_props(dc, macio_nvram_properties);
    set_bit(DEVICE_CATEGORY_MISC, dc->categories);
}

static const TypeInfo macio_nvram_type_info = {
    .name = TYPE_MACIO_NVRAM,
    .parent = TYPE_SYS_BUS_DEVICE,
    .instance_size = sizeof(MacIONVRAMState),
    .class_init = macio_nvram_class_init,
};

static void macio_nvram_register_types(void)
{
    type_register_static(&macio_nvram_type_info);
}

/* Set up a system OpenBIOS NVRAM partition */
static void pmac_format_nvram_partition_of(MacIONVRAMState *nvr, int off,
                                           int len)
{
    int sysp_end;

    /* OpenBIOS nvram variables partition */
    sysp_end = chrp_nvram_create_system_partition(&nvr->data[off],
                                                  DEF_SYSTEM_SIZE, len) + off;

    /* Free space partition */
    chrp_nvram_create_free_partition(&nvr->data[sysp_end], len - sysp_end);
}

#define OSX_NVRAM_SIGNATURE     (0x5A)

/* Set up a Mac OS X NVRAM partition */
static void pmac_format_nvram_partition_osx(MacIONVRAMState *nvr, int off,
                                            int len)
{
    uint32_t start = off;
    ChrpNvramPartHdr *part_header;
    unsigned char *data = &nvr->data[start];
    /* "AOKVM Mac\x99PowerP": a machine started with no -uuid */
    static const QemuUUID fallback = { .data = {
        0x41, 0x4f, 0x4b, 0x56, 0x4d, 0x20, 0x4d, 0x61,
        0x63, 0x99, 0x50, 0x6f, 0x77, 0x65, 0x72, 0x50 } };
    const uint8_t *uuid = (qemu_uuid_set ? &qemu_uuid : &fallback)->data;
    int end, i, run;

    if (!nvr->core99_flash) {
        /* empty partition */
        part_header = (ChrpNvramPartHdr *)data;
        part_header->signature = OSX_NVRAM_SIGNATURE;
        pstrcpy(part_header->name, sizeof(part_header->name), "wwwwwwwwwwww");
        chrp_nvram_finish_partition(part_header, len);
        end = len;
        goto generation;
    }

    /*
     * aok: the bank as a Core99's.  Its header is a 32-byte partition of its
     * own (checksum, adler32, generation), and IODTNVRAM reads the rest as
     * partitions: an empty bank-wide header hid everything after it.
     */
    part_header = (ChrpNvramPartHdr *)data;
    part_header->signature = OSX_NVRAM_SIGNATURE;
    pstrcpy(part_header->name, sizeof(part_header->name), "nvram");
    chrp_nvram_finish_partition(part_header, 32);

    /*
     * The Open Firmware variables Mac OS X reads, a "common" partition.
     * Mac OS X 10.5 takes the host's UUID (IOPlatformUUID, which
     * CFGetHostUUIDString and the ByHost preferences need) only from its
     * platform-uuid; with none, every program that asks logs
     * "CFGetHostUUIDString: failed to get platform UUID".  A real Mac's has
     * been written there by Mac OS X; this one is the machine's -uuid.  The
     * value is binary, nul-terminated: runs of 0x00 and 0xff are written
     * 0xff and a count (0x80 in it for 0xff), as IODTNVRAM's
     * unescapeBytesToData reads them.
     *
     * Not a real Mac's 0x70: OpenBIOS takes the last 0x70 partition in the
     * chip as its own variables, and would lose them (and its
     * boot-command) to this one.  Mac OS X finds it by its name.
     */
    part_header = (ChrpNvramPartHdr *)&data[32];
    part_header->signature = 0x71;
    pstrcpy(part_header->name, sizeof(part_header->name), "common");
    end = 32 + sizeof(ChrpNvramPartHdr);
    end += sprintf((char *)&data[end], "platform-uuid=");
    for (i = 0; i < 16; i += run) {
        for (run = 1; i + run < 16 && uuid[i + run] == uuid[i]; run++) {
        }
        if (uuid[i] == 0x00 || uuid[i] == 0xff) {
            data[end++] = 0xff;
            data[end++] = (uuid[i] == 0xff ? 0x80 : 0) | run;
        } else {
            run = 1;
            data[end++] = uuid[i];
        }
    }
    data[end++] = '\0';
    /* 2 KB of variables, a real Core99's room, for what Mac OS X sets */
    end = 32 + 0x800;
    chrp_nvram_finish_partition(part_header, end - 32);

    /* The rest free */
    part_header = (ChrpNvramPartHdr *)&data[end];
    part_header->signature = CHRP_NVPART_FREE;
    pstrcpy(part_header->name, sizeof(part_header->name), "wwwwwwwwwwww");
    chrp_nvram_finish_partition(part_header, len - end);

generation:
    /* Generation */
    stl_be_p(&data[20], 2);

    /*
     * Adler32 checksum.  aok: a real Adler-32 starts at 1, as Mac OS X's
     * does; the 0 start, kept where nothing reads it, made a Core99's bank
     * invalid to AppleCore99NVRAM.
     */
    stl_be_p(&data[16], adler32(nvr->core99_flash ? 1 : 0, &data[20], len - 20));
}

/* Set up NVRAM with OF and OSX partitions */
void pmac_format_nvram_partition(MacIONVRAMState *nvr, int len)
{
    /*
     * Mac OS X expects side "B" of the flash at the second half of NVRAM,
     * so we use half of the chip for OF and the other half for a free OSX
     * partition.
     */
    pmac_format_nvram_partition_of(nvr, 0, len / 2);
    pmac_format_nvram_partition_osx(nvr, len / 2, len / 2);
}
type_init(macio_nvram_register_types)
