/*
 * Copyright (C) 2010 Red Hat, Inc.
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License as
 * published by the Free Software Foundation; either version 2 or
 * (at your option) version 3 of the License.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, see <http://www.gnu.org/licenses/>.
 */

#include "qemu/osdep.h"
#include "ui/qemu-spice.h"
#include "qemu/error-report.h"
#include "qemu/timer.h"
#include "qemu/lockable.h"
#include "qemu/main-loop.h"
#include "qemu/option.h"
#include "qemu/queue.h"
#include "qemu/bswap.h"
#include "ui/console.h"
#include "system/system.h"
#include "trace.h"
#ifdef CONFIG_IOSURFACE
#include <TargetConditionals.h>
#if TARGET_OS_OSX
#import <QuartzCore/QuartzCore.h>
#define HAVE_SPICE_MAC_CGL
#endif
#endif
#ifdef CONFIG_EGL
/* epoxy first: its header stands in for KHR/khrplatform.h and does not check for it. */
#include <epoxy/gl.h>
#include <GLES2/gl2.h>
#include <GLES2/gl2ext.h>
#endif

#include "ui/spice-display.h"

#include "standard-headers/drm/drm_fourcc.h"

DisplayGLMode spice_opengl;
QEMUGLContext spice_gl_ctx;
bool spice_remote_client;
int spice_max_refresh_rate;
bool spice_unix_socket;

static GPtrArray *spice_displays;

int qemu_spice_rect_is_empty(const QXLRect* r)
{
    return r->top == r->bottom || r->left == r->right;
}

void qemu_spice_rect_union(QXLRect *dest, const QXLRect *r)
{
    if (qemu_spice_rect_is_empty(r)) {
        return;
    }

    if (qemu_spice_rect_is_empty(dest)) {
        *dest = *r;
        return;
    }

    dest->top = MIN(dest->top, r->top);
    dest->left = MIN(dest->left, r->left);
    dest->bottom = MAX(dest->bottom, r->bottom);
    dest->right = MAX(dest->right, r->right);
}

QXLCookie *qxl_cookie_new(int type, uint64_t io)
{
    QXLCookie *cookie;

    cookie = g_malloc0(sizeof(*cookie));
    cookie->type = type;
    cookie->io = io;
    return cookie;
}

void qemu_spice_add_memslot(SimpleSpiceDisplay *ssd, QXLDevMemSlot *memslot,
                            qxl_async_io async)
{
    trace_qemu_spice_add_memslot(ssd->qxl.id, memslot->slot_id,
                                memslot->virt_start, memslot->virt_end,
                                async);

    if (async != QXL_SYNC) {
        spice_qxl_add_memslot_async(&ssd->qxl, memslot,
                (uintptr_t)qxl_cookie_new(QXL_COOKIE_TYPE_IO,
                                          QXL_IO_MEMSLOT_ADD_ASYNC));
    } else {
        spice_qxl_add_memslot(&ssd->qxl, memslot);
    }
}

void qemu_spice_del_memslot(SimpleSpiceDisplay *ssd, uint32_t gid, uint32_t sid)
{
    trace_qemu_spice_del_memslot(ssd->qxl.id, gid, sid);
    spice_qxl_del_memslot(&ssd->qxl, gid, sid);
}

void qemu_spice_create_primary_surface(SimpleSpiceDisplay *ssd, uint32_t id,
                                       QXLDevSurfaceCreate *surface,
                                       qxl_async_io async)
{
    trace_qemu_spice_create_primary_surface(ssd->qxl.id, id, surface, async);
    if (async != QXL_SYNC) {
        spice_qxl_create_primary_surface_async(&ssd->qxl, id, surface,
                (uintptr_t)qxl_cookie_new(QXL_COOKIE_TYPE_IO,
                                          QXL_IO_CREATE_PRIMARY_ASYNC));
    } else {
        spice_qxl_create_primary_surface(&ssd->qxl, id, surface);
    }
}

void qemu_spice_destroy_primary_surface(SimpleSpiceDisplay *ssd,
                                        uint32_t id, qxl_async_io async)
{
    trace_qemu_spice_destroy_primary_surface(ssd->qxl.id, id, async);
    if (async != QXL_SYNC) {
        spice_qxl_destroy_primary_surface_async(&ssd->qxl, id,
                (uintptr_t)qxl_cookie_new(QXL_COOKIE_TYPE_IO,
                                          QXL_IO_DESTROY_PRIMARY_ASYNC));
    } else {
        spice_qxl_destroy_primary_surface(&ssd->qxl, id);
    }
}

void qemu_spice_wakeup(SimpleSpiceDisplay *ssd)
{
    trace_qemu_spice_wakeup(ssd->qxl.id);
    spice_qxl_wakeup(&ssd->qxl);
}

static void qemu_spice_create_one_update(SimpleSpiceDisplay *ssd,
                                         QXLRect *rect)
{
    SimpleSpiceUpdate *update;
    QXLDrawable *drawable;
    QXLImage *image;
    QXLCommand *cmd;
    int bw, bh;
    struct timespec time_space;
    pixman_image_t *dest;

    trace_qemu_spice_create_update(
           rect->left, rect->right,
           rect->top, rect->bottom);

    update   = g_malloc0(sizeof(*update));
    drawable = &update->drawable;
    image    = &update->image;
    cmd      = &update->ext.cmd;

    bw       = rect->right - rect->left;
    bh       = rect->bottom - rect->top;
    update->bitmap = g_malloc(bw * bh * 4);

    drawable->bbox            = *rect;
    drawable->clip.type       = SPICE_CLIP_TYPE_NONE;
    drawable->effect          = QXL_EFFECT_OPAQUE;
    drawable->release_info.id = (uintptr_t)(&update->ext);
    drawable->type            = QXL_DRAW_COPY;
    drawable->surfaces_dest[0] = -1;
    drawable->surfaces_dest[1] = -1;
    drawable->surfaces_dest[2] = -1;
    clock_gettime(CLOCK_MONOTONIC, &time_space);
    /* time in milliseconds from epoch. */
    drawable->mm_time = time_space.tv_sec * 1000
                      + time_space.tv_nsec / 1000 / 1000;

    drawable->u.copy.rop_descriptor  = SPICE_ROPD_OP_PUT;
    drawable->u.copy.src_bitmap      = (uintptr_t)image;
    drawable->u.copy.src_area.right  = bw;
    drawable->u.copy.src_area.bottom = bh;

    QXL_SET_IMAGE_ID(image, QXL_IMAGE_GROUP_DEVICE, ssd->unique++);
    image->descriptor.type   = SPICE_IMAGE_TYPE_BITMAP;
    image->bitmap.flags      = QXL_BITMAP_DIRECT | QXL_BITMAP_TOP_DOWN;
    image->bitmap.stride     = bw * 4;
    image->descriptor.width  = image->bitmap.x = bw;
    image->descriptor.height = image->bitmap.y = bh;
    image->bitmap.data = (uintptr_t)(update->bitmap);
    image->bitmap.palette = 0;
    image->bitmap.format = SPICE_BITMAP_FMT_32BIT;

    dest = pixman_image_create_bits(PIXMAN_LE_x8r8g8b8, bw, bh,
                                    (void *)update->bitmap, bw * 4);
    pixman_image_composite(PIXMAN_OP_SRC, ssd->surface, NULL, ssd->mirror,
                           rect->left, rect->top, 0, 0,
                           rect->left, rect->top, bw, bh);
    pixman_image_composite(PIXMAN_OP_SRC, ssd->mirror, NULL, dest,
                           rect->left, rect->top, 0, 0,
                           0, 0, bw, bh);
    pixman_image_unref(dest);

    cmd->type = QXL_CMD_DRAW;
    cmd->data = (uintptr_t)drawable;

    QTAILQ_INSERT_TAIL(&ssd->updates, update, next);
}

/*
 * AOK: qemu_spice_create_update() finds changed columns 32 pixels wide, and
 * each became an update of its own: a whole-screen change at 1280x800 was 40
 * draws, each with its own bitmap, command and client draw, which the client
 * could show across two of its frames. Neighbouring columns that changed over
 * the same rows are one rectangle; this joins them as they come (they come in
 * order of x within a row), so no pixel that did not change is sent.
 */
typedef struct SpiceUpdateRun {
    QXLRect rect;
    bool open;
} SpiceUpdateRun;

static void spice_update_run_flush(SimpleSpiceDisplay *ssd, SpiceUpdateRun *run)
{
    if (run->open) {
        qemu_spice_create_one_update(ssd, &run->rect);
        run->open = false;
    }
}

static void spice_update_run_add(SimpleSpiceDisplay *ssd, SpiceUpdateRun *run,
                                 QXLRect *rect)
{
    if (run->open && run->rect.top == rect->top &&
        run->rect.bottom == rect->bottom && run->rect.right == rect->left) {
        run->rect.right = rect->right;
        return;
    }
    spice_update_run_flush(ssd, run);
    run->rect = *rect;
    run->open = true;
}

static void qemu_spice_create_update(SimpleSpiceDisplay *ssd)
{
    SpiceUpdateRun run = { .open = false };
    static const int blksize = 32;
    int blocks = DIV_ROUND_UP(surface_width(ssd->ds), blksize);
    g_autofree int *dirty_top = NULL;
    int y, yoff1, yoff2, x, xoff, blk, bw;
    int bpp = surface_bytes_per_pixel(ssd->ds);
    uint8_t *guest, *mirror;

    if (qemu_spice_rect_is_empty(&ssd->dirty)) {
        return;
    };

    dirty_top = g_new(int, blocks);
    for (blk = 0; blk < blocks; blk++) {
        dirty_top[blk] = -1;
    }

    guest = surface_data(ssd->ds);
    mirror = (void *)pixman_image_get_data(ssd->mirror);
    for (y = ssd->dirty.top; y < ssd->dirty.bottom; y++) {
        yoff1 = y * surface_stride(ssd->ds);
        yoff2 = y * pixman_image_get_stride(ssd->mirror);
        for (x = ssd->dirty.left; x < ssd->dirty.right; x += blksize) {
            xoff = x * bpp;
            blk = x / blksize;
            bw = MIN(blksize, ssd->dirty.right - x);
            if (memcmp(guest + yoff1 + xoff,
                       mirror + yoff2 + xoff,
                       bw * bpp) == 0) {
                if (dirty_top[blk] != -1) {
                    QXLRect update = {
                        .top    = dirty_top[blk],
                        .bottom = y,
                        .left   = x,
                        .right  = x + bw,
                    };
                    spice_update_run_add(ssd, &run, &update);
                    dirty_top[blk] = -1;
                }
            } else {
                if (dirty_top[blk] == -1) {
                    dirty_top[blk] = y;
                }
            }
        }
    }

    for (x = ssd->dirty.left; x < ssd->dirty.right; x += blksize) {
        blk = x / blksize;
        bw = MIN(blksize, ssd->dirty.right - x);
        if (dirty_top[blk] != -1) {
            QXLRect update = {
                .top    = dirty_top[blk],
                .bottom = ssd->dirty.bottom,
                .left   = x,
                .right  = x + bw,
            };
            spice_update_run_add(ssd, &run, &update);
            dirty_top[blk] = -1;
        }
    }

    spice_update_run_flush(ssd, &run);
    memset(&ssd->dirty, 0, sizeof(ssd->dirty));
}

static SimpleSpiceCursor*
qemu_spice_create_cursor_update(SimpleSpiceDisplay *ssd,
                                QEMUCursor *c,
                                bool on)
{
    size_t size = c ? c->width * c->height * 4 : 0;
    SimpleSpiceCursor *update;
    QXLCursorCmd *ccmd;
    QXLCursor *cursor;
    QXLCommand *cmd;

    update   = g_malloc0(sizeof(*update) + size);
    ccmd     = &update->cmd;
    cursor   = &update->cursor;
    cmd      = &update->ext.cmd;

    if (c) {
        ccmd->type = QXL_CURSOR_SET;
        ccmd->u.set.position.x = ssd->ptr_x + ssd->hot_x;
        ccmd->u.set.position.y = ssd->ptr_y + ssd->hot_y;
        ccmd->u.set.visible    = true;
        ccmd->u.set.shape      = (uintptr_t)cursor;
        cursor->header.unique     = ssd->unique++;
        cursor->header.type       = SPICE_CURSOR_TYPE_ALPHA;
        cursor->header.width      = c->width;
        cursor->header.height     = c->height;
        cursor->header.hot_spot_x = c->hot_x;
        cursor->header.hot_spot_y = c->hot_y;
        cursor->data_size         = size;
        cursor->chunk.data_size   = size;
        memcpy(cursor->chunk.data, c->data, size);
    } else if (!on) {
        ccmd->type = QXL_CURSOR_HIDE;
    } else {
        ccmd->type = QXL_CURSOR_MOVE;
        ccmd->u.position.x = ssd->ptr_x + ssd->hot_x;
        ccmd->u.position.y = ssd->ptr_y + ssd->hot_y;
    }
    ccmd->release_info.id = (uintptr_t)(&update->ext);

    cmd->type = QXL_CMD_CURSOR;
    cmd->data = (uintptr_t)ccmd;

    return update;
}

/*
 * Called from spice server thread context (via interface_release_resource)
 * We do *not* hold the global qemu mutex here, so extra care is needed
 * when calling qemu functions.  QEMU interfaces used:
 *    - g_free (underlying glibc free is re-entrant).
 */
void qemu_spice_destroy_update(SimpleSpiceDisplay *sdpy, SimpleSpiceUpdate *update)
{
    g_free(update->bitmap);
    g_free(update);
}

void qemu_spice_create_host_memslot(SimpleSpiceDisplay *ssd)
{
    QXLDevMemSlot memslot;

    memset(&memslot, 0, sizeof(memslot));
    memslot.slot_group_id = MEMSLOT_GROUP_HOST;
    memslot.virt_end = ~0;
    qemu_spice_add_memslot(ssd, &memslot, QXL_SYNC);
}

void qemu_spice_create_host_primary(SimpleSpiceDisplay *ssd)
{
    QXLDevSurfaceCreate surface;
    uint64_t surface_size;

    memset(&surface, 0, sizeof(surface));

    surface_size = (uint64_t) surface_width(ssd->ds) *
        surface_height(ssd->ds) * 4;
    assert(surface_size > 0);
    assert(surface_size < INT_MAX);
    if (ssd->bufsize < surface_size) {
        ssd->bufsize = surface_size;
        g_free(ssd->buf);
        ssd->buf = g_malloc(ssd->bufsize);
    }

    surface.format     = SPICE_SURFACE_FMT_32_xRGB;
    surface.width      = surface_width(ssd->ds);
    surface.height     = surface_height(ssd->ds);
    surface.stride     = -surface.width * 4;
    surface.mouse_mode = true;
    surface.flags      = 0;
    surface.type       = 0;
    surface.mem        = (uintptr_t)ssd->buf;
    surface.group_id   = MEMSLOT_GROUP_HOST;

    qemu_spice_create_primary_surface(ssd, 0, &surface, QXL_SYNC);
}

void qemu_spice_destroy_host_primary(SimpleSpiceDisplay *ssd)
{
    qemu_spice_destroy_primary_surface(ssd, 0, QXL_SYNC);
}

void qemu_spice_display_init_common(SimpleSpiceDisplay *ssd)
{
    qemu_mutex_init(&ssd->lock);
    QTAILQ_INIT(&ssd->updates);
    ssd->mouse_x = -1;
    ssd->mouse_y = -1;
    if (ssd->num_surfaces == 0) {
        ssd->num_surfaces = 1024;
    }
}

/* display listener callbacks */

void qemu_spice_display_update(SimpleSpiceDisplay *ssd,
                               int x, int y, int w, int h)
{
    QXLRect update_area;

    trace_qemu_spice_display_update(ssd->qxl.id, x, y, w, h);
    update_area.left = x,
    update_area.right = x + w;
    update_area.top = y;
    update_area.bottom = y + h;

    if (qemu_spice_rect_is_empty(&ssd->dirty)) {
        ssd->notify++;
    }
    qemu_spice_rect_union(&ssd->dirty, &update_area);
}

void qemu_spice_display_switch(SimpleSpiceDisplay *ssd,
                               DisplaySurface *surface)
{
    SimpleSpiceUpdate *update;
    bool need_destroy;

    if (ssd->surface &&
        surface_width(surface) == pixman_image_get_width(ssd->surface) &&
        surface_height(surface) == pixman_image_get_height(ssd->surface) &&
        surface_format(surface) == pixman_image_get_format(ssd->surface)) {
        /* no-resize fast path: just swap backing store */
        trace_qemu_spice_display_surface(ssd->qxl.id,
                                         surface_width(surface),
                                         surface_height(surface),
                                         true);
        qemu_mutex_lock(&ssd->lock);
        ssd->ds = surface;
        pixman_image_unref(ssd->surface);
        ssd->surface = pixman_image_ref(ssd->ds->image);
        qemu_mutex_unlock(&ssd->lock);
        qemu_spice_display_update(ssd, 0, 0,
                                  surface_width(surface),
                                  surface_height(surface));
        return;
    }

    /* full mode switch */
    trace_qemu_spice_display_surface(ssd->qxl.id,
                                     surface_width(surface),
                                     surface_height(surface),
                                     false);

    memset(&ssd->dirty, 0, sizeof(ssd->dirty));
    if (ssd->surface) {
        pixman_image_unref(ssd->surface);
        ssd->surface = NULL;
        pixman_image_unref(ssd->mirror);
        ssd->mirror = NULL;
    }

    qemu_mutex_lock(&ssd->lock);
    need_destroy = (ssd->ds != NULL);
    ssd->ds = surface;
    while ((update = QTAILQ_FIRST(&ssd->updates)) != NULL) {
        QTAILQ_REMOVE(&ssd->updates, update, next);
        qemu_spice_destroy_update(ssd, update);
    }
    qemu_mutex_unlock(&ssd->lock);
    if (need_destroy) {
        qemu_spice_destroy_host_primary(ssd);
    }
    if (ssd->ds) {
        ssd->surface = pixman_image_ref(ssd->ds->image);
        ssd->mirror  = qemu_pixman_mirror_create(surface_format(ssd->ds),
                                                 ssd->ds->image);
        qemu_spice_create_host_primary(ssd);
    }

    memset(&ssd->dirty, 0, sizeof(ssd->dirty));
    ssd->notify++;

    qemu_mutex_lock(&ssd->lock);
    if (ssd->cursor) {
        g_free(ssd->ptr_define);
        ssd->ptr_define =
            qemu_spice_create_cursor_update(ssd, ssd->cursor, false);
    }
    qemu_mutex_unlock(&ssd->lock);
}

void qemu_spice_cursor_refresh_bh(void *opaque)
{
    SimpleSpiceDisplay *ssd = opaque;

    qemu_mutex_lock(&ssd->lock);
    if (ssd->cursor) {
        QEMUCursor *c = ssd->cursor;
        assert(ssd->dcl.con);
        cursor_ref(c);
        qemu_mutex_unlock(&ssd->lock);
        qemu_console_set_cursor(ssd->dcl.con, c);
        qemu_mutex_lock(&ssd->lock);
        cursor_unref(c);
    }

    if (ssd->mouse_x != -1 && ssd->mouse_y != -1) {
        int x, y;
        assert(ssd->dcl.con);
        x = ssd->mouse_x;
        y = ssd->mouse_y;
        ssd->mouse_x = -1;
        ssd->mouse_y = -1;
        qemu_mutex_unlock(&ssd->lock);
        qemu_console_set_mouse(ssd->dcl.con, x, y, true);
    } else {
        qemu_mutex_unlock(&ssd->lock);
    }
}

void qemu_spice_display_refresh(SimpleSpiceDisplay *ssd)
{
    qemu_console_hw_update(ssd->dcl.con);

    WITH_QEMU_LOCK_GUARD(&ssd->lock) {
        ssd->refresh_busy = false;
        if (QTAILQ_EMPTY(&ssd->updates) && ssd->ds) {
            qemu_spice_create_update(ssd);
            ssd->notify++;
            /* the picture changed since the last refresh */
            ssd->refresh_busy = !QTAILQ_EMPTY(&ssd->updates);
        }
    }

    trace_qemu_spice_display_refresh(ssd->qxl.id, ssd->notify);
    if (ssd->notify) {
        ssd->notify = 0;
        qemu_spice_wakeup(ssd);
    }
}

/* spice display interface callbacks */

static void interface_attached_worker(QXLInstance *sin)
{
    /* nothing to do */
}

#if !(SPICE_HAS_ATTACHED_WORKER)
static void interface_attach_worker(QXLInstance *sin, QXLWorker *qxl_worker)
{
    interface_attached_worker(sin);
}
#endif

static void interface_set_compression_level(QXLInstance *sin, int level)
{
    /* nothing to do */
}

static void interface_get_init_info(QXLInstance *sin, QXLDevInitInfo *info)
{
    SimpleSpiceDisplay *ssd = container_of(sin, SimpleSpiceDisplay, qxl);

    info->memslot_gen_bits = MEMSLOT_GENERATION_BITS;
    info->memslot_id_bits  = MEMSLOT_SLOT_BITS;
    info->num_memslots = NUM_MEMSLOTS;
    info->num_memslots_groups = NUM_MEMSLOTS_GROUPS;
    info->internal_groupslot_id = 0;
    info->qxl_ram_size = 16 * 1024 * 1024;
    info->n_surfaces = ssd->num_surfaces;
}

static int interface_get_command(QXLInstance *sin, QXLCommandExt *ext)
{
    SimpleSpiceDisplay *ssd = container_of(sin, SimpleSpiceDisplay, qxl);
    SimpleSpiceUpdate *update;
    int ret = false;

    qemu_mutex_lock(&ssd->lock);
    update = QTAILQ_FIRST(&ssd->updates);
    if (update != NULL) {
        QTAILQ_REMOVE(&ssd->updates, update, next);
        *ext = update->ext;
        ret = true;
    }
    qemu_mutex_unlock(&ssd->lock);

    return ret;
}

static int interface_req_cmd_notification(QXLInstance *sin)
{
    return 1;
}

static void interface_release_resource(QXLInstance *sin,
                                       QXLReleaseInfoExt rext)
{
    SimpleSpiceDisplay *ssd = container_of(sin, SimpleSpiceDisplay, qxl);
    SimpleSpiceUpdate *update;
    SimpleSpiceCursor *cursor;
    QXLCommandExt *ext;

    if (!rext.info) {
        return;
    }

    ext = (void *)(intptr_t)(rext.info->id);
    switch (ext->cmd.type) {
    case QXL_CMD_DRAW:
        update = container_of(ext, SimpleSpiceUpdate, ext);
        qemu_spice_destroy_update(ssd, update);
        break;
    case QXL_CMD_CURSOR:
        cursor = container_of(ext, SimpleSpiceCursor, ext);
        g_free(cursor);
        break;
    default:
        g_assert_not_reached();
    }
}

static int interface_get_cursor_command(QXLInstance *sin, QXLCommandExt *ext)
{
    SimpleSpiceDisplay *ssd = container_of(sin, SimpleSpiceDisplay, qxl);
    int ret;

    QEMU_LOCK_GUARD(&ssd->lock);
    if (ssd->ptr_define) {
        *ext = ssd->ptr_define->ext;
        ssd->ptr_define = NULL;
        ret = true;
    } else if (ssd->ptr_move) {
        *ext = ssd->ptr_move->ext;
        ssd->ptr_move = NULL;
        ret = true;
    } else {
        ret = false;
    }
    return ret;
}

static int interface_req_cursor_notification(QXLInstance *sin)
{
    return 1;
}

static void interface_notify_update(QXLInstance *sin, uint32_t update_id)
{
    fprintf(stderr, "%s: abort()\n", __func__);
    abort();
}

static int interface_flush_resources(QXLInstance *sin)
{
    fprintf(stderr, "%s: abort()\n", __func__);
    abort();
    return 0;
}

static void interface_update_area_complete(QXLInstance *sin,
        uint32_t surface_id,
        QXLRect *dirty, uint32_t num_updated_rects)
{
    /* should never be called, used in qxl native mode only */
    fprintf(stderr, "%s: abort()\n", __func__);
    abort();
}

/* called from spice server thread context only */
static void interface_async_complete(QXLInstance *sin, uint64_t cookie_token)
{
    QXLCookie *cookie = (QXLCookie *)(uintptr_t)cookie_token;

    switch (cookie->type) {
#if defined(CONFIG_IOSURFACE) || defined(HAVE_SPICE_GL)
    case QXL_COOKIE_TYPE_GL_DRAW_DONE:
    {
        SimpleSpiceDisplay *ssd = container_of(sin, SimpleSpiceDisplay, qxl);
#if defined(CONFIG_IOSURFACE)
        if (ssd->shm) {
            qemu_bh_schedule(ssd->shm_done_bh);
            break;
        }
#endif
#ifdef HAVE_SPICE_GL
        qemu_bh_schedule(ssd->gl_unblock_bh);
#endif
        break;
    }
#endif
#ifdef HAVE_SPICE_GL
    case QXL_COOKIE_TYPE_IO:
        if (cookie->io == QXL_IO_MONITORS_CONFIG_ASYNC) {
            g_free(cookie->u.data);
        }
        break;
#endif
    default:
        /* should never be called, used in qxl native mode only */
        fprintf(stderr, "%s: abort()\n", __func__);
        abort();
    }
    g_free(cookie);
}

static void interface_set_client_capabilities(QXLInstance *sin,
                                              uint8_t client_present,
                                              uint8_t caps[58])
{
    /* nothing to do */
}

static int interface_client_monitors_config(QXLInstance *sin,
                                            VDAgentMonitorsConfig *mc)
{
    SimpleSpiceDisplay *ssd = container_of(sin, SimpleSpiceDisplay, qxl);
    QemuUIInfo info;
    int head;

    if (!qemu_console_ui_info_supported(ssd->dcl.con)) {
        return 0; /* == not supported by guest */
    }

    if (!mc) {
        return 1;
    }

    info = *qemu_console_get_ui_info(ssd->dcl.con);

    head = qemu_console_get_index(ssd->dcl.con);
    if (mc->num_of_monitors > head) {
        info.width  = mc->monitors[head].width;
        info.height = mc->monitors[head].height;
        if (mc->flags & VD_AGENT_CONFIG_MONITORS_FLAG_PHYSICAL_SIZE) {
            VDAgentMonitorMM *mm = (void *)&mc->monitors[mc->num_of_monitors];
            info.width_mm = mm[head].width;
            info.height_mm = mm[head].height;
        }
    }

    trace_qemu_spice_ui_info(ssd->qxl.id, info.width, info.height);
    qemu_console_set_ui_info(ssd->dcl.con, &info, false);
    return 1;
}

static const QXLInterface dpy_interface = {
    .base.type               = SPICE_INTERFACE_QXL,
    .base.description        = "qemu simple display",
    .base.major_version      = SPICE_INTERFACE_QXL_MAJOR,
    .base.minor_version      = SPICE_INTERFACE_QXL_MINOR,

#if SPICE_HAS_ATTACHED_WORKER
    .attached_worker         = interface_attached_worker,
#else
    .attache_worker          = interface_attach_worker,
#endif
    .set_compression_level   = interface_set_compression_level,
    .get_init_info           = interface_get_init_info,

    /* the callbacks below are called from spice server thread context */
    .get_command             = interface_get_command,
    .req_cmd_notification    = interface_req_cmd_notification,
    .release_resource        = interface_release_resource,
    .get_cursor_command      = interface_get_cursor_command,
    .req_cursor_notification = interface_req_cursor_notification,
    .notify_update           = interface_notify_update,
    .flush_resources         = interface_flush_resources,
    .async_complete          = interface_async_complete,
    .update_area_complete    = interface_update_area_complete,
    .set_client_capabilities = interface_set_client_capabilities,
    .client_monitors_config  = interface_client_monitors_config,
};

static void display_update(DisplayChangeListener *dcl,
                           int x, int y, int w, int h)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    qemu_spice_display_update(ssd, x, y, w, h);
}

#if defined(CONFIG_IOSURFACE)
/*
 * AOK: a 2D display shared with the client in memory. The 2D path made each
 * changed picture a QXL bitmap: two copies (surface to mirror, mirror to
 * bitmap), then spice-server's write of it to the socket, the client's read,
 * and its copy into its own canvas. The client (CocoaSpice) also takes GL
 * scanouts: an IOSurface, named by its ID, and draws of a rectangle of it
 * that the client copies on the GPU before it answers. So a 2D display on a
 * unix socket (where spice-server offers scanouts) gets an IOSurface of its
 * size as its scanout, with the picture written into it: rows the guest
 * marked dirty are compared with the IOSurface 32 pixels at a time, as the
 * mirror was, and only what changed is copied, once, then drawn. While a
 * draw is out the IOSurface is the client's, and changes wait for the next
 * refresh after it is done. The primary surface stays, unused but for the
 * size and mouse mode it gives. AOK_SPICE_2D_SOCKET=1 keeps the bitmap path.
 */
#define SPICE_SHM_BLOCK 32
#define SPICE_SHM_DRAW_TIMEOUT_MS 1000

static void spice_shm_done_bh(void *opaque)
{
    SimpleSpiceDisplay *ssd = opaque;

    ssd->shm_draw_busy = false;
}

static void spice_shm_init(SimpleSpiceDisplay *ssd)
{
    ssd->shm_send_fd = -1;
    if (!spice_unix_socket || getenv("AOK_SPICE_2D_SOCKET")) {
        return;
    }
    ssd->shm = true;
    ssd->shm_done_bh = qemu_bh_new(spice_shm_done_bh, ssd);
}

static void spice_shm_destroy_surface(SimpleSpiceDisplay *ssd)
{
    if (ssd->shm_surface) {
        /* the client holds its own reference while it uses it */
        CFRelease(ssd->shm_surface);
        ssd->shm_surface = NULL;
    }
}

static void spice_shm_dict_add(CFMutableDictionaryRef dict, CFStringRef key,
                               int value)
{
    CFNumberRef n = CFNumberCreate(NULL, kCFNumberIntType, &value);

    CFDictionaryAddValue(dict, key, n);
    CFRelease(n);
}

/* a new surface's IOSurface, if its size changed, and a scanout to send */
static void spice_shm_switch(SimpleSpiceDisplay *ssd)
{
    CFMutableDictionaryRef dict;
    int w, h;

    if (!ssd->ds) {
        spice_shm_destroy_surface(ssd);
        return;
    }
    w = surface_width(ssd->ds);
    h = surface_height(ssd->ds);
    if (ssd->shm_surface && IOSurfaceGetWidth(ssd->shm_surface) == w &&
        IOSurfaceGetHeight(ssd->shm_surface) == h) {
        return;
    }
    spice_shm_destroy_surface(ssd);
    dict = CFDictionaryCreateMutable(NULL, 0, &kCFTypeDictionaryKeyCallBacks,
                                     &kCFTypeDictionaryValueCallBacks);
    spice_shm_dict_add(dict, kIOSurfaceWidth, w);
    spice_shm_dict_add(dict, kIOSurfaceHeight, h);
    spice_shm_dict_add(dict, kIOSurfacePixelFormat, 'BGRA');
    spice_shm_dict_add(dict, kIOSurfaceBytesPerElement, 4);
    G_GNUC_BEGIN_IGNORE_DEPRECATIONS
    /* the client finds it by its ID, as it finds a GL scanout's */
    CFDictionaryAddValue(dict, kIOSurfaceIsGlobal, kCFBooleanTrue);
    G_GNUC_END_IGNORE_DEPRECATIONS
    ssd->shm_surface = IOSurfaceCreate(dict);
    CFRelease(dict);
    if (!ssd->shm_surface) {
        error_report("spice: no IOSurface for a %dx%d display, "
                     "falling back to bitmaps", w, h);
        ssd->shm = false;
        return;
    }
    ssd->shm_scanout_pending = true;
}

static void spice_shm_send_scanout(SimpleSpiceDisplay *ssd)
{
    IOSurfaceID id = IOSurfaceGetID(ssd->shm_surface);
    int fds[2];

    if (pipe(fds) < 0) {
        return;
    }
    /*
     * as for a GL scanout: the read end goes to the client with the ID in it,
     * and the write end stays open while the IOSurface is current, so that
     * the client sees POLLHUP on a stale one
     */
    if (write(fds[1], &id, sizeof(id)) != sizeof(id)) {
        close(fds[0]);
        close(fds[1]);
        return;
    }
    if (ssd->shm_send_fd >= 0) {
        close(ssd->shm_send_fd);
    }
    ssd->shm_send_fd = fds[1];
    /* spice-server closes fds[0] */
    spice_qxl_gl_scanout(&ssd->qxl, fds[0],
                         IOSurfaceGetWidth(ssd->shm_surface),
                         IOSurfaceGetHeight(ssd->shm_surface),
                         IOSurfaceGetBytesPerRow(ssd->shm_surface),
                         'BGRA', false);
    ssd->shm_scanout_pending = false;
}

static void spice_shm_rect_add(QXLRect *r, int left, int top, int right,
                               int bottom)
{
    if (r->right <= r->left) {
        *r = (QXLRect) { .left = left, .top = top,
                         .right = right, .bottom = bottom };
        return;
    }
    r->left = MIN(r->left, left);
    r->top = MIN(r->top, top);
    r->right = MAX(r->right, right);
    r->bottom = MAX(r->bottom, bottom);
}

/* the dirty rectangle into the IOSurface: what changed, in *changed */
static void spice_shm_copy(SimpleSpiceDisplay *ssd, QXLRect *changed)
{
    int w = surface_width(ssd->ds), h = surface_height(ssd->ds);
    int left = MAX(ssd->dirty.left, 0), right = MIN(ssd->dirty.right, w);
    int top = MAX(ssd->dirty.top, 0), bottom = MIN(ssd->dirty.bottom, h);
    pixman_format_code_t fmt = pixman_image_get_format(ssd->surface);
    uint8_t *dst, *src;
    size_t dstride, sstride;
    int x, y;

    *changed = (QXLRect) { 0 };
    if (left >= right || top >= bottom) {
        return;
    }
    IOSurfaceLock(ssd->shm_surface, 0, NULL);
    dst = IOSurfaceGetBaseAddress(ssd->shm_surface);
    dstride = IOSurfaceGetBytesPerRow(ssd->shm_surface);
    if (fmt == PIXMAN_b8g8r8x8 || fmt == PIXMAN_b8g8r8a8) {
        /*
         * A big-endian guest's 32-bit screen (std VGA on a PowerPC Mac):
         * swapped a block at a time, and only the blocks that changed are
         * written.  pixman has no fast path for this conversion.
         */
        uint32_t block[SPICE_SHM_BLOCK];

        src = (uint8_t *)pixman_image_get_data(ssd->surface);
        sstride = pixman_image_get_stride(ssd->surface);
        left -= left % SPICE_SHM_BLOCK;
        for (y = top; y < bottom; y++) {
            const uint32_t *s = (const uint32_t *)(src + y * sstride);
            uint8_t *d = dst + y * dstride;

            for (x = left; x < right; x += SPICE_SHM_BLOCK) {
                int i, n = MIN(SPICE_SHM_BLOCK, right - x);

                for (i = 0; i < n; i++) {
                    block[i] = bswap32(s[x + i]);
                }
                if (memcmp(block, d + x * 4, n * 4)) {
                    memcpy(d + x * 4, block, n * 4);
                    spice_shm_rect_add(changed, x, y, x + n, y + 1);
                }
            }
        }
    } else if (fmt != PIXMAN_x8r8g8b8 && fmt != PIXMAN_a8r8g8b8) {
        /* another format: converted, all of the dirty rectangle */
        pixman_image_t *d = pixman_image_create_bits(PIXMAN_x8r8g8b8, w, h,
                                                     (uint32_t *)dst, dstride);
        pixman_image_composite(PIXMAN_OP_SRC, ssd->surface, NULL, d,
                               left, top, 0, 0, left, top,
                               right - left, bottom - top);
        pixman_image_unref(d);
        spice_shm_rect_add(changed, left, top, right, bottom);
    } else {
        src = (uint8_t *)pixman_image_get_data(ssd->surface);
        sstride = pixman_image_get_stride(ssd->surface);
        left -= left % SPICE_SHM_BLOCK;
        for (y = top; y < bottom; y++) {
            uint8_t *s = src + y * sstride, *d = dst + y * dstride;

            if (!memcmp(s + left * 4, d + left * 4, (right - left) * 4)) {
                continue;
            }
            for (x = left; x < right; x += SPICE_SHM_BLOCK) {
                int n = MIN(SPICE_SHM_BLOCK, right - x) * 4;

                if (memcmp(s + x * 4, d + x * 4, n)) {
                    memcpy(d + x * 4, s + x * 4, n);
                    spice_shm_rect_add(changed, x, y, x + n / 4, y + 1);
                }
            }
        }
    }
    IOSurfaceUnlock(ssd->shm_surface, 0, NULL);
}

static void spice_shm_refresh(SimpleSpiceDisplay *ssd)
{
    QXLRect changed;

    qemu_console_hw_update(ssd->dcl.con);
    ssd->refresh_busy = false;
    if (ssd->shm_draw_busy &&
        qemu_clock_get_ms(QEMU_CLOCK_REALTIME) - ssd->shm_draw_sent >
        SPICE_SHM_DRAW_TIMEOUT_MS) {
        /* a client that never answers: go on, at worst tearing a picture */
        ssd->shm_draw_busy = false;
    }
    if (ssd->ds && ssd->shm_surface && !ssd->shm_draw_busy) {
        if (ssd->shm_scanout_pending) {
            spice_shm_send_scanout(ssd);
            qemu_spice_display_update(ssd, 0, 0, surface_width(ssd->ds),
                                      surface_height(ssd->ds));
        }
        spice_shm_copy(ssd, &changed);
        memset(&ssd->dirty, 0, sizeof(ssd->dirty));
        if (changed.right > changed.left && !ssd->shm_scanout_pending) {
            ssd->shm_draw_busy = true;
            ssd->shm_draw_sent = qemu_clock_get_ms(QEMU_CLOCK_REALTIME);
            spice_qxl_gl_draw_async(&ssd->qxl, changed.left, changed.top,
                                    changed.right - changed.left,
                                    changed.bottom - changed.top,
                                    (uintptr_t)qxl_cookie_new(
                                        QXL_COOKIE_TYPE_GL_DRAW_DONE, 0));
            /* the picture changed since the last refresh */
            ssd->refresh_busy = true;
        }
    }
    trace_qemu_spice_display_refresh(ssd->qxl.id, ssd->notify);
    if (ssd->notify) {
        ssd->notify = 0;
        qemu_spice_wakeup(ssd);
    }
}
#endif

static void display_switch(DisplayChangeListener *dcl,
                           DisplaySurface *surface)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    qemu_spice_display_switch(ssd, surface);
#if defined(CONFIG_IOSURFACE)
    if (ssd->shm) {
        spice_shm_switch(ssd);
        if (ssd->ds) {
            /* a mode switch forgets what was dirty: all of it is new */
            qemu_spice_display_update(ssd, 0, 0, surface_width(ssd->ds),
                                      surface_height(ssd->ds));
        }
    }
#endif
}

/*
 * AOK: how often a 2D display is refreshed while its picture changes. QEMU's
 * console timer runs every GUI_REFRESH_INTERVAL_DEFAULT (30 ms), and a 2D
 * surface reaches the spice client only at a refresh, so a guest's picture was
 * shown at 33 Hz at most on a 60 Hz screen. Once two refreshes in a row find a
 * change the refresh runs every 16 ms; after 8 refreshes (128 ms) without one
 * it goes back to 30 ms. A lone change, such as a cursor's blink, leaves it at
 * 30 ms, so that an idle screen costs what it did. QEMU_SPICE_REFRESH_MS in
 * the environment sets the busy interval (30: as before).
 */
#define SPICE_2D_BUSY_REFRESHES 2
#define SPICE_2D_IDLE_REFRESHES 8

static uint64_t spice_2d_busy_interval(void)
{
    static uint64_t ms;

    if (!ms) {
        const char *e = getenv("QEMU_SPICE_REFRESH_MS");
        int v = e ? atoi(e) : 16;

        ms = v > 0 && v <= GUI_REFRESH_INTERVAL_DEFAULT ?
            v : GUI_REFRESH_INTERVAL_DEFAULT;
    }
    return ms;
}

static void display_refresh(DisplayChangeListener *dcl)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

#if defined(CONFIG_IOSURFACE)
    if (ssd->shm) {
        spice_shm_refresh(ssd);
    } else
#endif
    {
        qemu_spice_display_refresh(ssd);
    }
    if (ssd->refresh_busy) {
        ssd->refresh_idle = 0;
        if (ssd->refresh_changes < SPICE_2D_BUSY_REFRESHES &&
            ++ssd->refresh_changes == SPICE_2D_BUSY_REFRESHES) {
            dcl->update_interval = spice_2d_busy_interval();
        }
    } else {
        ssd->refresh_changes = 0;
        if (ssd->refresh_idle < SPICE_2D_IDLE_REFRESHES &&
            ++ssd->refresh_idle == SPICE_2D_IDLE_REFRESHES) {
            dcl->update_interval = GUI_REFRESH_INTERVAL_DEFAULT;
        }
    }
}

static void display_mouse_set(DisplayChangeListener *dcl,
                              int x, int y, bool on)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    qemu_mutex_lock(&ssd->lock);
    ssd->ptr_x = x;
    ssd->ptr_y = y;
    g_free(ssd->ptr_move);
    ssd->ptr_move = qemu_spice_create_cursor_update(ssd, NULL, on);
    qemu_mutex_unlock(&ssd->lock);
    qemu_spice_wakeup(ssd);
}

static void display_mouse_define(DisplayChangeListener *dcl,
                                 QEMUCursor *c)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    qemu_mutex_lock(&ssd->lock);
    cursor_ref(c);
    cursor_unref(ssd->cursor);
    ssd->cursor = c;
    ssd->hot_x = c->hot_x;
    ssd->hot_y = c->hot_y;
    g_free(ssd->ptr_move);
    ssd->ptr_move = NULL;
    g_free(ssd->ptr_define);
    ssd->ptr_define = qemu_spice_create_cursor_update(ssd, c, false);
    qemu_mutex_unlock(&ssd->lock);
    qemu_spice_wakeup(ssd);
}

static const DisplayChangeListenerOps display_listener_ops = {
    .dpy_name             = "spice",
    .dpy_gfx_update       = display_update,
    .dpy_gfx_switch       = display_switch,
    .dpy_gfx_check_format = qemu_pixman_check_format,
    .dpy_refresh          = display_refresh,
    .dpy_mouse_set        = display_mouse_set,
    .dpy_cursor_define    = display_mouse_define,
};

#ifdef HAVE_SPICE_GL

/*
 * Two renderings of the GL display. With GBM, a scanout goes to the client as
 * a dmabuf: QEMU's own code. Without it, on Apple hosts, as an IOSurface: the
 * code of UTM's QEMU fork (10.0), which its SPICE client expects.
 */
#if defined(CONFIG_GBM)

static void qemu_spice_gl_monitor_config(SimpleSpiceDisplay *ssd,
                                         int x, int y, int w, int h)
{
    QXLMonitorsConfig *config;
    QXLCookie *cookie;

    config = g_malloc0(sizeof(QXLMonitorsConfig) + sizeof(QXLHead));
    config->count = 1;
    config->max_allowed = 1;
    config->heads[0].x = x;
    config->heads[0].y = y;
    config->heads[0].width = w;
    config->heads[0].height = h;
    cookie = qxl_cookie_new(QXL_COOKIE_TYPE_IO,
                            QXL_IO_MONITORS_CONFIG_ASYNC);
    cookie->u.data = config;

    spice_qxl_monitors_config_async(&ssd->qxl,
                                    (uintptr_t)config,
                                    MEMSLOT_GROUP_HOST,
                                    (uintptr_t)cookie);
}

static void qemu_spice_gl_block(SimpleSpiceDisplay *ssd, bool block)
{
    uint64_t timeout;

    if (block) {
        timeout = qemu_clock_get_ms(QEMU_CLOCK_REALTIME);
        timeout += 1000; /* one sec */
        timer_mod(ssd->gl_unblock_timer, timeout);
    } else {
        timer_del(ssd->gl_unblock_timer);
    }
    qemu_console_hw_gl_block(ssd->dcl.con, block);
}

static void qemu_spice_gl_unblock_bh(void *opaque)
{
    SimpleSpiceDisplay *ssd = opaque;

    qemu_spice_gl_block(ssd, false);
}

static void qemu_spice_gl_block_timer(void *opaque)
{
    warn_report("spice: no gl-draw-done within one second");
}

static void spice_gl_draw(SimpleSpiceDisplay *ssd,
                           uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    uint64_t cookie;

    cookie = (uintptr_t)qxl_cookie_new(QXL_COOKIE_TYPE_GL_DRAW_DONE, 0);
    spice_qxl_gl_draw_async(&ssd->qxl, x, y, w, h, cookie);
}

static void spice_gl_refresh(DisplayChangeListener *dcl)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    if (!ssd->ds) {
        return;
    }

    if (qemu_console_is_gl_blocked(ssd->dcl.con)) {
        if (spice_remote_client && ssd->gl_updates && ssd->have_scanout) {
            glFlush();
            spice_gl_draw(ssd, 0, 0,
                          surface_width(ssd->ds), surface_height(ssd->ds));
            ssd->gl_updates = 0;
            /* E.g, to achieve 60 FPS, update_interval needs to be ~16.66 ms */
            dcl->update_interval = 1000 / spice_max_refresh_rate;
        }
        return;
    }

    qemu_console_hw_update(dcl->con);
    if (ssd->gl_updates && ssd->have_surface) {
        qemu_spice_gl_block(ssd, true);
        glFlush();
        spice_gl_draw(ssd, 0, 0,
                      surface_width(ssd->ds), surface_height(ssd->ds));
        ssd->gl_updates = 0;
    }
}

static void spice_gl_update(DisplayChangeListener *dcl,
                            int x, int y, int w, int h)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    surface_gl_update_texture(ssd->gls, ssd->ds, x, y, w, h);
    ssd->gl_updates++;
}

static bool spice_gl_replace_fd_texture(SimpleSpiceDisplay *ssd,
                                        int *fds, uint64_t *modifier,
                                        int *num_planes)
{
    uint32_t offsets[DMABUF_MAX_PLANES], strides[DMABUF_MAX_PLANES];
    GLuint texture;
    GLuint mem_obj;
    int fourcc;
    bool ret;

    if (!spice_remote_client) {
        return true;
    }

    if (*modifier == DRM_FORMAT_MOD_LINEAR) {
        return true;
    }

    if (*num_planes > 1) {
        error_report("spice: cannot replace texture with multiple planes");
        return false;
    }

    /*
     * We really want to ensure that the memory layout of the texture
     * is linear; otherwise, the encoder's output may show corruption.
     */
    if (!surface_gl_create_texture_from_fd(ssd->ds, fds[0], &texture,
                                           &mem_obj)) {
        error_report("spice: cannot create new texture from fd");
        return false;
    }

    /*
     * A successful return after glImportMemoryFdEXT() means that
     * the ownership of fd has been passed to GL. In other words,
     * the fd we got above should not be used anymore.
     */
    ret = egl_dmabuf_export_texture(texture,
                                    fds,
                                    (EGLint *)offsets,
                                    (EGLint *)strides,
                                    &fourcc,
                                    num_planes,
                                    modifier);
    if (!ret) {
        glDeleteTextures(1, &texture);
#ifdef GL_EXT_memory_object_fd
        glDeleteMemoryObjectsEXT(1, &mem_obj);
#endif

        /*
         * Since we couldn't export our newly create texture (or create,
         * an fd associated with it) we need to backtrack and try to
         * recreate the fd associated with the original texture.
         */
        ret = egl_dmabuf_export_texture(ssd->ds->texture,
                                        fds,
                                        (EGLint *)offsets,
                                        (EGLint *)strides,
                                        &fourcc,
                                        num_planes,
                                        modifier);
        if (!ret) {
            surface_gl_destroy_texture(ssd->gls, ssd->ds);
            warn_report("spice: no texture available to display");
        }
    } else {
        surface_gl_destroy_texture(ssd->gls, ssd->ds);
        ssd->ds->texture = texture;

#ifdef GL_EXT_memory_object_fd
        if (ssd->gl_surface_mem_obj) {
            glDeleteMemoryObjectsEXT(1, &ssd->gl_surface_mem_obj);
        }

        ssd->gl_surface_mem_obj = mem_obj;
#endif
    }
    return ret;
}

static void spice_server_gl_scanout(QXLInstance *qxl,
                                    const int *fd,
                                    uint32_t width, uint32_t height,
                                    const uint32_t *offset,
                                    const uint32_t *stride,
                                    uint32_t num_planes, uint32_t format,
                                    uint64_t modifier, int y_0_top)
{
#ifdef HAVE_SPICE_QXL_GL_SCANOUT2
    spice_qxl_gl_scanout2(qxl, fd, width, height, offset, stride,
                          num_planes, format, modifier, y_0_top);
#else
    if (fd == NULL) {
        spice_qxl_gl_scanout(qxl, -1, 0, 0, 0, 0, false);
    } else if (num_planes <= 1) {
        spice_qxl_gl_scanout(qxl, fd[0], width, height, stride[0], format, y_0_top);
    } else {
        error_report("SPICE server does not support multi plane GL scanout");
    }
#endif
}

static void spice_gl_switch(DisplayChangeListener *dcl,
                            struct DisplaySurface *new_surface)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    bool ret;

    if (ssd->ds) {
        surface_gl_destroy_texture(ssd->gls, ssd->ds);
    }
    ssd->ds = new_surface;
    if (ssd->ds) {
        uint32_t offset[DMABUF_MAX_PLANES], stride[DMABUF_MAX_PLANES];
        int fd[DMABUF_MAX_PLANES], num_planes, fourcc;
        uint64_t modifier;

        surface_gl_create_texture(ssd->gls, ssd->ds);
        if (!egl_dmabuf_export_texture(ssd->ds->texture,
                                       fd,
                                       (EGLint *)offset,
                                       (EGLint *)stride,
                                       &fourcc,
                                       &num_planes,
                                       &modifier)) {
            surface_gl_destroy_texture(ssd->gls, ssd->ds);
            return;
        }

        ret = spice_gl_replace_fd_texture(ssd, fd, &modifier, &num_planes);
        if (!ret) {
            surface_gl_destroy_texture(ssd->gls, ssd->ds);
            return;
        }

        trace_qemu_spice_gl_surface(ssd->qxl.id,
                                    surface_width(ssd->ds),
                                    surface_height(ssd->ds),
                                    fourcc);

        /* note: spice server will close the fd */
        spice_server_gl_scanout(&ssd->qxl, fd,
                                surface_width(ssd->ds),
                                surface_height(ssd->ds),
                                offset, stride, num_planes,
                                fourcc, modifier, false);
        ssd->have_surface = true;
        ssd->have_scanout = false;

        qemu_spice_gl_monitor_config(ssd, 0, 0,
                                     surface_width(ssd->ds),
                                     surface_height(ssd->ds));
    }
}

static QEMUGLContext qemu_spice_gl_create_context(DisplayGLCtx *dgc,
                                                  QEMUGLParams *params)
{
    return qemu_egl_create_context(dgc, params, qemu_egl_rn_ctx);
}

static void qemu_spice_gl_scanout_disable(DisplayChangeListener *dcl)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    trace_qemu_spice_gl_scanout_disable(ssd->qxl.id);

    /*
     * We need to check for the case of "lost" updates, where a gl_draw
     * was not submitted because the timer did not get a chance to run.
     * One case where this happens is when the Guest VM is getting
     * rebooted. If the console is blocked in this situation, we need
     * to unblock it. Otherwise, newer updates would not take effect.
     */
    if (qemu_console_is_gl_blocked(ssd->dcl.con)) {
        if (spice_remote_client && ssd->gl_updates && ssd->have_scanout) {
            ssd->gl_updates = 0;
            qemu_spice_gl_block(ssd, false);
        }
    }
    spice_server_gl_scanout(&ssd->qxl, NULL, 0, 0, NULL, NULL, 0, DRM_FORMAT_INVALID,
                            DRM_FORMAT_MOD_INVALID, false);
    qemu_spice_gl_monitor_config(ssd, 0, 0, 0, 0);
    ssd->have_surface = false;
    ssd->have_scanout = false;
}

static void qemu_spice_gl_scanout_texture(DisplayChangeListener *dcl,
                                          uint32_t tex_id,
                                          bool y_0_top,
                                          uint32_t backing_width,
                                          uint32_t backing_height,
                                          uint32_t x, uint32_t y,
                                          uint32_t w, uint32_t h,
                                          ScanoutTextureNative native)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    EGLint offset[DMABUF_MAX_PLANES], stride[DMABUF_MAX_PLANES], fourcc = 0;
    int fd[DMABUF_MAX_PLANES], num_planes, i;
    uint64_t modifier;

    assert(tex_id);
    if (!egl_dmabuf_export_texture(tex_id, fd, offset, stride, &fourcc,
                                   &num_planes, &modifier)) {
        fprintf(stderr, "%s: failed to export dmabuf for texture\n", __func__);
        return;
    }

    trace_qemu_spice_gl_scanout_texture(ssd->qxl.id, w, h, fourcc);

    if (spice_remote_client && modifier != DRM_FORMAT_MOD_LINEAR) {
        egl_fb_destroy(&ssd->guest_fb);
        egl_fb_setup_for_tex(&ssd->guest_fb,
                             backing_width, backing_height,
                             tex_id, false);
        ssd->backing_y_0_top = y_0_top;
        ssd->blit_scanout_texture = true;
        ssd->new_scanout_texture = true;

        for (i = 0; i < num_planes; i++) {
            close(fd[i]);
        }
    } else {
        /* note: spice server will close the fd */
        spice_server_gl_scanout(&ssd->qxl, fd, backing_width, backing_height,
                                (uint32_t *)offset, (uint32_t *)stride,
                                num_planes, fourcc, modifier, y_0_top);
        qemu_spice_gl_monitor_config(ssd, x, y, w, h);
    }

    ssd->have_surface = false;
    ssd->have_scanout = true;
}

static void qemu_spice_gl_scanout_dmabuf(DisplayChangeListener *dcl,
                                         QemuDmaBuf *dmabuf)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    ssd->guest_dmabuf = dmabuf;
    ssd->guest_dmabuf_refresh = true;

    ssd->have_surface = false;
    ssd->have_scanout = true;
}

static void qemu_spice_gl_cursor_dmabuf(DisplayChangeListener *dcl,
                                        QemuDmaBuf *dmabuf, bool have_hot,
                                        uint32_t hot_x, uint32_t hot_y)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    uint32_t width, height, texture;

    ssd->have_hot = have_hot;
    ssd->hot_x = hot_x;
    ssd->hot_y = hot_y;

    trace_qemu_spice_gl_cursor(ssd->qxl.id, dmabuf != NULL, have_hot);
    if (dmabuf) {
        egl_dmabuf_import_texture(dmabuf);
        texture = qemu_dmabuf_get_texture(dmabuf);
        if (!texture) {
            return;
        }
        width = qemu_dmabuf_get_width(dmabuf);
        height = qemu_dmabuf_get_height(dmabuf);
        egl_fb_setup_for_tex(&ssd->cursor_fb, width, height, texture, false);
    } else {
        egl_fb_destroy(&ssd->cursor_fb);
    }
}

static void qemu_spice_gl_cursor_position(DisplayChangeListener *dcl,
                                          uint32_t pos_x, uint32_t pos_y)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    qemu_mutex_lock(&ssd->lock);
    ssd->ptr_x = pos_x;
    ssd->ptr_y = pos_y;
    qemu_mutex_unlock(&ssd->lock);
}

static void qemu_spice_gl_release_dmabuf(DisplayChangeListener *dcl,
                                         QemuDmaBuf *dmabuf)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    if (ssd->guest_dmabuf == dmabuf) {
        ssd->guest_dmabuf = NULL;
        ssd->guest_dmabuf_refresh = false;
    }
    egl_dmabuf_release_texture(dmabuf);
}

static bool spice_gl_blit_scanout_texture(SimpleSpiceDisplay *ssd)
{
    uint32_t offsets[DMABUF_MAX_PLANES], strides[DMABUF_MAX_PLANES];
    int fds[DMABUF_MAX_PLANES], num_planes, fourcc;
    egl_fb scanout_tex_fb = {};
    uint64_t modifier;
    bool ret;

    egl_fb_setup_for_tex(&scanout_tex_fb,
                         surface_width(ssd->ds), surface_height(ssd->ds),
                         ssd->ds->texture, false);
    egl_fb_blit(&scanout_tex_fb, &ssd->guest_fb, false);
    glFlush();
    egl_fb_destroy(&scanout_tex_fb);

    if (!ssd->new_scanout_texture) {
        return true;
    }

    ret = egl_dmabuf_export_texture(ssd->ds->texture,
                                    fds,
                                    (EGLint *)offsets,
                                    (EGLint *)strides,
                                    &fourcc,
                                    &num_planes,
                                    &modifier);
    if (!ret) {
        error_report("spice: failed to get fd for texture");
        return false;
    }

    spice_server_gl_scanout(&ssd->qxl, fds,
                            surface_width(ssd->ds),
                            surface_height(ssd->ds),
                            (uint32_t *)offsets, (uint32_t *)strides,
                            num_planes, fourcc, modifier,
                            ssd->backing_y_0_top);
    qemu_spice_gl_monitor_config(ssd, 0, 0,
                                 surface_width(ssd->ds),
                                 surface_height(ssd->ds));
    ssd->new_scanout_texture = false;
    return true;
}

static void qemu_spice_gl_update(DisplayChangeListener *dcl,
                                 uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    EGLint fourcc = 0;
    bool render_cursor = false;
    bool y_0_top = false; /* FIXME */
    bool ret;
    uint32_t width, height, texture;

    if (!ssd->have_scanout) {
        return;
    }

    if (ssd->cursor_fb.texture) {
        render_cursor = true;
    }
    if (ssd->render_cursor != render_cursor) {
        ssd->render_cursor = render_cursor;
        ssd->guest_dmabuf_refresh = true;
        egl_fb_destroy(&ssd->blit_fb);
    }

    if (ssd->guest_dmabuf_refresh) {
        QemuDmaBuf *dmabuf = ssd->guest_dmabuf;
        width = qemu_dmabuf_get_width(dmabuf);
        height = qemu_dmabuf_get_height(dmabuf);

        if (render_cursor) {
            egl_dmabuf_import_texture(dmabuf);
            texture = qemu_dmabuf_get_texture(dmabuf);
            if (!texture) {
                return;
            }

            /* source framebuffer */
            egl_fb_setup_for_tex(&ssd->guest_fb, width, height,
                                 texture, false);

            /* dest framebuffer */
            if (ssd->blit_fb.width  != width ||
                ssd->blit_fb.height != height) {
                int fds[DMABUF_MAX_PLANES], num_planes;
                uint32_t offsets[DMABUF_MAX_PLANES], strides[DMABUF_MAX_PLANES];
                uint64_t modifier;

                trace_qemu_spice_gl_render_dmabuf(ssd->qxl.id, width,
                                                  height);
                egl_fb_destroy(&ssd->blit_fb);
                egl_fb_setup_new_tex(&ssd->blit_fb,
                                     width, height);
                if (!egl_dmabuf_export_texture(ssd->blit_fb.texture, fds,
                                               (EGLint *)offsets, (EGLint *)strides,
                                               &fourcc, &num_planes, &modifier)) {
                    fprintf(stderr,
                            "%s: failed to export dmabuf for texture\n", __func__);
                    return;
                }

                spice_server_gl_scanout(&ssd->qxl, fds, width, height, offsets, strides,
                                        num_planes, fourcc, modifier, false);
            }
        } else {
            int fds[DMABUF_MAX_PLANES];
            int noffsets, nstrides;
            const uint32_t *offsets = qemu_dmabuf_get_offsets(dmabuf, &noffsets);
            const uint32_t *strides = qemu_dmabuf_get_strides(dmabuf, &nstrides);
            uint32_t num_planes = qemu_dmabuf_get_num_planes(dmabuf);

            assert(noffsets >= num_planes);
            assert(nstrides >= num_planes);

            fourcc = qemu_dmabuf_get_fourcc(dmabuf);
            y_0_top = qemu_dmabuf_get_y0_top(dmabuf);
            qemu_dmabuf_dup_fds(dmabuf, fds, DMABUF_MAX_PLANES);

            trace_qemu_spice_gl_forward_dmabuf(ssd->qxl.id, width, height);
            /* note: spice server will close the fd, so hand over a dup */
            spice_server_gl_scanout(&ssd->qxl, fds, width, height,
                                    offsets, strides, num_planes,
                                    fourcc,
                                    qemu_dmabuf_get_modifier(dmabuf),
                                    y_0_top);
        }
        qemu_spice_gl_monitor_config(ssd, 0, 0, width, height);
        ssd->guest_dmabuf_refresh = false;
    }

    if (render_cursor) {
        int ptr_x, ptr_y;

        qemu_mutex_lock(&ssd->lock);
        ptr_x = ssd->ptr_x;
        ptr_y = ssd->ptr_y;
        qemu_mutex_unlock(&ssd->lock);
        egl_texture_blit(ssd->gls, &ssd->blit_fb, &ssd->guest_fb,
                         !y_0_top);
        egl_texture_blend(ssd->gls, &ssd->blit_fb, &ssd->cursor_fb,
                          !y_0_top, ptr_x, ptr_y, 1.0, 1.0);
        glFlush();
    }

    if (spice_remote_client && ssd->blit_scanout_texture) {
        ret = spice_gl_blit_scanout_texture(ssd);
        if (!ret) {
            return;
        }
    }

    trace_qemu_spice_gl_update(ssd->qxl.id, w, h, x, y);
    qemu_spice_gl_block(ssd, true);
    glFlush();

    /*
     * In the case of remote clients, the submission of gl_draw request is
     * deferred here, so that it can be submitted later (to spice server)
     * from spice_gl_refresh() timer callback. This is done to ensure that
     * Guest updates are submitted at a steady rate (e.g. 60 FPS) instead
     * of submitting them arbitrarily.
     */
    if (spice_remote_client) {
        ssd->gl_updates++;
    } else {
        spice_gl_draw(ssd, x, y, w, h);
    }
}

static const DisplayChangeListenerOps display_listener_gl_ops = {
    .dpy_name                = "spice-egl",
    .dpy_gfx_update          = spice_gl_update,
    .dpy_gfx_switch          = spice_gl_switch,
    .dpy_gfx_check_format    = console_gl_check_format,
    .dpy_refresh             = spice_gl_refresh,
    .dpy_mouse_set           = display_mouse_set,
    .dpy_cursor_define       = display_mouse_define,

    .dpy_gl_scanout_disable  = qemu_spice_gl_scanout_disable,
    .dpy_gl_scanout_texture  = qemu_spice_gl_scanout_texture,
    .dpy_gl_scanout_dmabuf   = qemu_spice_gl_scanout_dmabuf,
    .dpy_gl_cursor_dmabuf    = qemu_spice_gl_cursor_dmabuf,
    .dpy_gl_cursor_position  = qemu_spice_gl_cursor_position,
    .dpy_gl_release_dmabuf   = qemu_spice_gl_release_dmabuf,
    .dpy_gl_update           = qemu_spice_gl_update,
};

static bool
qemu_spice_is_compatible_dcl(DisplayGLCtx *dgc,
                             DisplayChangeListener *dcl)
{
    return dcl->ops == &display_listener_gl_ops;
}

static const DisplayGLCtxOps gl_ctx_ops = {
    .dpy_gl_ctx_is_compatible_dcl = qemu_spice_is_compatible_dcl,
    .dpy_gl_ctx_create       = qemu_spice_gl_create_context,
    .dpy_gl_ctx_destroy      = qemu_egl_destroy_context,
    .dpy_gl_ctx_make_current = qemu_egl_make_context_current,
};

#else /* !CONFIG_GBM */

#if defined(CONFIG_IOSURFACE)

#ifndef EGL_IOSURFACE_WRITE_HINT_ANGLE
#define EGL_IOSURFACE_WRITE_HINT_ANGLE (0x0002)
#endif

static void AddIntegerValue(CFMutableDictionaryRef dictionary, const CFStringRef key, int32_t value)
{
    CFNumberRef number = CFNumberCreate(kCFAllocatorDefault, kCFNumberSInt32Type, &value);
    CFDictionaryAddValue(dictionary, key, number);
    CFRelease(number);
}

static bool spice_iosurface_create_egl_fmt(SimpleSpiceDisplay *ssd, int width, int height,
                                           IOSurfaceRef surface, uint32_t fourcc)
{
    const GLenum egl_internal_format = (fourcc == 'RGBA') ? GL_RGBA : GL_BGRA_EXT;
#if defined(CONFIG_EGL)
    EGLint target = 0;
    GLenum tex_target = 0;
    if (eglGetConfigAttrib(qemu_egl_display,
                           qemu_egl_config,
                           EGL_BIND_TO_TEXTURE_TARGET_ANGLE,
                           &target) != EGL_TRUE) {
        error_report("spice_iosurface_create: eglGetConfigAttrib failed");
        return false;
    }
    if (target == EGL_TEXTURE_2D) {
        tex_target = GL_TEXTURE_2D;
    } else if (target == EGL_TEXTURE_RECTANGLE_ANGLE) {
        tex_target = GL_TEXTURE_RECTANGLE_ANGLE;
    } else {
        error_report("spice_iosurface_create: unsupported texture target");
        return false;
    }

    const EGLint attribs[] = {
        EGL_WIDTH,                         width,
        EGL_HEIGHT,                        height,
        EGL_IOSURFACE_PLANE_ANGLE,         0,
        EGL_TEXTURE_TARGET,                target,
        EGL_TEXTURE_INTERNAL_FORMAT_ANGLE, egl_internal_format,
        EGL_TEXTURE_FORMAT,                EGL_TEXTURE_RGBA,
        EGL_TEXTURE_TYPE_ANGLE,            GL_UNSIGNED_BYTE,
        EGL_IOSURFACE_USAGE_HINT_ANGLE,    EGL_IOSURFACE_WRITE_HINT_ANGLE,
        EGL_NONE,                          EGL_NONE,
    };
    ssd->esurface = qemu_egl_init_buffer_surface(spice_gl_ctx,
                                                 EGL_IOSURFACE_ANGLE,
                                                 surface,
                                                 attribs);

    if (ssd->esurface == NULL) {
        return false;
    }

    egl_fb_setup_new_tex_target(&ssd->iosurface_fb, width, height, tex_target);

    eglBindTexImage(qemu_egl_display, ssd->esurface, EGL_BACK_BUFFER);

    return true;
#else
    error_report("spice_iosurface_create: ANGLE not found");
    return false;
#endif
}

static bool spice_iosurface_create_cgl(SimpleSpiceDisplay *ssd, int width, int height,
                                       IOSurfaceRef surface, uint32_t fourcc)
{
#if defined(HAVE_SPICE_MAC_CGL)
    GLuint tex;

    /*
     * CGLTexImageIOSurface2D accepts only GL_BGRA/GL_UNSIGNED_INT_8_8_8_8_REV
     * for 8-bit colour (see the table in <OpenGL/CGLIOSurface.h>; anything else
     * returns kCGLBadValue), and that combination reads the surface as BGRA
     * whatever its fourcc says. So this path cannot carry a differently-ordered
     * scanout at all, and must refuse rather than silently transpose.
     */
    if (fourcc != 'BGRA') {
        error_report("spice_iosurface_create: CGL supports BGRA surfaces only");
        return false;
    }

    CGLSetCurrentContext(spice_gl_ctx);
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_RECTANGLE, tex);
    if (CGLTexImageIOSurface2D(spice_gl_ctx,
        GL_TEXTURE_RECTANGLE,
        GL_RGBA,
        width,
        height,
        GL_BGRA,
        GL_UNSIGNED_INT_8_8_8_8_REV,
        surface,
        0) != kCGLNoError) {
        glDeleteTextures(1, &tex);
        error_report("spice_iosurface_create: failed to create CGL texture");
        return false;
    }

    egl_fb_setup_for_tex_target(&ssd->iosurface_fb, width, height,
                                tex, GL_TEXTURE_RECTANGLE, true);

    return true;
#else
    error_report("spice_iosurface_create: CGL not found");
    return false;
#endif
}

static bool spice_iosurface_create(SimpleSpiceDisplay *ssd, int width, int height,
                                   uint32_t fourcc)
{
    IOSurfaceRef surface;
    CFMutableDictionaryRef dict = CFDictionaryCreateMutable(
        kCFAllocatorDefault, 0, &kCFTypeDictionaryKeyCallBacks, &kCFTypeDictionaryValueCallBacks);
    AddIntegerValue(dict, kIOSurfaceWidth, width);
    AddIntegerValue(dict, kIOSurfaceHeight, height);
    AddIntegerValue(dict, kIOSurfacePixelFormat, (int)fourcc);
    AddIntegerValue(dict, kIOSurfaceBytesPerElement, 4);
#if TARGET_OS_OSX
    CFDictionaryAddValue(dict, kIOSurfaceIsGlobal, kCFBooleanTrue);
#endif

    surface = IOSurfaceCreate(dict);
    CFRelease(dict);

    if (!surface) {
        error_report("spice_iosurface_create: IOSurfaceCreate failed");
        return false;
    }

    if (spice_opengl == DISPLAY_GL_MODE_CORE) {
        if (!spice_iosurface_create_cgl(ssd, width, height, surface, fourcc)) {
            CFRelease(surface);
            return false;
        }
    } else {
        if (!spice_iosurface_create_egl_fmt(ssd, width, height, surface, fourcc)) {
            CFRelease(surface);
            return false;
        }
    }

    ssd->iosurface = surface;
    ssd->iosurface_fourcc = fourcc;

#if defined(CONFIG_METAL)
    ssd->metal_context = qemu_spice_display_metal_create_context(surface, width, height);
#endif

    return true;
}

static void spice_iosurface_destroy_egl(SimpleSpiceDisplay *ssd)
{
#if defined(CONFIG_EGL)
    eglMakeCurrent(qemu_egl_display, ssd->esurface, ssd->esurface, spice_gl_ctx);
    eglReleaseTexImage(qemu_egl_display, ssd->esurface, EGL_BACK_BUFFER);
    egl_fb_destroy(&ssd->iosurface_fb);
    qemu_egl_destroy_surface(ssd->esurface);
    ssd->esurface = EGL_NO_SURFACE;
#endif
}

static void spice_iosurface_destroy_cgl(SimpleSpiceDisplay *ssd)
{
#if defined(HAVE_SPICE_MAC_CGL)
    CGLSetCurrentContext(spice_gl_ctx);
    egl_fb_destroy(&ssd->iosurface_fb);
#endif
}

static void spice_iosurface_destroy(SimpleSpiceDisplay *ssd)
{
    if (!ssd->iosurface) {
        return;
    }

#if defined(CONFIG_METAL)
    if (ssd->metal_context) {
        qemu_spice_display_metal_destroy_context(ssd->metal_context);
        ssd->metal_context = NULL;
    }
#endif

    if (spice_opengl == DISPLAY_GL_MODE_CORE) {
        spice_iosurface_destroy_cgl(ssd);
    } else {
        spice_iosurface_destroy_egl(ssd);
    }

    if (ssd->surface_send_fd > -1) {
        // this sends POLLHUP and indicates that any unread data is stale
        // and should not be used
        close(ssd->surface_send_fd);
        ssd->surface_send_fd = -1;
    }
    // FIXME: still a tiny race with the close() above
    CFRelease(ssd->iosurface);
    ssd->iosurface = NULL;
}

/* returns -1 on error, 0 if the surface is unchanged, 1 if (re)created */
static int spice_iosurface_resize(SimpleSpiceDisplay *ssd, int width, int height,
                                  uint32_t fourcc)
{
    if (ssd->iosurface) {
        if (IOSurfaceGetHeight(ssd->iosurface) != height ||
            IOSurfaceGetWidth(ssd->iosurface) != width ||
            ssd->iosurface_fourcc != fourcc) {
            spice_iosurface_destroy(ssd);
            return spice_iosurface_create(ssd, width, height, fourcc) ? 1 : -1;
        } else {
            return 0;
        }
    } else {
        return spice_iosurface_create(ssd, width, height, fourcc) ? 1 : -1;
    }
}

/* FIXME: use mach ports instead of this hack */
static int spice_iosurface_create_fd(SimpleSpiceDisplay *ssd, int *fourcc)
{
    int fds[2];
    IOSurfaceID surfaceid;

    if (!ssd->iosurface) {
        return -1;
    }
    if (pipe(fds) < 0) {
        error_report("spice_iosurface_create_fd: failed to create pipe");
        return -1;
    }
    if (ssd->surface_send_fd > -1) {
        close(ssd->surface_send_fd);
    }
    // we keep the write end of the pipe open for the lifetime of this surface
    // when we close it, POLLHUP will be seen by the other side and know that
    // the surface ID is stale and should not be used
    ssd->surface_send_fd = fds[1];
    *fourcc = (int)ssd->iosurface_fourcc;
    surfaceid = IOSurfaceGetID(ssd->iosurface);
    write(ssd->surface_send_fd, &surfaceid, sizeof(surfaceid));
    return fds[0];
}

static void spice_iosurface_blit_egl(SimpleSpiceDisplay *ssd, GLuint src_texture,
                                     bool flip)
{
#if defined(CONFIG_EGL)
    egl_fb tmp_fb = { .texture = src_texture, .texture_target = GL_TEXTURE_2D };

    eglMakeCurrent(qemu_egl_display, ssd->esurface, ssd->esurface, spice_gl_ctx);
    egl_texture_blit(ssd->gls, &ssd->iosurface_fb, &tmp_fb, flip);
#endif
}

static void spice_iosurface_blit_cgl(SimpleSpiceDisplay *ssd, GLuint src_texture,
                                     bool flip)
{
#if defined(HAVE_SPICE_MAC_CGL)
    egl_fb tmp_fb = { .texture = src_texture, .texture_target = GL_TEXTURE_2D };

    CGLSetCurrentContext(spice_gl_ctx);
    egl_texture_blit(ssd->gls, &ssd->iosurface_fb, &tmp_fb, flip);
#endif
}

static void spice_iosurface_blit(SimpleSpiceDisplay *ssd, GLuint src_texture, bool flip)
{
    if (!ssd->iosurface) {
        return;
    }

    if (spice_opengl == DISPLAY_GL_MODE_CORE) {
        spice_iosurface_blit_cgl(ssd, src_texture, flip);
    } else {
        spice_iosurface_blit_egl(ssd, src_texture, flip);
    }
}

#if defined(CONFIG_METAL)
static void qemu_spice_gl_block(SimpleSpiceDisplay *ssd, bool block);

static void spice_iosurface_blit_completion(void *data)
{
    QXLCookie *cookie = (QXLCookie *)data;

    spice_qxl_gl_draw_async(cookie->u.gl_draw.qxl,
                            cookie->u.gl_draw.x,
                            cookie->u.gl_draw.y,
                            cookie->u.gl_draw.w,
                            cookie->u.gl_draw.h,
                            (uintptr_t)cookie);
}

static bool spice_iosurface_blit_metal(SimpleSpiceDisplay *ssd,
                                       uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    SpiceDisplayMetalContext context = ssd->metal_context;
    QXLCookie *cookie;

    if (!ssd->iosurface || !context) {
        return false;
    }

    if (!qemu_spice_display_metal_has_scanout(context)) {
        return false;
    }

    cookie = qxl_cookie_new(QXL_COOKIE_TYPE_GL_DRAW_DONE, 0);
    cookie->u.gl_draw.qxl = &ssd->qxl;
    cookie->u.gl_draw.x = x;
    cookie->u.gl_draw.y = y;
    cookie->u.gl_draw.w = w;
    cookie->u.gl_draw.h = h;

    qemu_spice_gl_block(ssd, true);
    qemu_spice_display_metal_draw_frame(context,
                                        x, y, w, h,
                                        spice_iosurface_blit_completion,
                                        cookie);

    return true;
}
#endif

#endif

#ifdef HAVE_SPICE_MAC_CGL
static CGLContextObj spice_cgl_create_context(CGLContextObj share)
{
    CGLPixelFormatAttribute attrs[] = {
        kCGLPFAOpenGLProfile,
        /* Request 3.2 core; macOS delivers 4.1 for this selector. */
        (CGLPixelFormatAttribute)kCGLOGLPVersion_3_2_Core,
        kCGLPFAColorSize, 32,
        kCGLPFADoubleBuffer,
        0
    };

    CGLPixelFormatObj pix;
    GLint npix;
    CGLChoosePixelFormat(attrs, &pix, &npix);

    CGLContextObj ctx;
    CGLCreateContext(pix, share, &ctx);
    CGLReleasePixelFormat(pix);

    return ctx;
}

static void spice_cgl_destroy_context(CGLContextObj ctx)
{
    if (CGLGetCurrentContext() == ctx) {
        CGLSetCurrentContext(NULL);
    }
    CGLReleaseContext(ctx);
}

static int spice_cgl_make_context_current(CGLContextObj ctx)
{
    return CGLSetCurrentContext(ctx);
}
#endif

static void qemu_spice_gl_monitor_config(SimpleSpiceDisplay *ssd,
                                         int x, int y, int w, int h)
{
    QXLMonitorsConfig *config;
    QXLCookie *cookie;

    config = g_malloc0(sizeof(QXLMonitorsConfig) + sizeof(QXLHead));
    config->count = 1;
    config->max_allowed = 1;
    config->heads[0].x = x;
    config->heads[0].y = y;
    config->heads[0].width = w;
    config->heads[0].height = h;
    cookie = qxl_cookie_new(QXL_COOKIE_TYPE_IO,
                            QXL_IO_MONITORS_CONFIG_ASYNC);
    cookie->u.data = config;

    spice_qxl_monitors_config_async(&ssd->qxl,
                                    (uintptr_t)config,
                                    MEMSLOT_GROUP_HOST,
                                    (uintptr_t)cookie);
}

static void qemu_spice_gl_block(SimpleSpiceDisplay *ssd, bool block)
{
    uint64_t timeout;

    if (block) {
        timeout = qemu_clock_get_ms(QEMU_CLOCK_REALTIME);
        timeout += 1000; /* one sec */
        timer_mod(ssd->gl_unblock_timer, timeout);
    } else {
        timer_del(ssd->gl_unblock_timer);
    }
    qemu_console_hw_gl_block(ssd->dcl.con, block);
}

static void qemu_spice_gl_unblock_bh(void *opaque)
{
    SimpleSpiceDisplay *ssd = opaque;

    qemu_spice_gl_block(ssd, false);
}

static void qemu_spice_gl_block_timer(void *opaque)
{
    warn_report("spice: no gl-draw-done within one second");
}

static int qemu_spice_gl_make_context_current(DisplayGLCtx *dgc,
                                              QEMUGLContext ctx);

static void spice_gl_refresh(DisplayChangeListener *dcl)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    uint64_t cookie;

    if (!ssd->ds || qemu_console_is_gl_blocked(ssd->dcl.con)) {
        return;
    }

    qemu_spice_gl_make_context_current(NULL, spice_gl_ctx);
    qemu_console_hw_update(dcl->con);
    if (ssd->gl_updates && ssd->have_surface) {
        qemu_spice_gl_block(ssd, true);
        glFlush();
        cookie = (uintptr_t)qxl_cookie_new(QXL_COOKIE_TYPE_GL_DRAW_DONE, 0);
        spice_qxl_gl_draw_async(&ssd->qxl, 0, 0,
                                surface_width(ssd->ds),
                                surface_height(ssd->ds),
                                cookie);
        ssd->gl_updates = 0;
    }
}

static void spice_gl_update(DisplayChangeListener *dcl,
                            int x, int y, int w, int h)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    qemu_spice_gl_make_context_current(NULL, spice_gl_ctx);
    surface_gl_update_texture(ssd->gls, ssd->ds, x, y, w, h);
#if defined(CONFIG_IOSURFACE)
    if (!qemu_console_is_gl_blocked(ssd->dcl.con)) {
        spice_iosurface_blit(ssd, ssd->ds->texture, true);
    }
#endif
    ssd->gl_updates++;
}

static void spice_gl_switch(DisplayChangeListener *dcl,
                            struct DisplaySurface *new_surface)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    EGLint stride = 0, fourcc = 0;
    int fd = -1;
    int width = 0, height = 0;

    qemu_spice_gl_make_context_current(NULL, spice_gl_ctx);
    if (ssd->ds) {
        surface_gl_destroy_texture(ssd->gls, ssd->ds);
    }
    ssd->ds = new_surface;
    width = surface_width(new_surface);
    height = surface_height(new_surface);
    if (ssd->ds) {
        surface_gl_create_texture(ssd->gls, ssd->ds);
#if defined(CONFIG_GBM)
        fd = egl_get_fd_for_texture(ssd->ds->texture,
                                    &stride, &fourcc,
                                    NULL);
        if (fd < 0) {
            surface_gl_destroy_texture(ssd->gls, ssd->ds);
            return;
        }
#elif defined(CONFIG_IOSURFACE)
#if defined(CONFIG_METAL)
        if (ssd->metal_context) {
            qemu_spice_display_metal_scanout_disable(ssd->metal_context);
        }
#endif
        if (spice_iosurface_resize(ssd, width, height, 'BGRA') >= 0) {
            fd = spice_iosurface_create_fd(ssd, &fourcc);
            if (fd < 0) {
                error_report("spice_gl_switch: failed to create fd");
                return;
            }
        } else {
            error_report("spice_gl_switch: failed to create IOSurface");
            return;
        }
#endif

        trace_qemu_spice_gl_surface(ssd->qxl.id,
                                    width,
                                    height,
                                    fourcc);

        /* note: spice server will close the fd */
        spice_qxl_gl_scanout(&ssd->qxl, fd,
                             width,
                             height,
                             stride, fourcc, false);
        ssd->have_surface = true;
        ssd->have_scanout = false;

        qemu_spice_gl_monitor_config(ssd, 0, 0,
                                     width,
                                     height);
    }
}

static QEMUGLContext qemu_spice_gl_create_context(DisplayGLCtx *dgc,
                                                  QEMUGLParams *params)
{
    if (spice_opengl == DISPLAY_GL_MODE_CORE) {
#if defined(HAVE_SPICE_MAC_CGL)
        return spice_cgl_create_context(spice_gl_ctx);
#else
        return NULL;
#endif
    } else {
#if defined(CONFIG_GBM)
        eglMakeCurrent(qemu_egl_display, EGL_NO_SURFACE, EGL_NO_SURFACE,
                       qemu_egl_rn_ctx);
#elif defined(CONFIG_EGL)
        eglMakeCurrent(qemu_egl_display, EGL_NO_SURFACE, EGL_NO_SURFACE,
                       spice_gl_ctx);
#endif
        /* shares with the display's own context, as the 10.0 code did by making it current */
        return qemu_egl_create_context(dgc, params, (EGLContext)spice_gl_ctx);
    }
}

static void qemu_spice_gl_destroy_context(DisplayGLCtx *dgc, QEMUGLContext ctx)
{
    if (spice_opengl == DISPLAY_GL_MODE_CORE) {
#if defined(HAVE_SPICE_MAC_CGL)
        spice_cgl_destroy_context(ctx);
#endif
    } else {
        qemu_egl_destroy_context(dgc, ctx);
    }
}

static int qemu_spice_gl_make_context_current(DisplayGLCtx *dgc,
                                              QEMUGLContext ctx)
{
    if (spice_opengl == DISPLAY_GL_MODE_CORE) {
#if defined(HAVE_SPICE_MAC_CGL)
        return spice_cgl_make_context_current(ctx);
#else
        return -1;
#endif
    } else {
        return qemu_egl_make_context_current(dgc, ctx);
    }
}

static void qemu_spice_gl_scanout_disable(DisplayChangeListener *dcl)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    trace_qemu_spice_gl_scanout_disable(ssd->qxl.id);
    spice_qxl_gl_scanout(&ssd->qxl, -1, 0, 0, 0, 0, false);
    qemu_spice_gl_monitor_config(ssd, 0, 0, 0, 0);
    ssd->have_surface = false;
    ssd->have_scanout = false;
#if defined(CONFIG_IOSURFACE)
#if defined(CONFIG_METAL)
    if (ssd->metal_context) {
        qemu_spice_display_metal_scanout_disable(ssd->metal_context);
    }
#endif
    spice_iosurface_destroy(ssd);
#endif
    ssd->tex_id = -1;
}

static void qemu_spice_gl_scanout_texture(DisplayChangeListener *dcl,
                                          uint32_t tex_id,
                                          bool y_0_top,
                                          uint32_t backing_width,
                                          uint32_t backing_height,
                                          uint32_t x, uint32_t y,
                                          uint32_t w, uint32_t h,
                                          ScanoutTextureNative native)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    EGLint stride = 0, fourcc = 0;
    int fd = -1;

#if defined(CONFIG_GBM)
    fd = egl_get_fd_for_texture(tex_id, &stride, &fourcc, NULL);
#elif defined(CONFIG_IOSURFACE)
    /*
     * The surface is shared with the client verbatim, so it has to be in the
     * guest scanout's channel order: a fullscreen D3D swapchain can be
     * R8G8B8A8 while the desktop is B8G8R8A8. Only the Metal path can honour
     * a non-BGRA order end to end, so everything else stays BGRA.
     */
    uint32_t want_fourcc = 'BGRA';
#if defined(CONFIG_METAL)
    if (native.type == SCANOUT_TEXTURE_NATIVE_TYPE_METAL &&
        spice_opengl != DISPLAY_GL_MODE_CORE) {
        uint32_t native_fourcc =
            qemu_spice_display_metal_texture_fourcc(native.handle);
        if (native_fourcc) {
            want_fourcc = native_fourcc;
        }
    }
#endif
    int res = spice_iosurface_resize(ssd, backing_width, backing_height,
                                     want_fourcc);
    if (res < 0) {
        fprintf(stderr, "%s: failed to create IOSurface\n", __func__);
        return;
    }
    ssd->tex_id = tex_id;
#if defined(CONFIG_METAL)
    if (ssd->metal_context && native.type == SCANOUT_TEXTURE_NATIVE_TYPE_METAL) {
        qemu_spice_display_metal_scanout_texture(ssd->metal_context,
                                                 native.handle,
                                                 x, y, w, h);
    } else if (ssd->metal_context) {
        qemu_spice_display_metal_scanout_disable(ssd->metal_context);
    }
#endif
    /*
     * Guests using flip-model presentation issue a set_scanout for every
     * frame with a different backing buffer of the same dimensions. The
     * IOSurface (and its ID) is unchanged in that case, so avoid spamming
     * the SPICE client with gl_scanout/monitors_config messages (which
     * would also close the previous pipe and trigger the client's
     * stale-POLLHUP protection). Frame content is delivered by gl_draw.
     */
    if (res == 0 && ssd->have_scanout &&
        ssd->y_0_top == y_0_top &&
        ssd->scanout_last_x == x && ssd->scanout_last_y == y &&
        ssd->scanout_last_w == w && ssd->scanout_last_h == h) {
        return;
    }
    ssd->y_0_top = y_0_top;
    ssd->scanout_last_x = x;
    ssd->scanout_last_y = y;
    ssd->scanout_last_w = w;
    ssd->scanout_last_h = h;
    fd = spice_iosurface_create_fd(ssd, &fourcc);
#endif
    if (fd < 0) {
        fprintf(stderr, "%s: failed to get fd for texture\n", __func__);
        return;
    }
    trace_qemu_spice_gl_scanout_texture(ssd->qxl.id, w, h, fourcc);

    /* note: spice server will close the fd */
    spice_qxl_gl_scanout(&ssd->qxl, fd, backing_width, backing_height,
                         stride, fourcc, y_0_top);
    qemu_spice_gl_monitor_config(ssd, x, y, w, h);
    ssd->have_surface = false;
    ssd->have_scanout = true;
}

#ifdef CONFIG_GBM
static void qemu_spice_gl_scanout_dmabuf(DisplayChangeListener *dcl,
                                         QemuDmaBuf *dmabuf)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    ssd->guest_dmabuf = dmabuf;
    ssd->guest_dmabuf_refresh = true;

    ssd->have_surface = false;
    ssd->have_scanout = true;
}

static void qemu_spice_gl_cursor_dmabuf(DisplayChangeListener *dcl,
                                        QemuDmaBuf *dmabuf, bool have_hot,
                                        uint32_t hot_x, uint32_t hot_y)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
    uint32_t width, height, texture;

    ssd->have_hot = have_hot;
    ssd->hot_x = hot_x;
    ssd->hot_y = hot_y;

    trace_qemu_spice_gl_cursor(ssd->qxl.id, dmabuf != NULL, have_hot);
    if (dmabuf) {
        egl_dmabuf_import_texture(dmabuf);
        texture = qemu_dmabuf_get_texture(dmabuf);
        if (!texture) {
            return;
        }
        width = qemu_dmabuf_get_width(dmabuf);
        height = qemu_dmabuf_get_height(dmabuf);
        egl_fb_setup_for_tex(&ssd->cursor_fb, width, height, texture, false);
    } else {
        egl_fb_destroy(&ssd->cursor_fb);
    }
}

static void qemu_spice_gl_cursor_position(DisplayChangeListener *dcl,
                                          uint32_t pos_x, uint32_t pos_y)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    qemu_mutex_lock(&ssd->lock);
    ssd->ptr_x = pos_x;
    ssd->ptr_y = pos_y;
    qemu_mutex_unlock(&ssd->lock);
}

static void qemu_spice_gl_release_dmabuf(DisplayChangeListener *dcl,
                                         QemuDmaBuf *dmabuf)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);

    if (ssd->guest_dmabuf == dmabuf) {
        ssd->guest_dmabuf = NULL;
        ssd->guest_dmabuf_refresh = false;
    }
    egl_dmabuf_release_texture(dmabuf);
}
#endif // CONFIG_GBM

static void qemu_spice_gl_update(DisplayChangeListener *dcl,
                                 uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    SimpleSpiceDisplay *ssd = container_of(dcl, SimpleSpiceDisplay, dcl);
#ifdef CONFIG_GBM
    EGLint stride = 0, fourcc = 0;
    int fd;
    bool render_cursor = false;
    uint32_t texture;
#endif
    bool y_0_top = false; /* FIXME */
    uint64_t cookie;

    if (!ssd->have_scanout) {
        return;
    }

#ifdef CONFIG_GBM
    if (ssd->cursor_fb.texture) {
        render_cursor = true;
    }
    if (ssd->render_cursor != render_cursor) {
        ssd->render_cursor = render_cursor;
        ssd->guest_dmabuf_refresh = true;
        egl_fb_destroy(&ssd->blit_fb);
    }

    if (ssd->guest_dmabuf_refresh) {
        QemuDmaBuf *dmabuf = ssd->guest_dmabuf;
        width = qemu_dmabuf_get_width(dmabuf);
        height = qemu_dmabuf_get_height(dmabuf);

        if (render_cursor) {
            egl_dmabuf_import_texture(dmabuf);
            texture = qemu_dmabuf_get_texture(dmabuf);
            if (!texture) {
                return;
            }

            /* source framebuffer */
            egl_fb_setup_for_tex(&ssd->guest_fb, width, height,
                                 texture, false);

            /* dest framebuffer */
            if (ssd->blit_fb.width  != width ||
                ssd->blit_fb.height != height) {
                trace_qemu_spice_gl_render_dmabuf(ssd->qxl.id, width,
                                                  height);
                egl_fb_destroy(&ssd->blit_fb);
                egl_fb_setup_new_tex(&ssd->blit_fb,
                                     width, height);
                fd = egl_get_fd_for_texture(ssd->blit_fb.texture,
                                            &stride, &fourcc, NULL);
                spice_qxl_gl_scanout(&ssd->qxl, fd, width, height,
                                     stride, fourcc, false);
            }
        } else {
            stride = qemu_dmabuf_get_stride(dmabuf);
            fourcc = qemu_dmabuf_get_fourcc(dmabuf);
            y_0_top = qemu_dmabuf_get_y0_top(dmabuf);
            fd = qemu_dmabuf_dup_fd(dmabuf);

            trace_qemu_spice_gl_forward_dmabuf(ssd->qxl.id, width, height);
            /* note: spice server will close the fd, so hand over a dup */
            spice_qxl_gl_scanout(&ssd->qxl, fd, width, height,
                                 stride, fourcc, y_0_top);
        }
        qemu_spice_gl_monitor_config(ssd, 0, 0, width, height);
        ssd->guest_dmabuf_refresh = false;
    }

    if (render_cursor) {
        int ptr_x, ptr_y;

        qemu_mutex_lock(&ssd->lock);
        ptr_x = ssd->ptr_x;
        ptr_y = ssd->ptr_y;
        qemu_mutex_unlock(&ssd->lock);
        egl_texture_blit(ssd->gls, &ssd->blit_fb, &ssd->guest_fb,
                         !y_0_top);
        egl_texture_blend(ssd->gls, &ssd->blit_fb, &ssd->cursor_fb,
                          !y_0_top, false, ptr_x, ptr_y, 1.0, 1.0);
        glFlush();
    }
#elif defined(CONFIG_IOSURFACE)
    GLuint tex_id = ssd->tex_id;
    y_0_top = ssd->y_0_top;
#if defined(CONFIG_METAL)
    if (spice_iosurface_blit_metal(ssd, x, y, w, h)) {
        return;
    }
#endif
    spice_iosurface_blit(ssd, tex_id, !y_0_top);
#endif

    trace_qemu_spice_gl_update(ssd->qxl.id, w, h, x, y);
    qemu_spice_gl_block(ssd, true);
    glFlush();
    cookie = (uintptr_t)qxl_cookie_new(QXL_COOKIE_TYPE_GL_DRAW_DONE, 0);
    spice_qxl_gl_draw_async(&ssd->qxl, x, y, w, h, cookie);
}

static const DisplayChangeListenerOps display_listener_gl_ops = {
    .dpy_name                = "spice-egl",
    .dpy_gfx_update          = spice_gl_update,
    .dpy_gfx_switch          = spice_gl_switch,
    .dpy_gfx_check_format    = console_gl_check_format,
    .dpy_refresh             = spice_gl_refresh,
    .dpy_mouse_set           = display_mouse_set,
    .dpy_cursor_define       = display_mouse_define,

    .dpy_gl_scanout_disable  = qemu_spice_gl_scanout_disable,
    .dpy_gl_scanout_texture  = qemu_spice_gl_scanout_texture,
#ifdef CONFIG_GBM
    .dpy_gl_scanout_dmabuf   = qemu_spice_gl_scanout_dmabuf,
    .dpy_gl_cursor_dmabuf    = qemu_spice_gl_cursor_dmabuf,
    .dpy_gl_cursor_position  = qemu_spice_gl_cursor_position,
    .dpy_gl_release_dmabuf   = qemu_spice_gl_release_dmabuf,
#endif
    .dpy_gl_update           = qemu_spice_gl_update,
};

static bool
qemu_spice_is_compatible_dcl(DisplayGLCtx *dgc,
                             DisplayChangeListener *dcl)
{
    return dcl->ops == &display_listener_gl_ops;
}

static const DisplayGLCtxOps gl_ctx_ops = {
    .dpy_gl_ctx_is_compatible_dcl = qemu_spice_is_compatible_dcl,
    .dpy_gl_ctx_create       = qemu_spice_gl_create_context,
    .dpy_gl_ctx_destroy      = qemu_spice_gl_destroy_context,
    .dpy_gl_ctx_make_current = qemu_spice_gl_make_context_current,
};


/* What -spice gl= asks for, set up before the display devices are created. */
void qemu_spice_display_early_init(void)
{
#ifdef HAVE_SPICE_GL
    QemuOptsList *olist = qemu_find_opts("spice");
    QemuOpts *opts = QTAILQ_FIRST(&olist->head);
    int port, tls_port;
    const char *gl_str;
    bool gl_on = false, gl_core = false;

    port = qemu_opt_get_number(opts, "port", 0);
    tls_port = qemu_opt_get_number(opts, "tls-port", 0);
    gl_str = qemu_opt_get(opts, "gl");
    qapi_bool_parse("", gl_str, &gl_on, NULL);
    gl_core = g_str_equal(gl_str, "core");
    gl_on = gl_on || gl_core || g_str_equal(gl_str, "es");
    if (gl_on) {
        if ((port != 0) || (tls_port != 0)) {
            error_report("SPICE GL support is local-only for now and "
                         "incompatible with -spice port/tls-port");
            exit(1);
        }
        if (gl_core) {
#ifdef HAVE_SPICE_MAC_CGL
            spice_gl_ctx = spice_cgl_create_context(NULL);
            spice_cgl_make_context_current(spice_gl_ctx);
            spice_opengl = DISPLAY_GL_MODE_CORE;
#else
            error_report("No backend to support SPICE Core GL");
            exit(1);
#endif
        } else {
#if defined(CONFIG_EGL)
            if (qemu_egl_init_dpy_cocoa(DISPLAY_GL_MODE_ES)) {
                error_report("SPICE GL failed to initialize ANGLE display");
                exit(1);
            }

            spice_gl_ctx = qemu_egl_init_ctx();
            if (!spice_gl_ctx) {
                error_report("egl: egl_init_ctx failed");
                exit(1);
            }
            spice_opengl = DISPLAY_GL_MODE_ES;
#else
            error_report("No backend to support SPICE GL");
            exit(1);
#endif
        }
        display_opengl = 1;
    }
#endif
}
#endif /* CONFIG_GBM */
#endif /* HAVE_SPICE_GL */

static void qemu_spice_display_init_one(QemuConsole *con)
{
    SimpleSpiceDisplay *ssd = g_new0(SimpleSpiceDisplay, 1);
    Error *err = NULL;
    char device_address[256] = "";
    const DisplayChangeListenerOps *ops = &display_listener_ops;

    qemu_spice_display_init_common(ssd);

#ifdef HAVE_SPICE_GL
    if (spice_opengl) {
        ops = &display_listener_gl_ops;
        ssd->dgc.ops = &gl_ctx_ops;
        ssd->gl_unblock_bh = qemu_bh_new(qemu_spice_gl_unblock_bh, ssd);
        ssd->gl_unblock_timer = timer_new_ms(QEMU_CLOCK_REALTIME,
                                             qemu_spice_gl_block_timer, ssd);
        ssd->gls = qemu_gl_init_shader();
        ssd->have_surface = false;
        ssd->have_scanout = false;
#if !defined(CONFIG_GBM)
#if defined(CONFIG_IOSURFACE)
        ssd->iosurface = NULL;
        ssd->surface_send_fd = -1;
#endif
#if defined(CONFIG_EGL)
        ssd->esurface = EGL_NO_SURFACE;
#endif
        ssd->tex_id = -1;
#endif
    }
#endif
#if defined(CONFIG_IOSURFACE)
#ifdef HAVE_SPICE_GL
    if (!spice_opengl)
#endif
    {
        spice_shm_init(ssd);
    }
#endif
    ssd->qxl.base.sif = &dpy_interface.base;
    qemu_spice_add_display_interface(&ssd->qxl, con);

    if (qemu_console_fill_device_address(con, device_address, 256, &err)) {
        spice_qxl_set_device_info(&ssd->qxl,
                                  device_address,
                                  qemu_console_get_head(con),
                                  1);
    } else {
        error_report_err(err);
    }

    qemu_spice_create_host_memslot(ssd);

    if (spice_opengl) {
        qemu_console_set_display_gl_ctx(con, &ssd->dgc);
    }
    qemu_console_register_listener(con, &ssd->dcl, ops);
    g_ptr_array_add(spice_displays, ssd);
}

void qemu_spice_display_cleanup(void)
{
    if (!spice_displays) {
        return;
    }

    for (guint i = 0; i < spice_displays->len; i++) {
        SimpleSpiceDisplay *ssd = g_ptr_array_index(spice_displays, i);
        SimpleSpiceUpdate *update;

        qemu_console_unregister_listener(&ssd->dcl);
#ifdef HAVE_SPICE_GL
        if (spice_opengl) {
            qemu_console_set_display_gl_ctx(ssd->dcl.con, NULL);
        }
#endif

        if (ssd->ds) {
            qemu_spice_destroy_host_primary(ssd);
        }
        qemu_spice_del_memslot(ssd, MEMSLOT_GROUP_HOST, 0);
        spice_server_remove_interface(&ssd->qxl.base);

        while ((update = QTAILQ_FIRST(&ssd->updates)) != NULL) {
            QTAILQ_REMOVE(&ssd->updates, update, next);
            qemu_spice_destroy_update(ssd, update);
        }
        g_clear_pointer(&ssd->ptr_define, g_free);
        g_clear_pointer(&ssd->ptr_move, g_free);
        g_clear_pointer(&ssd->cursor, cursor_unref);
        g_clear_pointer(&ssd->surface, pixman_image_unref);
        g_clear_pointer(&ssd->mirror, pixman_image_unref);
        g_clear_pointer(&ssd->buf, g_free);
#ifdef HAVE_SPICE_GL
        g_clear_pointer(&ssd->gl_unblock_bh, qemu_bh_delete);
        g_clear_pointer(&ssd->gl_unblock_timer, timer_free);
        g_clear_pointer(&ssd->gls, qemu_gl_fini_shader);
        egl_fb_destroy(&ssd->guest_fb);
        egl_fb_destroy(&ssd->blit_fb);
        egl_fb_destroy(&ssd->cursor_fb);
#endif
        qemu_mutex_destroy(&ssd->lock);
        g_free(ssd);
    }
    g_clear_pointer(&spice_displays, g_ptr_array_unref);
}

void qemu_spice_display_init(void)
{
    QemuOptsList *olist = qemu_find_opts("spice");
    QemuOpts *opts = QTAILQ_FIRST(&olist->head);
    QemuConsole *spice_con, *con;
    const char *str;
    int i;

    spice_displays = g_ptr_array_new();

    str = qemu_opt_get(opts, "display");
    if (str) {
        int head = qemu_opt_get_number(opts, "head", 0);
        Error *err = NULL;

        spice_con = qemu_console_lookup_by_device_name(str, head, &err);
        if (err) {
            error_report("Failed to lookup display/head");
            exit(1);
        }
    } else {
        spice_con = NULL;
    }

    for (i = 0;; i++) {
        con = qemu_console_lookup_by_index(i);
        if (!con || !qemu_console_is_graphic(con)) {
            break;
        }
        if (qemu_spice_have_display_interface(con)) {
            continue;
        }
        if (spice_con != NULL && spice_con != con) {
            continue;
        }
        qemu_spice_display_init_one(con);
    }

    qemu_spice_display_init_done();
}
