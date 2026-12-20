/*
 * AOK: a stand-in for the SPICE guest agent, for guests that cannot run one.
 *
 * spice-server gives a client its absolute (client) mouse with no agent only when there is
 * one display, and passes a client's monitors config to an agent or to displays that all take
 * it. Mac OS X on mac99 has no agent, and with the VGA it boots on beside a virtio-gpu display
 * the mouse stayed relative (the guest's cursor walked onto the screen the user does not see)
 * and the virtio display never heard of a window's new size.
 *
 * This registers QEMU itself as the agent ("-spice ...,agent-standin=on"): spice-server then
 * allows the client mouse at any number of displays and sends each position to the agent with
 * the display it is on; it goes into QEMU's absolute pointer scaled to that display. A
 * monitors config goes to each console that takes a UI size, as interface_client_monitors_config
 * (spice-display.c) gives it when every display does.
 *
 * Copyright (c) 2026 the AOK VM authors
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include "qemu/osdep.h"
#include "qemu/bswap.h"
#include <spice.h>
#include <spice/vd_agent.h>
#include "ui/qemu-spice.h"
#include "ui/console.h"
#include "ui/input.h"
#include "trace.h"

#define STANDIN_MAX_BUF (1024 * 1024)

typedef struct SpiceAgentStandin {
    SpiceCharDeviceInstance sin;
    GByteArray *in;     /* the server's chunk stream, not yet a whole chunk */
    GByteArray *msg;    /* chunk payloads, not yet a whole message */
    GByteArray *out;    /* chunks for the server to read */
    uint32_t buttons;   /* VD_AGENT_*BUTTON_MASK last given to the guest */
} SpiceAgentStandin;

static SpiceAgentStandin standin;

static void standin_send(uint32_t type, const void *data, uint32_t size)
{
    VDIChunkHeader chunk = {
        .port = cpu_to_le32(VDP_CLIENT_PORT),
        .size = cpu_to_le32(sizeof(VDAgentMessage) + size),
    };
    VDAgentMessage msg = {
        .protocol = cpu_to_le32(VD_AGENT_PROTOCOL),
        .type = cpu_to_le32(type),
        .opaque = 0,
        .size = cpu_to_le32(size),
    };

    if (standin.out->len + sizeof(chunk) + sizeof(msg) + size > STANDIN_MAX_BUF) {
        return; /* nobody is reading */
    }
    g_byte_array_append(standin.out, (const guint8 *)&chunk, sizeof(chunk));
    g_byte_array_append(standin.out, (const guint8 *)&msg, sizeof(msg));
    g_byte_array_append(standin.out, data, size);
    spice_server_char_device_wakeup(&standin.sin);
}

static void standin_announce(bool request)
{
    struct {
        VDAgentAnnounceCapabilities hdr;
        uint32_t caps[VD_AGENT_CAPS_SIZE];
    } QEMU_PACKED a = { 0 };

    a.hdr.request = cpu_to_le32(request);
    VD_AGENT_SET_CAPABILITY(a.caps, VD_AGENT_CAP_MOUSE_STATE);
    VD_AGENT_SET_CAPABILITY(a.caps, VD_AGENT_CAP_MONITORS_CONFIG);
    VD_AGENT_SET_CAPABILITY(a.caps, VD_AGENT_CAP_REPLY);
    for (int i = 0; i < VD_AGENT_CAPS_SIZE; i++) {
        a.caps[i] = cpu_to_le32(a.caps[i]);
    }
    standin_send(VD_AGENT_ANNOUNCE_CAPABILITIES, &a, sizeof(a));
}

static void standin_mouse(const VDAgentMouseState *m)
{
    static uint32_t bmap[INPUT_BUTTON__MAX] = {
        [INPUT_BUTTON_LEFT]       = VD_AGENT_LBUTTON_MASK,
        [INPUT_BUTTON_MIDDLE]     = VD_AGENT_MBUTTON_MASK,
        [INPUT_BUTTON_RIGHT]      = VD_AGENT_RBUTTON_MASK,
        [INPUT_BUTTON_WHEEL_UP]   = VD_AGENT_UBUTTON_MASK,
        [INPUT_BUTTON_WHEEL_DOWN] = VD_AGENT_DBUTTON_MASK,
    };
    /* spice's display id is the console's index (qemu_spice_add_display_interface) */
    QemuConsole *con = qemu_console_lookup_by_index(le32_to_cpu(m->display_id));
    uint32_t buttons = le32_to_cpu(m->buttons);
    int w, h;

    if (!con) {
        return;
    }
    w = qemu_console_get_width(con, 0);
    h = qemu_console_get_height(con, 0);
    if (w > 0 && h > 0) {
        /* the guest's tablet is not tied to a console: the position is scaled to the display
         * it is on, which is right when that is the screen the guest maps its tablet to */
        qemu_input_queue_abs(NULL, INPUT_AXIS_X, le32_to_cpu(m->x), 0, w);
        qemu_input_queue_abs(NULL, INPUT_AXIS_Y, le32_to_cpu(m->y), 0, h);
    }
    if (buttons != standin.buttons) {
        qemu_input_update_buttons(NULL, bmap, standin.buttons, buttons);
        standin.buttons = buttons;
    }
    qemu_input_event_sync();
}

static void standin_monitors(const VDAgentMonitorsConfig *mc, uint32_t size)
{
    uint32_t n = le32_to_cpu(mc->num_of_monitors);
    VDAgentReply reply = {
        .type = cpu_to_le32(VD_AGENT_MONITORS_CONFIG),
        .error = cpu_to_le32(VD_AGENT_SUCCESS),
    };

    if (n > 256 || size < sizeof(*mc) + n * sizeof(VDAgentMonConfig)) {
        reply.error = cpu_to_le32(VD_AGENT_ERROR);
    } else {
        for (uint32_t i = 0; i < n; i++) {
            QemuConsole *con = qemu_console_lookup_by_index(i);
            uint32_t width = le32_to_cpu(mc->monitors[i].width);
            uint32_t height = le32_to_cpu(mc->monitors[i].height);
            QemuUIInfo info;

            if (!con || !qemu_console_ui_info_supported(con) || !width || !height) {
                continue;
            }
            info = *qemu_console_get_ui_info(con);
            info.width = width;
            info.height = height;
            trace_qemu_spice_ui_info(i, width, height);
            qemu_console_set_ui_info(con, &info, false);
        }
    }
    standin_send(VD_AGENT_REPLY, &reply, sizeof(reply));
}

static void standin_message(const VDAgentMessage *msg, const uint8_t *data)
{
    uint32_t size = le32_to_cpu(msg->size);

    switch (le32_to_cpu(msg->type)) {
    case VD_AGENT_MOUSE_STATE:
        if (size >= sizeof(VDAgentMouseState)) {
            standin_mouse((const VDAgentMouseState *)data);
        }
        break;
    case VD_AGENT_MONITORS_CONFIG:
        if (size >= sizeof(VDAgentMonitorsConfig)) {
            standin_monitors((const VDAgentMonitorsConfig *)data, size);
        }
        break;
    case VD_AGENT_ANNOUNCE_CAPABILITIES:
        if (size >= sizeof(VDAgentAnnounceCapabilities) &&
            le32_to_cpu(((const VDAgentAnnounceCapabilities *)data)->request)) {
            standin_announce(false);
        }
        break;
    default:
        break; /* nothing else was announced */
    }
}

static int standin_write(SpiceCharDeviceInstance *sin, const uint8_t *buf, int len)
{
    g_byte_array_append(standin.in, buf, len);

    /* chunks: their payloads make up the messages, which may span chunks */
    while (standin.in->len >= sizeof(VDIChunkHeader)) {
        VDIChunkHeader *c = (VDIChunkHeader *)standin.in->data;
        uint32_t csize = le32_to_cpu(c->size);

        if (csize > STANDIN_MAX_BUF) {
            g_byte_array_set_size(standin.in, 0); /* lost the framing: start over */
            g_byte_array_set_size(standin.msg, 0);
            break;
        }
        if (standin.in->len < sizeof(*c) + csize) {
            break;
        }
        g_byte_array_append(standin.msg, standin.in->data + sizeof(*c), csize);
        g_byte_array_remove_range(standin.in, 0, sizeof(*c) + csize);
    }

    while (standin.msg->len >= sizeof(VDAgentMessage)) {
        VDAgentMessage *m = (VDAgentMessage *)standin.msg->data;
        uint32_t msize = le32_to_cpu(m->size);

        if (msize > STANDIN_MAX_BUF) {
            g_byte_array_set_size(standin.msg, 0);
            break;
        }
        if (standin.msg->len < sizeof(*m) + msize) {
            break;
        }
        standin_message(m, standin.msg->data + sizeof(*m));
        g_byte_array_remove_range(standin.msg, 0, sizeof(*m) + msize);
    }
    return len;
}

static int standin_read(SpiceCharDeviceInstance *sin, uint8_t *buf, int len)
{
    int n = MIN((guint)len, standin.out->len);

    if (n > 0) {
        memcpy(buf, standin.out->data, n);
        g_byte_array_remove_range(standin.out, 0, n);
    }
    return n;
}

static void standin_state(SpiceCharDeviceInstance *sin, int connected)
{
}

static SpiceCharDeviceInterface standin_interface = {
    .base.type          = SPICE_INTERFACE_CHAR_DEVICE,
    .base.description   = "AOK SPICE agent stand-in",
    .base.major_version = SPICE_INTERFACE_CHAR_DEVICE_MAJOR,
    .base.minor_version = SPICE_INTERFACE_CHAR_DEVICE_MINOR,
    .state              = standin_state,
    .write              = standin_write,
    .read               = standin_read,
};

void qemu_spice_agent_standin_init(void)
{
    standin.in = g_byte_array_new();
    standin.msg = g_byte_array_new();
    standin.out = g_byte_array_new();
    standin.sin.subtype = "vdagent";
    standin.sin.base.sif = &standin_interface.base;
    qemu_spice.add_interface(&standin.sin.base);
    standin_announce(true);
}
