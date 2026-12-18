/*
 * AOK gadgets: stream emission shared by the front ends.
 * See include/accel/tcg/aok.h.
 *
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include "qemu/osdep.h"
#include "hw/core/cpu.h"
#include "exec/cpu-common.h"
#include "accel/tcg/cpu-ops.h"
#include "tcg/tcg.h"
#include "tcg/insn-start-words.h"
#include "accel/tcg/aok.h"
#include "internal-common.h"
#include "tb-internal.h"
#include "exec/tlb-common.h"
#include "accel/tcg/aok-tlb.h"

/* The TLB as every front end's gadgets read it (aok-tlb.h). */
QEMU_BUILD_BUG_ON(CPU_TLB_ENTRY_BITS != AOK_TLB_ENTRY_BITS);
QEMU_BUILD_BUG_ON(sizeof(CPUTLBEntry) != 1 << AOK_TLB_ENTRY_BITS);
QEMU_BUILD_BUG_ON(offsetof(CPUTLBDescFast, mask) != AOK_TLBF_MASK);
QEMU_BUILD_BUG_ON(offsetof(CPUTLBDescFast, table) != AOK_TLBF_TABLE);
QEMU_BUILD_BUG_ON(offsetof(CPUTLBEntry, addr_read) != AOK_TLBE_READ);
QEMU_BUILD_BUG_ON(offsetof(CPUTLBEntry, addr_write) != AOK_TLBE_WRITE);
QEMU_BUILD_BUG_ON(offsetof(CPUTLBEntry, addend) != AOK_TLBE_ADDEND);

bool aok_enabled = true;
bool aok_stats_enabled;
__thread bool aok_in_stream, aok_smc_pre;
AokStats aok_stats;

/*
 * QEMU_AOK_STATS=2: which of TCG's TBs the main loop enters most, by pc and
 * first insn. Each such entry is a stream that could not go on, so this is
 * the list of what a front end should learn next.
 */
#define AOK_PROF_SIZE 65536
static bool aok_prof_enabled;
static uint64_t aok_prof_dropped;
static struct AokProf {
    uint64_t pc, n;
    uint32_t insn;
} aok_prof[AOK_PROF_SIZE];

void aok_stats_tcg_entry(CPUState *cpu)
{
    void *pcp;
    uint64_t pc;
    unsigned h;

    if (!aok_prof_enabled || !cpu->cc->tcg_ops->aok_translate_code) {
        return;
    }
    pcp = (void *)cpu_env(cpu) + cpu->cc->tcg_ops->aok_pc_offset;
    pc = cpu->cc->tcg_ops->aok_pc32 ? *(uint32_t *)pcp : *(uint64_t *)pcp;
    h = (pc >> 1) * 0x9e3779b97f4a7c15ull >> 40;
    for (int i = 0; i < 16; i++) {
        struct AokProf *e = &aok_prof[(h + i) % AOK_PROF_SIZE];

        if (e->n && e->pc == pc) {
            e->n++;
            return;
        }
        if (!e->n) {
            e->pc = pc;
            e->n = 1;
            cpu_memory_rw_debug(cpu, pc, &e->insn, 4, false);
            return;
        }
    }
    aok_prof_dropped++;
}

static int aok_prof_cmp(const void *a, const void *b)
{
    const struct AokProf *x = a, *y = b;

    return x->n < y->n ? 1 : x->n > y->n ? -1 : 0;
}

static void aok_print_stats(void)
{
    uint64_t tbs = aok_stats.tb_aok + aok_stats.tb_tcg;

    if (aok_prof_enabled) {
        qsort(aok_prof, AOK_PROF_SIZE, sizeof(aok_prof[0]), aok_prof_cmp);
        /* The head of the list, and of the tail whatever is not noise. */
        for (int i = 0; i < AOK_PROF_SIZE && aok_prof[i].n; i++) {
            if (i >= 400 && aok_prof[i].n < 100) {
                break;
            }
            fprintf(stderr, "aok: tcg-entry %10" PRIu64 " %016" PRIx64
                    " %08x\n", aok_prof[i].n, aok_prof[i].pc,
                    aok_prof[i].insn);
        }
        fprintf(stderr, "aok: %" PRIu64 " entries into TCG's code went "
                "uncounted\n", aok_prof_dropped);
    }

    fprintf(stderr, "aok: %" PRIu64 " of %" PRIu64 " TBs (%.1f%%), "
            "%" PRIu64 " guest insns; TCG kept %" PRIu64 " TBs, "
            "%" PRIu64 " because of their first insn\n",
            aok_stats.tb_aok, tbs, tbs ? 100.0 * aok_stats.tb_aok / tbs : 0.0,
            aok_stats.insns_aok, aok_stats.tb_tcg, aok_stats.declined_first);
    fprintf(stderr, "aok: main loop entered streams %" PRIu64 " times and "
            "TCG's code %" PRIu64 " times; lookups in C found a stream %"
            PRIu64 ", TCG's TB %" PRIu64 ", nothing %" PRIu64 "\n",
            aok_stats.enter_aok, aok_stats.enter_tcg, aok_stats.lookup_aok,
            aok_stats.lookup_tcg, aok_stats.lookup_none);
    fprintf(stderr, "aok: of those lookups %" PRIu64 " were for a pc the "
            "jump cache had, %" PRIu64 " of them under other flags and %"
            PRIu64 " other cflags\n", aok_stats.lookup_cached,
            aok_stats.lookup_cached_flags, aok_stats.lookup_cached_cflags);
    fprintf(stderr, "aok: streams came back by an unlinked slot %" PRIu64
            " times (%" PRIu64 " into a TB of two pages), for an exit "
            "request %" PRIu64 ", otherwise %" PRIu64 "\n",
            aok_stats.ret_slot, aok_stats.two_page, aok_stats.ret_request,
            aok_stats.ret_none);
    if (aok_stats.lookup_cached_flags) {
        fprintf(stderr, "aok: the flags that differed, by bit:");
        for (int i = 0; i < 32; i++) {
            if (aok_stats.lookup_flag_bit[i]) {
                fprintf(stderr, " %d:%" PRIu64, i,
                        aok_stats.lookup_flag_bit[i]);
            }
        }
        fprintf(stderr, "\n");
    }
    fprintf(stderr, "aok: first insns left to TCG, by major opcode:");
    for (int i = 0; i < 128; i++) {
        if (aok_stats.declined_op[i]) {
            fprintf(stderr, " %#x:%" PRIu64, i, aok_stats.declined_op[i]);
        }
    }
    fprintf(stderr, " compressed:%" PRIu64 "\n", aok_stats.declined_c);
    fprintf(stderr, "aok: %" PRIu64 " pairs fused, %" PRIu64
            " of them forwarding a register\n",
            aok_stats.pairs, aok_stats.pairs_fw);
    fprintf(stderr, "aok: %" PRIu64 " insn pairs folded into one gadget\n",
            aok_stats.folds);
    fprintf(stderr, "aok: %" PRIu64 " writes to pages with code, %" PRIu64
            " of them beside it\n", aok_stats.smc_writes,
            aok_stats.smc_beside);
}

static void __attribute__((constructor)) aok_init(void)
{
    const char *s = getenv("QEMU_AOK");

    if (s && !strcmp(s, "0")) {
        aok_enabled = false;
    }
    s = getenv("QEMU_AOK_STATS");
    if (s) {
        aok_stats_enabled = true;
        aok_prof_enabled = !strcmp(s, "2");
        atexit(aok_print_stats);
    }
}

void aok_gen_begin(AokGen *g, CPUState *cpu, TranslationBlock *tb,
                   int max_insns, int mmu_idx)
{
    TCGContext *s = tcg_ctx;
    /* As tlb_mask_table_ofs() in tcg.c: where TCG's backends find it. */
    int fi = mmuidx_to_fast_index(mmu_idx);
    intptr_t tlb_ofs = offsetof(CPUNegativeOffsetState, tlb.f[fi])
                       - sizeof(CPUNegativeOffsetState);

    memset(g, 0, sizeof(*g));
    g->tb = tb;
    g->rx = tb->tc.ptr;
    g->base = tcg_splitwx_to_rw((void *)tb->tc.ptr);
    g->p = g->base;
    g->limit = (uint64_t *)s->code_gen_highwater;
    g->max_insns = MIN(max_insns, TCG_MAX_INSNS);

    /* What tcg_gen_code would have set up for the rest of tb_gen_code. */
    tb->jmp_reset_offset[0] = TB_JMP_OFFSET_INVALID;
    tb->jmp_reset_offset[1] = TB_JMP_OFFSET_INVALID;
    tb->jmp_insn_offset[0] = TB_JMP_OFFSET_INVALID;
    tb->jmp_insn_offset[1] = TB_JMP_OFFSET_INVALID;
    s->code_buf = (tcg_insn_unit *)g->base;
    s->code_ptr = s->code_buf;
    s->data_gen_ptr = NULL;
    s->gen_insn_data =
        tcg_malloc(sizeof(uint64_t) * g->max_insns * INSN_START_WORDS);
    g->insn_data = s->gen_insn_data;
    g->insn_end_off = s->gen_insn_end_off;

    aok_emit_gadget(g, cpu->cc->tcg_ops->aok_pc32 ? aok_gadget_enter32
                                                  : aok_gadget_enter);
    aok_emit(g, (uintptr_t)tcg_splitwx_to_rx(tb));
    aok_emit(g, tlb_ofs);
}

static unsigned aok_pair_slot(uintptr_t a, uintptr_t b)
{
    uint64_t h = (uint64_t)a * 0x9e3779b97f4a7c15ull ^
                 (uint64_t)b * 0xc2b2ae3d27d4eb4full;

    return (h >> 40) & (AOK_PAIR_HASH - 1);
}

void aok_pair_set_init(AokPairSet *set)
{
    assert(set->n * 3 < AOK_PAIR_HASH);
    for (unsigned i = 0; i < set->n; i++) {
        unsigned slot = aok_pair_slot((uintptr_t)set->pairs[i].a,
                                      (uintptr_t)set->pairs[i].b);

        while (set->hash[slot]) {
            slot = (slot + 1) & (AOK_PAIR_HASH - 1);
        }
        set->hash[slot] = i + 1;
    }
}

/* The CPU state offset an operand word names (AOK_PAIR_OP_*), or ~0. */
static uint64_t aok_op_slot(uint64_t word, unsigned kind, uintptr_t reg_base)
{
    switch (kind) {
    case AOK_PAIR_OP_SLOT:
        return word;
    case AOK_PAIR_OP_REG:
        return reg_base + 8 * (word & 0x1f);
    case AOK_PAIR_OP_REG8:
        return reg_base + 8 * ((word >> 8) & 0x1f);
    case AOK_PAIR_OP_REG_NOT31:
        if ((word & 0x1f) != 31) {
            return reg_base + 8 * (word & 0x1f);
        }
        break;
    }
    return ~(uint64_t)0;
}

void (*aok_pair_match(const AokPairSet *set, const uint64_t *prev,
                      const uint64_t *from))(void)
{
    unsigned slot = aok_pair_slot(prev[0], from[0]);

    for (unsigned i; (i = set->hash[slot]); slot = (slot + 1) & (AOK_PAIR_HASH - 1)) {
        const AokPair *p = &set->pairs[i - 1];

        if ((uintptr_t)p->a != prev[0] || (uintptr_t)p->b != from[0]) {
            continue;
        }
        /*
         * The step before must have been that one gadget and nothing after
         * it, or what follows its operands is not this step.
         */
        if (from - prev != p->a_words) {
            return NULL;
        }
        /* The first's result goes to the register its first operand names. */
        for (unsigned k = 0; set->forward && k < 2 && p->fused_fw[k]; k++) {
            if (aok_op_slot(from[1 + p->op[k].index], p->op[k].kind,
                            set->reg_base) == prev[1]) {
                aok_stats.pairs_fw++;
                return p->fused_fw[k];
            }
        }
        return p->fused;
    }
    return NULL;
}

void aok_gen_pair(AokGen *g, uint64_t *from, const AokPairSet *set)
{
    uint64_t *prev = g->pair_prev;

    g->pair_prev = NULL;
    if (g->p == from || g->overflow) {
        return;
    }
    if (!prev) {
        g->pair_prev = from;
        return;
    }
    {
        void (*fused)(void) = aok_pair_match(set, prev, from);

        if (!fused) {
            g->pair_prev = from;
            return;
        }
        prev[0] = (uintptr_t)fused;
        memmove(from, from + 1, (g->p - from - 1) * sizeof(*from));
        g->p--;
        /* Words this step asked aok_gen_finish to fill in moved with it. */
        for (int j = 0; j < g->n_fix; j++) {
            if (g->fix[j].word > from) {
                g->fix[j].word--;
            }
        }
        aok_stats.pairs++;
        return;                 /* a pair is not the head of another */
    }
}

static const AokStitchSet *aok_sort_set;

/* Does element X take an operand from a body before it? */
static bool aok_stitch_fwd(const AokStitchSet *s, unsigned x)
{
    return s->shape ? s->shape[x] != 0 : s->fw[x] != 0;
}

static int aok_stitch_cmp(const void *a, const void *b)
{
    const AokStitchSet *s = aok_sort_set;
    const AokStitch *x = &s->st[*(const unsigned *)a];
    const AokStitch *y = &s->st[*(const unsigned *)b];
    uintptr_t fx = (uintptr_t)s->elem[x->e], fy = (uintptr_t)s->elem[y->e];
    unsigned wx = 0, wy = 0;

    if (fx != fy) {
        return fx < fy ? -1 : 1;
    }
    if (x->n != y->n) {
        return (int)y->n - (int)x->n;       /* longest first */
    }
    for (unsigned j = 0; j < x->n; j++) {
        wx += aok_stitch_fwd(s, x->e + j);
        wy += aok_stitch_fwd(s, y->e + j);
    }
    return (int)wy - (int)wx;               /* then the forwarding forms */
}

static AokStitchSet *aok_stitch_stats_set[4];

static void aok_stitch_stats(void)
{
    for (int i = 0; i < ARRAY_SIZE(aok_stitch_stats_set); i++) {
        AokStitchSet *s = aok_stitch_stats_set[i];

        if (s) {
            fprintf(stderr, "aok stitch: %" PRIu64 " stitches (%" PRIu64
                    " gadgets), %" PRIu64 " pairs, %" PRIu64
                    " stitches forwarding from further back\n",
                    s->count[0], s->count[1], s->count[2], s->deep);
        }
    }
}

void aok_stitch_set_init(AokStitchSet *s, const AokPairSet *pairs)
{
    const char *lo_s = getenv("QEMU_AOK_STITCH_LO");
    const char *hi_s = getenv("QEMU_AOK_STITCH_HI");
    const char *ml_s = getenv("QEMU_AOK_STITCH_MAXLEN");
    unsigned lo = lo_s ? atoi(lo_s) : 0, hi = hi_s ? atoi(hi_s) : UINT_MAX;
    /* 32: longer stitches made x86's md5 17% slower on the M5 (aok-vm bench/stitch) */
    unsigned maxlen = ml_s ? atoi(ml_s) : 32;

    s->order = g_new(unsigned, s->n);
    s->norder = 0;
    for (unsigned i = lo; i < s->n && i < hi; i++) {
        bool fw = false;

        for (unsigned j = 0; j < s->st[i].n; j++) {
            fw |= aok_stitch_fwd(s, s->st[i].e + j);
        }
        if (s->st[i].n <= maxlen && (!fw || pairs->forward)) {
            s->order[s->norder++] = i;
        }
    }
    aok_sort_set = s;
    qsort(s->order, s->norder, sizeof(*s->order), aok_stitch_cmp);
    if (getenv("QEMU_AOK_STITCH_STATS")) {
        for (int i = 0; i < ARRAY_SIZE(aok_stitch_stats_set); i++) {
            if (!aok_stitch_stats_set[i]) {
                if (i == 0) {
                    atexit(aok_stitch_stats);
                }
                aok_stitch_stats_set[i] = s;
                break;
            }
        }
    }
}

static AokWholeSet *aok_whole_stats_set;

static void aok_whole_stats(void)
{
    fprintf(stderr, "aok whole: %" PRIu64 " blocks (%" PRIu64 " steps)\n",
            aok_whole_stats_set->count[0], aok_whole_stats_set->count[1]);
}

static unsigned aok_whole_hash(uintptr_t g, uint64_t op, unsigned mask)
{
    uint64_t h = (g ^ (op * 0x9e3779b97f4a7c15ull)) * 0xff51afd7ed558ccdull;

    return (h >> 32) & mask;
}

static uint64_t aok_whole_key(const AokWholeSet *w, unsigned b)
{
    unsigned e = w->first[b];

    return w->nops[e] && w->nops[e] != AOK_WHOLE_LAST ? w->ops[w->opi[e]] : 0;
}

void aok_whole_set_init(AokWholeSet *w, AokStitchSet *s)
{
    const char *on = getenv("QEMU_AOK_WHOLE");
    unsigned size = 1;
    unsigned *order;

    s->whole = NULL;
    if ((on && atoi(on) <= 0) || !w->n) {
        return;
    }
    while (size < 2 * w->n) {
        size *= 2;
    }
    w->mask = size - 1;
    w->head = g_new(uint32_t, size);
    w->next = g_new(uint32_t, w->n);
    memset(w->head, 0xff, size * sizeof(uint32_t));
    /* shortest first into the chains' heads, so that each chain is longest first */
    order = g_new(unsigned, w->n);
    for (unsigned b = 0; b < w->n; b++) {
        order[b] = b;
    }
    for (unsigned i = 1; i < w->n; i++) {
        for (unsigned j = i; j > 0; j--) {
            unsigned x = order[j - 1], y = order[j];

            if (w->first[x + 1] - w->first[x] <= w->first[y + 1] - w->first[y]) {
                break;
            }
            order[j - 1] = y;
            order[j] = x;
        }
    }
    for (unsigned i = 0; i < w->n; i++) {
        unsigned b = order[i];
        unsigned h = aok_whole_hash((uintptr_t)w->elem[w->first[b]],
                                    aok_whole_key(w, b), w->mask);

        w->next[b] = w->head[h];
        w->head[h] = b;
    }
    g_free(order);
    s->whole = w;
    if (getenv("QEMU_AOK_STITCH_STATS")) {
        aok_whole_stats_set = w;
        atexit(aok_whole_stats);
    }
}

/* The block whose steps start at I, or -1. */
static int aok_whole_match(const AokWholeSet *w, uint64_t **st, unsigned i,
                           unsigned n, uint64_t *end)
{
    uint64_t op = st[i] + 1 < end ? st[i][1] : 0;
    unsigned h;

    for (int pass = 0; pass < 2; pass++) {
        /* the key is the first operand, or 0 for a first gadget without one */
        h = aok_whole_hash(st[i][0], pass ? 0 : op, w->mask);
        for (uint32_t b = w->head[h]; b != UINT32_MAX; b = w->next[b]) {
            unsigned e0 = w->first[b], len = w->first[b + 1] - e0, j;

            if (i + len > n) {
                continue;
            }
            for (j = 0; j < len; j++) {
                unsigned e = e0 + j, no = w->nops[e];
                uint64_t *s = st[i + j];

                if (s[0] != (uintptr_t)w->elem[e]) {
                    break;
                }
                if (no == AOK_WHOLE_LAST) {
                    continue;
                }
                if (s + 1 + no != st[i + j + 1] ||
                    memcmp(s + 1, w->ops + w->opi[e], no * sizeof(uint64_t))) {
                    break;
                }
            }
            if (j == len) {
                return b;
            }
        }
        if (!op) {
            break;
        }
    }
    return -1;
}

/* Does the step ST, of element X, write the CPU state's SLOT? */
static bool aok_stitch_writes(const AokStitchSet *s, unsigned x,
                              const uint64_t *st, uint64_t slot)
{
    switch (s->wr[x]) {
    case AOK_STITCH_WR_NONE:
        return false;
    case AOK_STITCH_WR_P1:
        return st[1] == slot;
    case AOK_STITCH_WR_P2:
        return st[2] == slot;
    case AOK_STITCH_WR_P12:
        return st[1] == slot || st[2] == slot;
    case AOK_STITCH_WR_LDP_WB:
        if (st[2] == slot) {
            return true;
        }
        /* fall through */
    case AOK_STITCH_WR_LDP:
        return (st[1] & 0xffff) == slot || ((st[1] >> 16) & 0xffff) == slot;
    }
    return true;
}

/*
 * Forwarding from further back: does each operand the element at J of entry
 * E takes from a body before it name the slot that body wrote, with no body
 * between writing it again? (That body leaves the result in a host register,
 * which the entry holds until its last reader: genstitch.py.)
 */
static bool aok_stitch_shape_fits(const AokStitchSet *s, const AokStitch *e,
                                  uint64_t **st, unsigned i, unsigned j,
                                  uintptr_t reg_base)
{
    unsigned x = e->e + j;

    for (int o = 0; o < 2; o++) {
        unsigned d = o ? s->shape[x] >> 4 : s->shape[x] & 15;
        uint64_t slot;

        if (!d) {
            continue;
        }
        if (d > j) {
            return false;
        }
        slot = aok_op_slot(st[i + j][1 + s->ops[x][o].index],
                           s->ops[x][o].kind, reg_base);
        if (slot != st[i + j - d][1]) {
            return false;
        }
        /* (an update form whose rA is its rD leaves the address there) */
        if (s->wr[e->e + j - d] == AOK_STITCH_WR_P12 && st[i + j - d][2] == slot) {
            return false;
        }
        for (unsigned k = j - d + 1; k < j; k++) {
            if (aok_stitch_writes(s, e->e + k, st[i + k], slot)) {
                return false;
            }
        }
    }
    return true;
}

/* Does the entry match the steps from I? */
static bool aok_stitch_fits(const AokStitchSet *s, const AokStitch *e,
                            uint64_t **st, unsigned i, unsigned n,
                            uintptr_t reg_base)
{
    if (i + e->n > n) {
        return false;
    }
    for (unsigned j = 1; j < e->n; j++) {
        unsigned x = e->e + j;

        /* The step before is its gadget and its operands, nothing more. */
        if (!s->words[x - 1] || st[i + j - 1] + s->words[x - 1] != st[i + j] ||
            st[i + j][0] != (uintptr_t)s->elem[x]) {
            return false;
        }
        /* A gadget that ends the TB is the TB's last step. */
        if (!s->words[x] && (j != e->n - 1 || i + j != n - 1)) {
            return false;
        }
        if (s->shape) {
            if (s->shape[x] &&
                !aok_stitch_shape_fits(s, e, st, i, j, reg_base)) {
                return false;
            }
            continue;
        }
        /* A forwarding body: its operand names what the one before wrote. */
        if (s->fw[x] && aok_op_slot(st[i + j][1 + s->op[x].index], s->op[x].kind,
                             reg_base) != st[i + j - 1][1]) {
            return false;
        }
    }
    return true;
}

void aok_gen_stitch(AokGen *g, uint64_t **st, unsigned n, AokStitchSet *s,
                    const AokPairSet *pairs)
{
    uint64_t *del[4096];
    unsigned ndel = 0, i = 0;

    if (g->overflow) {
        return;
    }
    while (n && st[n - 1] >= g->p) {
        n--;
    }
    while (i + 1 < n) {
        uintptr_t first = st[i][0];
        unsigned lo = 0, hi = s->norder, len = 0;
        void (*fused)(void) = NULL;

        if (s->whole) {
            AokWholeSet *w = s->whole;
            int b = aok_whole_match(w, st, i, n, g->p);

            if (b >= 0) {
                unsigned len = w->first[b + 1] - w->first[b];
                uint64_t *from = st[i] + 1, *to = st[i + len - 1];

                if (ndel + (to - from) + 1 <= ARRAY_SIZE(del)) {
                    /* the block's routine, then the last gadget's operands */
                    st[i][0] = (uintptr_t)w->fused[b];
                    for (uint64_t *q = from; q <= to; q++) {
                        del[ndel++] = q;
                    }
                    w->count[0]++;
                    w->count[1] += len;
                    i += len;
                    continue;
                }
            }
        }
        while (lo < hi) {           /* the first entry for this gadget */
            unsigned m = (lo + hi) / 2;

            if ((uintptr_t)s->elem[s->st[s->order[m]].e] < first) {
                lo = m + 1;
            } else {
                hi = m;
            }
        }
        for (unsigned k = lo; k < s->norder; k++) {
            const AokStitch *e = &s->st[s->order[k]];

            if ((uintptr_t)s->elem[e->e] != first) {
                break;
            }
            if (ndel + e->n - 1 <= ARRAY_SIZE(del) &&
                aok_stitch_fits(s, e, st, i, n, pairs->reg_base)) {
                fused = e->fused;
                len = e->n;
                s->count[0]++;
                s->count[1] += len;
                for (unsigned j = 0; s->shape && j < len; j++) {
                    uint8_t sh = s->shape[e->e + j];

                    if ((sh & 15) >= 2 || (sh >> 4) >= 2) {
                        s->deep++;
                        break;
                    }
                }
                break;
            }
        }
        if (!fused && pairs->n && ndel < ARRAY_SIZE(del) &&
            st[i + 1] < g->p && (fused = aok_pair_match(pairs, st[i], st[i + 1]))) {
            len = 2;
            s->count[2]++;
            aok_stats.pairs++;
        }
        if (!fused) {
            i++;
            continue;
        }
        st[i][0] = (uintptr_t)fused;
        for (unsigned j = 1; j < len; j++) {
            del[ndel++] = st[i + j];
        }
        i += len;
    }
    if (!ndel) {
        return;
    }
    /* Close up: each word moves down by the deleted words before it. */
    {
        uint64_t *to = del[0];
        unsigned d = 0;

        for (uint64_t *from = del[0]; from < g->p; from++) {
            if (d < ndel && from == del[d]) {
                d++;
                continue;
            }
            *to++ = *from;
        }
        g->p = to;
    }
    for (int k = 0; k < g->n_insns; k++) {
        uint64_t *end = g->base + g->insn_end_off[k] / sizeof(uint64_t);
        unsigned d = 0;

        while (d < ndel && del[d] < end) {
            d++;
        }
        g->insn_end_off[k] -= d * sizeof(uint64_t);
    }
    for (int k = 0; k < g->n_fix; k++) {
        unsigned d = 0;

        while (d < ndel && del[d] < g->fix[k].word) {
            d++;
        }
        g->fix[k].word -= d;
    }
}

const void *aok_gen_next_page(AokGen *g, CPUState *cpu, vaddr addr)
{
    TranslationBlock *tb = g->tb;
    tb_page_addr_t page0, old_page1, new_page1;
    void *host;

    /* As translator_access() takes a TB into its second page. */
    new_page1 = get_page_addr_code_hostp(cpu_env(cpu), addr, &host);
    if (new_page1 == -1) {
        return NULL;
    }
    old_page1 = tb_page_addr1(tb);
    if (new_page1 != old_page1) {
        page0 = tb_page_addr0(tb);
        if (old_page1 != -1) {
            tb_unlock_page1(page0, old_page1);
        }
        tb_set_page_addr1(tb, new_page1);
        tb_lock_page1(page0, new_page1);
    }
    return host;
}

void aok_gen_insn_end(AokGen *g, uint64_t pc_page_offset, uint64_t insn)
{
    int n = g->n_insns++;

    g->insn_data[n * INSN_START_WORDS + 0] = pc_page_offset;
    g->insn_data[n * INSN_START_WORDS + 1] = insn;
    g->insn_data[n * INSN_START_WORDS + 2] = 0;
    g->insn_end_off[n] = (g->p - g->base) * sizeof(uint64_t);
}

uint64_t aok_slot(AokGen *g, int n)
{
    TranslationBlock *tb = g->tb;

    assert(n == 0 || n == 1);
    if (tb_cflags(tb) & CF_NO_GOTO_TB) {
        return aok_slot_unlinked(g);
    }
    if (tb->jmp_reset_offset[n] == TB_JMP_OFFSET_INVALID) {
        /* Claimed; aok_gen_finish gives it the stub's real offset. */
        tb->jmp_reset_offset[n] = 0;
    }
    return (uintptr_t)&((const TranslationBlock *)tcg_splitwx_to_rx(tb))
                           ->jmp_target_addr[n];
}

uint64_t aok_slot_unlinked(AokGen *g)
{
    /*
     * The caller emits the value returned as the very next word. It will be
     * the address of a word, emitted by aok_gen_finish, that holds the
     * address of this TB's unlinked-exit stub; remember where to put it.
     */
    assert(g->n_fix < ARRAY_SIZE(g->fix));
    g->fix[g->n_fix++].word = g->p;
    return 0;
}

int aok_gen_finish(AokGen *g, unsigned guest_size)
{
    TranslationBlock *tb = g->tb;
    uintptr_t tb_rx = (uintptr_t)tcg_splitwx_to_rx(tb);
    const uint64_t *holder = NULL;
    size_t size;

    for (int n = 0; n < 2; n++) {
        if (tb->jmp_reset_offset[n] != TB_JMP_OFFSET_INVALID) {
            /* What tb_reset_jump puts in the slot: see AOK_ENTER_BYTES. */
            tb->jmp_reset_offset[n] = (g->p - g->base) * sizeof(uint64_t)
                                      - AOK_ENTER_BYTES;
            aok_emit_gadget(g, aok_gadget_exit_tb);
            aok_emit(g, tb_rx | n);
        }
    }
    if (g->n_fix || tb->jmp_reset_offset[0] != TB_JMP_OFFSET_INVALID ||
        tb->jmp_reset_offset[1] != TB_JMP_OFFSET_INVALID) {
        /*
         * One stub, and one word holding its address, for all of them. It
         * comes right after the slots' stubs, where the main loop finds it
         * for a slot whose TB may not be linked (aok_slot_to_lookup).
         */
        const uint64_t *stub = g->rx + (g->p - g->base);

        if (tb_cflags(tb) & CF_NO_GOTO_PTR) {
            aok_emit_gadget(g, aok_gadget_exit_tb);
            aok_emit(g, 0);
        } else {
            aok_emit_gadget(g, g->lookup ? g->lookup : aok_gadget_lookup);
            aok_emit_lookup_operands(g);
        }
        holder = g->rx + (g->p - g->base);
        aok_emit(g, (uintptr_t)stub - AOK_ENTER_BYTES);
    }
    if (g->overflow) {
        return -1;
    }
    for (int i = 0; i < g->n_fix; i++) {
        *g->fix[i].word = (uintptr_t)holder;
    }

    size = (g->p - g->base) * sizeof(uint64_t);
    assert(size < UINT16_MAX);
    assert(g->n_insns > 0);
    tb->size = guest_size;
    tb->icount = g->n_insns;
    tb->aok = 1;
    tcg_ctx->code_ptr = (tcg_insn_unit *)g->p;

    aok_stats.tb_aok++;
    aok_stats.insns_aok += g->n_insns;
    return size;
}
