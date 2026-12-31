/*
 * SPDX-License-Identifier: GPL-2.0-or-later
 *
 * Data aborts in the middle of every load and store RCG has a gadget for.
 *
 * Each case (from target/arm/tcg/rcg-gen.py; see rcg-test.h) accesses
 * memory across a page boundary at every split, from wholly below it to
 * wholly above. The page above is first not mapped, then read-only. Then
 * the access is made misaligned within the page below, which is first
 * Device memory, where that faults, and then Normal memory with
 * SCTLR_EL1.A set, where it does too.
 *
 * The handler notes the abort, takes its cause away and returns to the
 * instruction, which runs again. Each such run must end exactly as a run
 * that had nothing to fault on does, so nothing is done twice. At the
 * abort the instruction must not have started: ELR points at it, and the
 * registers, a base to be written back among them, NZCV and the memory are
 * as they were before it. ESR and FAR must say what the access was.
 */

#include <stdbool.h>
#include "rcg-test.h"
#include "rcg-faults.h"

#define NB_CASES (sizeof(rcg_fault_cases) / sizeof(rcg_fault_cases[0]))

/* What an access finds, by what is wrong with it. */
enum how { MAPPED, ABSENT, READ_ONLY, DEVICE, CHECKED, NB_HOWS };

static const char *const how_names[NB_HOWS] = {
    "with nothing wrong", "with the upper page absent",
    "with the upper page read-only", "to Device memory",
    "with SCTLR_EL1.A set",
};

/* ESR_EL1 of a data abort without a change of EL: the class and IL. */
#define ESR_DATA_ABORT (0x25ul << 26 | 1ul << 25)
#define ESR_WNR (1ul << 6)
#define DFSC_TRANSLATION_L3 0x07
#define DFSC_PERMISSION_L3 0x0f
#define DFSC_ALIGNMENT 0x21

#define SCTLR_A (1ul << 1)

/* The entries of the pages below and above RCG_BOUNDARY. */
#define LOWER_PTE rcg_region_pt[(RCG_BOUNDARY - RCG_REGION) / RCG_PAGE - 1]
#define UPPER_PTE rcg_region_pt[(RCG_BOUNDARY - RCG_REGION) / RCG_PAGE]

/* What the vector below pushes. */
struct frame {
    uint64_t x[31];
    uint64_t sp, elr, spsr;
};
_Static_assert(offsetof(struct frame, sp) == 248, "sp moved");
_Static_assert(sizeof(struct frame) == 272, "the frame changed size");

/*
 * The test runs on SP_EL0, which is then the SP of the cases, so that an
 * abort has SP_EL1, a stack of its own, whatever a case has in SP.
 */
uint8_t exception_stack[16384] __attribute__((aligned(16)));

asm("    .pushsection .text\n"
    "    .balign 2048\n"
    "vectors:\n"
    /* Synchronous, from the current EL with SP_EL0. */
    "    sub sp, sp, #272\n"
    "    stp x0, x1, [sp, #0]\n"
    "    stp x2, x3, [sp, #16]\n"
    "    stp x4, x5, [sp, #32]\n"
    "    stp x6, x7, [sp, #48]\n"
    "    stp x8, x9, [sp, #64]\n"
    "    stp x10, x11, [sp, #80]\n"
    "    stp x12, x13, [sp, #96]\n"
    "    stp x14, x15, [sp, #112]\n"
    "    stp x16, x17, [sp, #128]\n"
    "    stp x18, x19, [sp, #144]\n"
    "    stp x20, x21, [sp, #160]\n"
    "    stp x22, x23, [sp, #176]\n"
    "    stp x24, x25, [sp, #192]\n"
    "    stp x26, x27, [sp, #208]\n"
    "    stp x28, x29, [sp, #224]\n"
    "    b vector_rest\n"
    /* Any other exception ends the test. */
    "    .rept 15\n"
    "    .balign 128\n"
    "    b unexpected\n"
    "    .endr\n"
    "    .balign 128\n"
    "vector_rest:\n"
    "    mrs x0, sp_el0\n"
    "    stp x30, x0, [sp, #240]\n"
    "    mrs x0, elr_el1\n"
    "    mrs x1, spsr_el1\n"
    "    stp x0, x1, [sp, #256]\n"
    "    mov x0, sp\n"
    "    bl data_abort\n"
    "    ldp x0, x1, [sp, #256]\n"
    "    msr elr_el1, x0\n"
    "    msr spsr_el1, x1\n"
    "    ldp x30, x0, [sp, #240]\n"
    "    msr sp_el0, x0\n"
    "    ldp x0, x1, [sp, #0]\n"
    "    ldp x2, x3, [sp, #16]\n"
    "    ldp x4, x5, [sp, #32]\n"
    "    ldp x6, x7, [sp, #48]\n"
    "    ldp x8, x9, [sp, #64]\n"
    "    ldp x10, x11, [sp, #80]\n"
    "    ldp x12, x13, [sp, #96]\n"
    "    ldp x14, x15, [sp, #112]\n"
    "    ldp x16, x17, [sp, #128]\n"
    "    ldp x18, x19, [sp, #144]\n"
    "    ldp x20, x21, [sp, #160]\n"
    "    ldp x22, x23, [sp, #176]\n"
    "    ldp x24, x25, [sp, #192]\n"
    "    ldp x26, x27, [sp, #208]\n"
    "    ldp x28, x29, [sp, #224]\n"
    "    add sp, sp, #272\n"
    "    eret\n"
    "    .popsection\n");

/* Which case runs, for unexpected(). */
static const struct rcg_case *current;

/* What the handler finds at an abort, for check_abort() to check. */
static int aborts;
static struct frame abort_frame;
static uint64_t abort_esr, abort_far;
static uint8_t abort_window[RCG_WINDOW];

/* The window as the run started. */
static uint8_t start_window[RCG_WINDOW];

static uint64_t read_sctlr(void)
{
    uint64_t v;

    asm volatile("mrs %0, sctlr_el1" : "=r" (v));
    return v;
}

static void write_sctlr(uint64_t v)
{
    asm volatile("msr sctlr_el1, %0\n\tisb" : : "r" (v) : "memory");
}

/* There is no memcpy() here, which the compiler may call for a struct. */
static void copy(void *to, const void *from, size_t n)
{
    uint8_t *p = to;
    const uint8_t *q = from;

    while (n--) {
        *p++ = *q++;
    }
}

static void copy_window(uint8_t *to)
{
    copy(to, (const void *)RCG_WINDOW_START, RCG_WINDOW);
}

/* Ends the test: semihosting's SYS_EXIT, with a status of 1. */
void unexpected(void)
{
    static const uint64_t args[2] = { 0x20026, 1 };
    register uint64_t x0 asm("x0") = 0x18;
    register const uint64_t *x1 asm("x1") = args;
    uint64_t esr, elr, far;

    asm volatile("mrs %0, esr_el1\n\tmrs %1, elr_el1\n\tmrs %2, far_el1"
                 : "=r" (esr), "=r" (elr), "=r" (far));
    ml_printf("FAIL: unexpected exception in %s: ESR %lx, ELR %lx, FAR %lx\n",
              current ? current->name : "no case", esr, elr, far);
    x0 = 0x18;
    x1 = args;
    asm volatile("hlt #0xf000" : : "r" (x0), "r" (x1) : "memory");
    for (;;) {
    }
}

/* What the vector calls: notes the abort and takes away its cause. */
void data_abort(struct frame *f)
{
    asm volatile("mrs %0, esr_el1\n\tmrs %1, far_el1"
                 : "=r" (abort_esr), "=r" (abort_far));
    if (abort_esr >> 26 != ESR_DATA_ABORT >> 26 || aborts++) {
        unexpected();
    }
    copy(&abort_frame, f, sizeof(abort_frame));
    write_sctlr(read_sctlr() & ~SCTLR_A);
    LOWER_PTE = (RCG_BOUNDARY - RCG_PAGE) | RCG_PTE_NORMAL;
    UPPER_PTE = RCG_BOUNDARY | RCG_PTE_NORMAL;
    rcg_flush_tlb();
    copy_window(abort_window);
}

static int checks, failed, taken;

static void check(bool ok, const struct rcg_case *c, uint64_t addr,
                  enum how how, const char *what)
{
    checks++;
    if (!ok) {
        failed++;
        ml_printf("FAIL: %s, %d bytes from the boundary, %s: %s\n", c->name,
                  (int)(addr - RCG_BOUNDARY), how_names[how], what);
    }
}

static bool same_bytes(const void *a, const void *b, size_t n)
{
    const uint8_t *p = a, *q = b;

    while (n--) {
        if (*p++ != *q++) {
            return false;
        }
    }
    return true;
}

struct result {
    struct rcg_state out;
    uint8_t window[RCG_WINDOW];
};

/* Runs case c with its access at addr, which finds how, into r. */
static void run(const struct rcg_case *c, const struct rcg_start *start,
                uint64_t addr, enum how how, struct result *r)
{
    rcg_setup_mem(c, addr, 0x0123456789abcdeful, 0xffffffff80000010ul,
                  start);
    copy_window(start_window);

    LOWER_PTE = (RCG_BOUNDARY - RCG_PAGE) |
                (how == DEVICE ? RCG_PTE_DEVICE : RCG_PTE_NORMAL);
    UPPER_PTE = how == ABSENT ? 0 :
                RCG_BOUNDARY | RCG_PTE_NORMAL |
                (how == READ_ONLY ? RCG_PTE_READ_ONLY : 0);
    rcg_flush_tlb();
    aborts = 0;
    if (how == CHECKED) {
        write_sctlr(read_sctlr() | SCTLR_A);
    }
    /*
     * Put the lower page back in the TLB, which writing SCTLR_EL1 empties
     * too, so that an access within it takes the gadget's fast path.
     */
    (void)*(volatile uint8_t *)RCG_WINDOW_START;
    rcg_run_insn();
    if (how == CHECKED) {
        write_sctlr(read_sctlr() & ~SCTLR_A);
    }
    LOWER_PTE = (RCG_BOUNDARY - RCG_PAGE) | RCG_PTE_NORMAL;
    UPPER_PTE = RCG_BOUNDARY | RCG_PTE_NORMAL;
    rcg_flush_tlb();
    taken += aborts;
    copy(&r->out, &rcg_out, sizeof(r->out));
    r->out.nzcv &= RCG_NZCV;
    copy_window(r->window);
}

/* Checks what the handler found against how the run started. */
static void check_abort(const struct rcg_case *c, uint64_t addr, enum how how)
{
    uint64_t esr = ESR_DATA_ABORT | (c->mem.store ? ESR_WNR : 0);
    /* The first byte that the access may not reach. */
    uint64_t far = how == ABSENT || how == READ_ONLY ? RCG_BOUNDARY : addr;

    esr |= how == ABSENT ? DFSC_TRANSLATION_L3 :
           how == READ_ONLY ? DFSC_PERMISSION_L3 : DFSC_ALIGNMENT;
    check(abort_esr == esr, c, addr, how, "ESR is not the access's");
    check(abort_far == far, c, addr, how, "FAR is not the address");
    check(abort_frame.elr == (uint64_t)rcg_insn_slot, c, addr, how,
          "ELR is not the instruction's");
    check((abort_frame.spsr & RCG_NZCV) == rcg_in.nzcv, c, addr, how,
          "NZCV changed before the abort");
    check(abort_frame.sp == rcg_in.sp, c, addr, how,
          "SP changed before the abort");
    check(same_bytes(abort_frame.x, rcg_in.x, sizeof(rcg_in.x)), c, addr, how,
          "registers changed before the abort");
    check(same_bytes(abort_window, start_window, RCG_WINDOW), c, addr, how,
          "memory changed before the abort");
}

/* Runs case c at addr with how wrong, which want is without. */
static void run_wrong(const struct rcg_case *c, const struct rcg_start *start,
                      uint64_t addr, enum how how, bool expect,
                      const struct result *want)
{
    struct result got;

    run(c, start, addr, how, &got);
    check(aborts == expect, c, addr, how,
          expect ? "did not abort" : "aborted");
    if (aborts && expect) {
        check_abort(c, addr, how);
    }
    check(same_bytes(&got.out, &want->out, sizeof(got.out)), c, addr, how,
          "registers differ after the retry");
    check(same_bytes(got.window, want->window, RCG_WINDOW), c, addr, how,
          "memory differs after the retry");
}

static void run_case(const struct rcg_case *c, const struct rcg_start *start)
{
    const struct rcg_mem *m = &c->mem;
    struct result want;
    uint64_t addr;

    current = c;
    rcg_set_insn(c->insn);
    for (int below = 0; below <= m->size; below++) {
        bool upper = below < m->size;

        addr = RCG_BOUNDARY - below;
        run(c, start, addr, MAPPED, &want);
        check(aborts == 0, c, addr, MAPPED, "aborted");
        run_wrong(c, start, addr, ABSENT, upper, &want);
        run_wrong(c, start, addr, READ_ONLY, upper && m->store, &want);
    }

    /*
     * On the lower page, aligned as the access has to be, by a register's
     * size and no more, then misaligned across a 16-byte boundary.
     */
    for (int off = 0; off < 2; off++) {
        addr = RCG_BOUNDARY - 32 - m->align + off;
        run(c, start, addr, MAPPED, &want);
        check(aborts == 0, c, addr, MAPPED, "aborted");
        run_wrong(c, start, addr, DEVICE, off % m->align, &want);
        run_wrong(c, start, addr, CHECKED, off % m->align, &want);
    }
    current = NULL;
}

int main(void)
{
    uint64_t stack = (uint64_t)exception_stack + sizeof(exception_stack);

    rcg_init_mem();
    /* SP_EL1 is the exception stack from here, and SP_EL0 this one. */
    asm volatile("adrp x9, vectors\n"
                 "add x9, x9, :lo12:vectors\n"
                 "msr vbar_el1, x9\n"
                 "mov x9, sp\n"
                 "mov sp, %0\n"
                 "msr spsel, #0\n"
                 "mov sp, x9\n"
                 "isb\n" : : "r" (stack) : "x9", "memory");

    for (int i = 0; i < NB_CASES; i++) {
        run_case(&rcg_fault_cases[i], &rcg_starts[i % RCG_NB_STARTS]);
    }

    ml_printf("%d checks, %d failed, %d aborts taken\n", checks, failed,
              taken);
    return failed ? 1 : 0;
}
