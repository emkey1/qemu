.. SPDX-License-Identifier: GPL-2.0-or-later

======================
AOK gadgets: PowerPC
======================

``target/ppc/tcg/aok``: 32-bit PowerPC guests in ``qemu-system-ppc``, the
Power Macintoshes (``mac99``, ``g3beige``). ``cpu_init.c`` offers the
translator to TCG only in that binary; ``qemu-system-ppc64`` runs as it did.

Translated: integer arithmetic and logic (without OE), compares, rotates and
shifts, the record forms, XER's CA, the CR's own insns (the logical ops,
``mcrf``, ``mfcr``, ``mtcrf``, ``mcrxr``), ``mfspr`` and ``mtspr`` of LR, CTR
and XER and of any SPR whose callback is the generic one (VRSAVE; in
supervisor mode the SPRGs, SRR0, SRR1 and others), the time base (``mftb``), the integer loads and stores of every
size, update and indexed form and the byte-reversed ones, ``lmw`` and
``stmw``, ``lwarx`` and ``stwcx.``, ``dcbz``, ``b``, ``bc`` on a CR bit, on
CTR or on both, ``blr`` (also on a CR bit), ``bctr`` and their linking forms,
``sync`` in user mode, ``eieio``, ``dcbt`` and ``dcbtst``, traps with TO 0
(which do nothing); and floating point: the loads and stores, ``fmr``,
``fneg``, ``fabs``, ``fnabs``, ``fsel``, the arithmetic and the fused
multiply-adds in double and in single precision, ``fsqrt``, ``frsp``,
``fctiw``, ``fctiwz``, ``fcmpu``, ``fcmpo``, ``mffs``, and as calls to C
``fsqrts``, the estimates and the FPSCR's other insns. Since 2026-11-28
also what sent Mac OS X's and Mac OS 9's streams to TCG most (below): the
OE forms, ``bcctr`` on a CR bit, ``mfocrf`` and ``mtocrf``, AltiVec's
``lvx`` and ``stvx`` and its hints, ``lswi`` and ``stswi``, the cache insns,
and for a supervisor ``mfmsr``, ``mtmsr``, the segment register moves,
``isync``, ``sync`` and ``rfi``; AltiVec (below); and ``sc``, the
decrementer's ``mfspr`` and ``mtspr``, ``tlbie`` and ``tlbsync``, ``lswx``
and ``stswx``.

* ``lmw``, ``stmw``, ``dcbz`` and ``mftb`` are one call to C, QEMU's own
  helpers. ``lwarx`` and ``stwcx.`` are one call each, what TCG generates
  for them where it runs one CPU at a time (as qemu-system-ppc always does):
  the aligned load that reserves, and the conditional store that loads and
  then always stores.
* A record form is the insn's gadget and then one that sets CR0 from the
  register it wrote, as ``gen_set_Rc0`` does. The carry is the host's: its
  ``adds``/``adcs`` set C as PowerPC sets CA, and ``subs``/``sbcs`` compute
  rB + ~rA + C, ``subf``'s definition.
* Where the architecture leaves a result undefined, the gadgets give QEMU's:
  ``divw`` and ``divwu`` by zero, and ``0x80000000 / -1``, leave rA in rD;
  ``sraw`` writes CA32 as QEMU's helper does, ``srawi`` does not.
* Left to TCG, where its TB ends or an exception is due: traps that test
  something, the forms QEMU takes for illegal (an update load whose rA is 0
  or rD, an update store whose rA is 0, ``lwbrx.``), ``mcrfs``, ``bclrl`` on
  a CR bit, a ``bcctr`` that counts, and every
  FP insn while MSR[FP] is clear and every AltiVec one while MSR[VR] is.

A TB is translated only for a big-endian guest (MSR[LE] clear) that is not
single-stepping or tracing branches (MSR[SE], MSR[BE]), which TCG turns into
trace exceptions. It stays within its page. PowerPC's TBs are not
pc-relative, and its pc, ``nip``, is 32 bits: ``TCGCPUOps.aok_pc32`` makes the
core enter and leave its streams with ``aok_gadget_enter32`` and a 32-bit
store, and a stream's jumps wrap as the guest's do.

Guest memory
============

The guest is big-endian on a little-endian host: a load reverses what it
read, a store what it writes, and ``lhbrx`` and its kin are the plain
host-order accesses. The slow path does the whole access in C, a big-endian
one (little-endian for the byte-reversed insns), and a load rejoins the
gadget with the value past the reversal. Before it, it stores ``nip`` and
``access_type``, which TCG's code stores at the first memory insn of a TB and
the 32-bit MMU reads on a fault. An update form writes rA once its access is
done, so that a fault leaves rA as it was.

Where rA is 0, ``(rA|0)`` reads ``aok_zero``, a word of ``CPUPPCState`` that
is always 0, so that one gadget serves both forms; Mac OS reaches its
low-memory globals that way.

Fused pairs
===========

Two families, with the core's ``aok_gen_pair`` (the general page): an op and
its record form's CR0 (``add.``, ``and.``, ``andi.``, ``rlwinm.``, ``mr.``
and the like, 22 ops), and a compare (``cmp``, ``cmpi``, ``cmpl``,
``cmpli``) and a branch on a CR bit after it. Each has a forwarding form,
which takes the register the first wrote (the result, or the CR field's
value) from the first's host register. The integer gadgets are one body per
op (``op_add`` ...) for the op's own gadget and the pairs it is in; a
translated insn's gadgets are offered to the pair table one by one
(``pair_steps``). ``QEMU_AOK_NO_PAIRS`` and ``QEMU_AOK_NO_FWD`` turn them
off. Host cycles, five interleaved runs each, medians, without pairs over
with: CoreMark 1.064, n-body 1.017, xz 1.018, sha256 1.003, awk 0.997. The
list is a first one, by hand; one measured from what programs execute is
to follow, as RISC-V's was.

Counting (2026-12-01): ``QEMU_AOK_TBCOUNT=FILE`` puts a ``tbcount`` gadget
first in every TB, which counts its entries, and keeps the gadgets its insns
put down before any were fused; at exit FILE has a line per TB, the count,
the pc and the gadgets as addresses (a first line gives ``ppc_lookup``'s, so
``nm`` names them: aok-vm's ``aok/bench-pm/ws/tbpairs.py``). Over aok-vm's
workload suite under Tiger (``aok/bench-pm/ws``: fork and exec, shell, perl,
python, ruby, php, sqlite, openssl, md5, gzip, bzip2, find, ls, tar) a TB
ran 5.2 gadgets on average, and the adjacent pairs most executed and not
fused were two loads (4.6% of all gadgets), two stores (3.9%), a load and an
``addi`` (1.9%), two moves (1.3%), and a long tail of loads, stores, ``addi``,
``li``, ``rlwinm`` and branches next to one another.

So pairs may now hold a load or a store, against the general page's rule
that they do not fault: each half is its gadget's body whole, slow path
included, and the slow path names the half's own insn (the pc is among its
operands), so a fault in the second leaves the first done and raises at the
second, as two gadgets would; nothing of either is repeated. Two loads and
two stores (``lwz``, ``stw``, D form) by hand, then 48 more generated by
``genpairs.py`` from the counts: the first half, instead of dispatching,
steps ``_ip`` on to the second's operands. Three runs of the suite each,
interleaved, one CPU on an M6: the two by hand 0.9% (geometric mean of the
17 tests' medians), the 48 a further 6.9%, every test faster (sqlite 14%,
find 11%, the shell loop 10%, fork and exec 8%), the outputs' checksums the
same in every run. The gates pass: ctxtest, the kit's 166 lines, heapstress,
tlbfold, vectors 42 of 42, AltiVec 720 of 720.

BAT writes (2026-12-01): a host sample over the suite had 9% of the vCPU in
``tlb_flush_page``, from ``helper_store_dbatu``. Mac OS X turns DBAT0 and
DBAT1 on and off around a 128 KB window, about 450,000 times over a boot
and one suite, and each write flushed both the old range and the new one,
32 pages each, every page in every MMU mode, with its two jump-cache pages,
and every TLB context set aside discarded. Now a write that turns a BAT on
flushes only the range it maps, one that turns it off only the range it
mapped (a BAT with neither Vs nor Vp matches nothing), and the range goes as
one run (``tlb_flush_pages_all_contexts``): the modes in use, the jump cache
deduplicated, the contexts kept with the run. A write that leaves a BAT off
still flushes both ranges: Mac OS 9 stopped at 0x00f268d0 early in its boot
without that, though the architecture does not say why. The old range is
now measured by the old BAT's own length (QEMU took the new one's). Three
interleaved runs on the M6: the suite 8.4% faster (md5 42%, sha1 37%, aes
18%, gunzip 10%), checksums the same; the gates as above, and Mac OS 9 to
the Finder.

A data BAT's run then leaves the jump cache alone (``TLBPageRun.data``,
``tlb_flush_data_pages_all_contexts``): code is fetched through the IBATs
and the page table, never a DBAT, and the jump cache finds code by its
virtual address, so a DBAT write changes nothing it holds. Clearing it was
the next 2.3% of the vCPU (33 jump-cache pages for a 32-page run). Three
interleaved runs: the suite 6.9% faster again (md5 46%, sha1 36%, tar and
aes 17%), checksums the same; the gates and Mac OS 9 as above.

rfi and mtmsr (2026-12-01): every rfi, the return from each exception and
system call, and every mtmsr that changes IR or DR called
``cpu_interrupt_exittb``, which takes the BQL and raises
CPU_INTERRUPT_EXITTB so that the TB is left. Both already end their TB
without chaining (TCG's DISAS_EXIT and DISAS_EXIT_UPDATE, the gadgets'
call_exit and call_leave), so on the CPU's own thread it now does nothing.
The suite on MBP5, three interleaved runs: one CPU 0.5% faster, two CPUs
2.1% (fork and exec 5%), where the CPUs contend for the BQL.

Then rfi and mtmsr find the next TB themselves (``call_lookup``,
``call_leave_lookup``): after the function the jump cache is probed for nip
under the flags ``env->hflags`` now has, and a stream found there is entered
at its enter gadget, which tests for an exit request (an interrupt the new
MSR lets in raises one), takes nip and sets the fast table for the new mmu
index. Anything else leaves for the main loop as before; a TB that may not
look up (CF_NO_GOTO_PTR) keeps call_exit and call_leave. The main loop was
entered 12.1 million times over a 90-second Tiger boot, now 4.1 million.
The suite: 0.5% faster on one CPU (M6), 0.6% on two (MBP5), all but a few
tests the same or faster, checksums the same; the gates and Mac OS 9 pass.

TLB size (2026-12-01): the softmmu table is resized at a flush by how full
it is, but it is direct-mapped, and a small one half empty still loses
entries to collisions; Tiger's tables averaged 200-400 entries. On a CPU
that keeps TLB contexts a table in use is now not left below 4096 entries
at a flush (since 2026-12-02 on every CPU, ``TLB_IN_USE_MIN_BITS``); a mode never used is never flushed and
keeps its first 256. Suite, three interleaved runs on the M6: 4.0% faster
(shell loop 13%, sqlite 8%), every test the same or faster, checksums the
same; QEMU's phys_footprint after the suite 442 MB against 446. Gates and
Mac OS 9 pass.

Floating point
==============

The FPRs are doublewords of ``vsr[]``. ``lfs`` and ``stfs`` convert between a
single and a double as QEMU's ``helper_todouble`` and ``helper_tosingle`` do,
bit for bit and without rounding, in the gadgets.

An arithmetic insn in TCG resets softfloat's flags, calls its helper, writes
the FPR, sets FPRF from the result and checks the flags
(``do_float_check_status``), which may set FPSCR's exception bits and trap.
For a clean result that is all: FPRF, FI set to whether it was inexact, and
XX and FX if it was; and with RN to nearest, NI off and the XE, UE and OE
enables clear it cannot trap. The gadgets compute on the host's FP unit
where that is so, and otherwise do the insn again in C by QEMU's helpers in
TCG's order (``aok_ppc_helper_fp``).

They cannot ask the host's FPSR which results are clean: on an Apple M5 Max an
``fmadd`` that clears it first and reads it after costs 13.5 ns against 1.0,
writing FPSR stalling the FP unit. So each finds whether its result was
exact by an error-free transformation (TwoSum for an add, an FMA for the
error of a product, the remainder of a quotient or a square root, and for
the fused ops the exact product against the exact difference of the result
and the addend, each as a pair of doubles), in the exponent range where
that is exact, and reads the rest from the values: a NaN (an invalid op, or
one propagated, which PowerPC does its own way), an infinity (an overflow or
a zero divide), an inexact zero (an underflow), a denormal or a result small
enough that tininess before rounding (QEMU's for PowerPC) and after it (the
host's) could disagree, and operands outside that range, all go to C.
``fnmadd`` and ``fnmsub`` negate the rounded result, as QEMU's
``float_muladd_negate_result`` does, so that the sign of a zero is theirs.
``fctiw`` returns the word sign-extended, as QEMU's helper does.

The single-precision ops (``fadds`` and the rest) are QEMU's ``float64r32``
helpers: the exact result rounded once, to a single. Where the operands are
singles (a round trip through a single gives each back) the host's single
arithmetic is that, the same transformations hold in it in the same ranges
scaled to 24 bits, and the result is widened again, which is exact. An
operand that is no single goes to C.

Some results outside those ranges are settled by the values alone, and the
gadgets finish them too, since programs meet them in loops (Xbench's FP
tests under Mac OS X did 43 million insns in C until these were added, and
87 thousand after, nearly all of them ``fctiw`` with FPSCR's RN set):

* A product with a zero operand is an exact zero, and a fused op with one is
  its addend, or a zero. A zero quotient of a zero dividend or of an infinite
  divisor is exact. (A zero that is an underflow stays C's.)
* A fused op whose product is not zero but under 2^-969 (2^-102 for a
  single), and whose addend is 2^-913 or more (2^-75), gives the addend,
  inexact.
* A fused op whose result is a zero while its product is in range cancelled
  exactly: the product is then a multiple of the smallest denormal.
* A quiet NaN operand is passed on, PowerPC's choice of them: frA, then frB,
  then frC, and a single op clears the 29 bits a single has no room for, as
  ``float64r32`` does. A signalling NaN, or infinity times zero beside a
  quiet one, is invalid and stays C's.
* An infinite result of an infinite operand is exact; any other infinity is
  an overflow or a zero divide.

AltiVec
=======

Every AltiVec insn of a G4 (the 7400's set; none of the later ones) is a
gadget on the host's vector unit, but for these, which are calls to QEMU's
own helpers from the stream: ``vexptefp`` and ``vlogefp`` (softfloat's own
series), ``vcmpbfp``, ``vpkpx``, ``vupkhpx`` and ``vupklpx``, ``mtvscr``
(which changes the float status), and the loads and stores of one element
(``lvebx`` and the rest), which may fault.

A vector register is sixteen bytes of the state, one 128-bit number of the
host's: the guest's element *i* of *n* is the host's lane *n*-1-*i*, each
lane's bytes in the host's order. What treats the elements alike (the sums,
the logic, the compares, the shifts of each element) is the host's insn as
it is. What names an element by its place is turned round: a merge of high
halves is the host's ``zip2`` with the operands exchanged, a pack narrows vB
into the low half and vA into the high, ``vperm`` looks up the inverse of
each index's low five bits in vB below vA, ``vsldoi`` by SH is a lookup of
sixteen bytes from 16-SH on in the same table, ``lvsl`` is fifteen down to
zero plus the address's low four bits, and an even multiply takes the high
half of each wider lane.

VSCR[SAT] is ``vscr_sat``, set while any bit of it is: a saturating op ORs
into it the lanes in which its result is not the wrapped one, or, for a pack
or a sum in a wider lane, not what it was before it was narrowed. That is
what TCG's code does, and costs nothing to read back.

Floating point. QEMU computes each lane with softfloat under
``vec_status``: to nearest, PowerPC's choice among NaNs, and with VSCR[NJ]
set, as Mac OS X runs, a denormal operand taken for a zero and a result
under the least normal number made one. The host's arithmetic with FPCR
zero gives the same wherever no operand is a NaN or a denormal and the
result is a zero, an infinity or a normal number above the least (a result
of exactly the least may have been rounded up to it). Each gadget tests its
operands and its result for that, three host insns a vector, and a vector
with any other lane is done again by QEMU's helper. The compares go to C
for a NaN too, though the host's answer is the same. ``vnmsubfp`` negates
vB, adds the product fused and negates the result, so that a zero's sign is
that of ``float_muladd_negate_result``. ``vrefp`` and ``vrsqrtefp`` are an
exact quotient in QEMU and so here. The conversions need no second path:
``vcfsx`` is the host's conversion and an exact scaling, as QEMU's two steps
are; ``vctsxs`` scales exactly (or to an infinity), the host's conversion
truncates, saturates and gives 0 for a NaN, and a lane has saturated where
the scaled value is outside the integer's range (for ``vctuxs``, at -1 or
below: QEMU truncates before it looks).

``QEMU_AOK_NO_ALTIVEC`` in the environment leaves AltiVec to TCG again, for
a comparison in one binary.

Xbench 1.3 under Mac OS X 10.4.11, this engine beside the one before, on an
Apple M5 Max: vecLib FFT 4.42 to 50.60 (0.146 to 1.67 Gflop/s), and with it
the CPU test 17.45 to 62.82; the other lines of the CPU, thread and memory
tests as they were. No vector went to C in that run. The main loop entered
TCG's code 3.4 million times where it was 6.6 million.

Segment registers and the TLB
=============================

Not a gadget, but found beside them. A 32-bit PowerPC's TLB is tagged with
VSIDs, so writing a segment register invalidates nothing in it, and an OS
writes them as it likes. Mac OS X gives its kernel an address space of its
own: it loads other segment registers on every way into the kernel and out
again. QEMU's TLB has no tags, so ``target/ppc`` flushed all of it at the
context-synchronizing event after such a write, and with it the jump cache:
1.17 million times over a boot of Mac OS X 10.4 and one run of Xbench, some
four thousand a second, against 41 thousand flushes that a ``tlbie`` asked
for. A sample of the vCPU thread in a system-heavy stretch had 15% in
``tcg_flush_jmp_cache()`` and 21% finding translations and TBs again.

``tlb_context_switch()`` (``accel/tcg/cputlb.c``) sets the TLB and the jump
cache aside under a key and takes up the pair last set aside under another
key, or an empty pair; eight are kept. ``check_tlb_flush()`` calls it, with
the sixteen segment registers as the key, where it flushed for a segment
register (``TLB_NEED_SR_SWITCH``; the 32-bit hash MMU only). What makes it
sound:

* A context is as valid as the hardware's entries of those VSIDs would be:
  a guest that changes a PTE must ``tlbie``. Every flush that is not a
  switch (a BAT or SDR1 write, a reset, a change to the memory map, a
  watchpoint) discards all that is set aside. So does ``tb_flush()``, for
  the jump caches. A ``tlbie`` on one CPU does not: see below.
* Between an ``mtsr`` and the event, QEMU goes on using what is in the TLB
  and translates what is not with the new value. Such an entry is not of
  the set the TLB is kept under (``sr_tlb[]``), so ``ppc_cpu_tlb_fill()``
  asks for the flush after all. The same check catches any other way the
  registers and ``sr_tlb[]`` could come apart, a loaded snapshot for one.
* ``tlb_reset_dirty()`` reaches the contexts set aside: an entry there must
  learn that its page now holds code.

A TLB's tables are resized when they are flushed, by how full they were, and
a context is flushed far less often than the one TLB was. Left at that, a
context's tables stayed small while they filled over a long time: Xbench's
copy of one large buffer to another, whose pages then shared entries of a
direct-mapped table, lost 16%. So a context taken up again whose table is
more than 70% full is flushed there and then, to grow (its entries are lost
once per doubling; the jump cache stays), and a CPU with contexts stops at
8192 entries a table, since it has several of each.

A stream keeps the jump cache's address in a register (``_jc``) from the
time the main loop enters it, and a switch gives the CPU another jump cache.
So a gadget that calls ``check_tlb_flush()`` returns to the main loop if it
did anything (``call_sync``: ``isync`` and ``sync``; ``call_exit``:
``rfi``). ``ctxtest`` fails if one goes on instead.

``QEMU_AOK_NO_TLB_CONTEXTS`` in the environment gives the flushes back.
``QEMU_AOK_STATS`` prints how many switches found their contents.

Over that boot and run, 1.07 million switches found their contents and 72
thousand did not; 25 thousand flushes discarded contexts; tables flushed
fell from 2.33 million to 0.46 million. Xbench 1.3 under Mac OS X 10.4.11,
one binary with the contexts and with ``QEMU_AOK_NO_TLB_CONTEXTS``, each
machine alone, two runs with and three without: Memory test 38.3 against
30.8 (Allocate 33.2 against 15.2, Copy 47.9 against 45.9), Thread test 62.6
against 60.7; and side by side, Quartz Graphics 23.6 against 18.0. The CPU
test's lines are within what identical runs differ by, but for one: its GCD
loop read 362 to 411 with the contexts over four runs and 413 to 443 without
over three, and no cause was found. The kit's Linux uses the contexts too
(its kernel changes segment registers around every access to user memory):
213 thousand switches found over the PowerPC gates.

``tlbie`` (2026-11-29). QEMU's ``tlbie`` on a 32-bit hash MMU asks for the
whole TLB to be flushed at the next ``sync`` or ``isync``, and that flush
discarded every context set aside. Mac OS X issues a ``tlbie`` for each
mapping it changes: over Xbench's Quartz and UI tests 51 thousand flushes
discarded contexts and 154 thousand switches found nothing, and a sample of
the vCPU had 5% in ``tcg_flush_jmp_cache()`` alone, from those switches.
With one CPU the gadget's ``tlbie`` now flushes the page at once, as the
architecture asks: its entries under every VSID, so the page's offset in
each of the 16 segments, in the TLB in use and in every context set aside
(``tlb_flush_page_all_contexts()``; a context records up to 128 pages and is
flushed by them when it is next switched to, or flushed whole when it next
comes into use if it has more). Sooner than the ``sync`` does no harm. Over
the same tests 7 thousand flushes discarded contexts and 64 thousand
switches found nothing. Xbench's scores did not move beyond what identical
runs differ by (Quartz 22.7 and 23.2 against 22.5 and 22.0, one machine
at a time, in turn); 300 runs of ``/usr/bin/true`` over ssh took 4.6 and
4.8 s against 5.8 and 6.0 s. With two CPUs the CPU that issues the
``tlbie`` flushes the page at once and keeps it (``aok_tlbie_pend[]``, up to
32 pages; more ask for the global flush); at its next ``sync``
``check_tlb_flush()`` has the other CPUs flush the kept pages in all their
contexts and waits for them as it did for the global flush
(``tlb_flush_pages_all_contexts_others_synced()``). Tiger on two CPUs: 300
runs of ``/usr/bin/true`` 4.1 and 4.1 s against 4.7 and 4.7 s; ``fpmig``
(six threads, 300 s) 0 wrong; six minutes of fork and exec on both CPUs
while two checkers read six system files' MD5s again, 90 rounds, 0 wrong,
no panic. With the kept pages never sent (the control), Tiger on two CPUs
stopped at the Apple logo, one CPU at the same address at every look for
two minutes. ``QEMU_AOK_TLBIE_GLOBAL`` in the environment gives the global
flush back. ``ctxtest``'s T2 (a ``tlbie`` while a
context is set aside) fails if a context set aside is not given the page, or
is given it and not flushed by it on return.

Two costs of the contexts themselves (2026-11-29, a sample of Xbench's
tests on Tiger): a switch copied every MMU mode's descriptor out and in,
each with its eight-entry victim TLB (about 13 KB each way; 3.6% of the CPU
tests' vCPU time in ``memmove``), and the page-wise ``tlbie`` flushed 16
pages in all 16 modes (2.4% in ``tlb_flush_page_locked``). A mode that is
not dirty holds nothing (only ``tlb_set_page_full()`` fills one, and marks
it): now a switch copies the victim TLBs of the dirty modes alone, and
empties the CPU's where the context taken up has none, and the page
flushes reach the dirty modes alone. Over the UI tests: 0.5% and 0.3%.
``ctxtest``'s T9 (a victim entry under one VSID, then a VSID never used:
the word must be the new VSID's) fails if the CPU's victim TLB is not
emptied there.

A context set aside keeps the pages flushed meanwhile, for when it is taken
up again, up to 128 of them, and is flushed whole if there are more. A
``tlbie`` added 16 (its page in each segment), so a context lasted eight of
them. Now it keeps runs (``TLBPageRun``: the page, a stride of 256 MB, 16),
one per ``tlbie``. Over Xbench's UI tests under Tiger the switches that
found nothing fell from 55,828 to 42,574 and the tables flushed to grow
from 6,072 to 4,941 (the Air was also running another job, so no times).

But 128 runs are 2,048 pages, each a flush in every dirty mode and two
jump-cache pages when the context comes back, and timed on an idle M6 that
made Xbench's GCD Loop on one CPU 9% slower than before (418 against 461,
with runs down to 381). A context now also counts the pages it owes and is
flushed whole past 512 (``QEMU_AOK_CTX_PAGES`` sets that, for measuring);
four runs each read 418 with no limit, 461 at 128 pages and 468 at 512.

The jump cache is hashed on the low bits of the page number, so a run's 16
pages, a segment apart, all hash to the same two jump-cache pages; each is
now cleared once per run, not 16 times. That clearing was 1.5% of the vCPU's
time over the UI tests on the M6 and is now 0.1-0.2% (two samples each way);
three runs each way, interleaved: User Interface 24.5 against 23.4, Quartz
51.1 against 50.4, the CPU tests unchanged within their noise.

``ctxtest`` (aok-vm's ``aok/bench-pm/ctx``) is a firmware for ``-M mac99
-bios`` that builds a page table in which one address means different pages
under different VSIDs and walks a segment register through them: data and
code after switching there and back, a ``tlbie`` while a context is set
aside, an access between an ``mtsr`` and its ``isync``, a store to code
through an entry that was set aside when the code was first run, and more
sets than there are contexts. It gives the same results on QEMU 11.1 as
released, and here with and without the contexts and the gadgets. Six
faults put into the code one at a time (a flush that spares the contexts,
the entry made before the ``isync`` kept, the jump cache not exchanged,
``tlb_reset_dirty()`` stopping at the TLB in use, a context reused
unflushed, a key compared in part) each fail the test written for it.

Streams that hand over to TCG
=============================

A TB is a stream as far as its insns are gadgets; from the first that is
not, TCG's TB runs to the end of the block. The two are not linked: each
change goes through the main loop, twice for a block that is entered from
a stream and left for one. Counted with ``QEMU_AOK_STATS=2``, which lists
TCG's TBs by how often the main loop entered them: over a boot of Mac OS X
10.4 and an Xbench run the main loop entered streams 115 million times and
TCG's code 122 million, and nine kinds of insn began 88% of those TBs:
``dst`` 17% (a hint: nothing to do), ``mtocrf`` 14%, ``isync`` 11%,
``stvx`` and ``lvx`` 17% (the copy and fill loops), ``mfmsr`` 8%,
``mtsrin`` 7%, ``mtmsr`` 7%, ``icbi`` and ``dcbf`` 8%. Mac OS 9 was three
kinds for 96% of 203 million in ninety seconds, all in its 68k emulator:
``addco``, ``subfco`` and ``bcctr`` on a CR bit.

They are gadgets now:

* The OE forms set XER[OV] from the host's V flag, which after ``adds``,
  ``adcs``, ``subs`` and ``sbcs`` is the overflow QEMU computes from the
  signs, and add it to SO; ``mullwo`` compares the product with its low
  word sign-extended; ``divwo`` and ``divwuo`` overflow where QEMU leaves
  rA in rD.
* ``mfocrf`` and ``mtocrf`` move the one field of a mask of one bit, and
  with any other mask do nothing, as QEMU's do.
* ``lvx``, ``lvxl``, ``stvx`` and ``stvxl`` are a sixteen-byte load or
  store at the address less its low four bits (so within a page), the bytes
  reversed: a vector register is one 128-bit number of the host's. ``dst``,
  ``dstst``, ``dss`` and ``dcba`` are nothing; ``dcbf``, ``dcbst`` and
  ``icbi`` a load in C for the fault it may raise; ``lswi`` and ``stswi``
  QEMU's helpers.
* ``mfmsr`` is a move, and the segment register insns QEMU's helpers.
  ``isync`` and a supervisor's ``sync`` call ``check_tlb_flush()`` where a
  flush is due, and then leave for the main loop, since the CPU may have
  another jump cache than the stream holds (above); with nothing due, which
  is ten times in eleven, the stream goes on. ``mtmsr`` and ``rfi`` always
  leave: flags have changed.

A stream that would stop at an insn inside a loop, with the loop's branch
back in TCG's part, would trade a loop that TCG links to itself for two
passes of the main loop at every turn (as a loop of AltiVec arithmetic
between an ``lvx`` and a ``stvx`` was, before AltiVec had gadgets).
``tail_loops_back()`` looks ahead to the block's branch, and such a TB is
left whole to TCG.

After: the main loop entered streams 24 million times and TCG's code 6.7
million over the Mac OS X run (99.7% of TBs are streams), and 12 and 7.7
million in Mac OS 9's ninety seconds, which now reaches its desktop in
about 30 s where it took about 50 (two machines side by side, a picture
every ten seconds). Xbench under Mac OS X, alone, before and
after: Memory test 38.3 to 128.6 (Fill 23.9 to 254, Copy 47.9 to 284, the
AltiVec stream tests 46.9 to 202); the CPU and thread tests as they were.
Once AltiVec had gadgets TCG's code was entered 3.4 million times in that
run: for ``sc`` (half), the decrementer's ``mfspr`` (a third) and ``mtspr``,
``tlbie`` and ``tlbsync``, and ``lswx``. Those are in the streams too:

* ``sc`` is a call that raises the exception from the insn's own address,
  as TCG's code does, and does not return: one pass of the main loop where
  there were two and a TB of one insn.
* The decrementer's moves are QEMU's helpers, for a supervisor on a CPU
  that registers DEC with QEMU's callbacks. ``tlbie`` is its helper and the
  flush it asks of the next ``sync`` or ``isync``; ``tlbsync`` is nothing
  (on a CPU that is not BookE); ``lswx`` and ``stswx`` are the helpers
  ``lswi`` and ``stswi`` have.

After: 45 thousand entries, the BAT registers' ``mtspr`` and insns that trap
because MSR[FP] or MSR[VR] is clear. Xbench's lines did not move with it,
side by side: its tests are loops of a user's code. In Mac OS 9 the trap
``twi 31`` is still TCG's.

lmw, stmw and dcbz (2026-11-29)
===============================

Mac OS X saves and restores the non-volatile registers with ``stmw`` and
``lmw``, and clears memory with ``dcbz``. All three were calls to QEMU's
helpers, which probe the page first (``probe_access``): together about 8%
of the vCPU time over Xbench's CPU tests under Tiger. ``lmw`` and ``stmw``
are now a ``lwz`` or ``stw`` gadget for each register, all naming the
insn: a fault part way restarts it, which the architecture allows of both.
An ``lmw`` that loads its own rA keeps the helper, and one that does not
fit in what is left of the TB starts the next. ``dcbz`` on a 32-byte line
(the G3 and G4) is a gadget: the fast path's two pairs of zero stores, and
QEMU's helper for a miss or for a line holding the CPU's reservation, which
the helper gives up. ``ctxtest``'s T10 checks the line and its neighbours,
and that the reservation is gone (QEMU's TCG code does not see the helper
give it up, so under TCG its ``stwcx.`` succeeds; the test takes either
there). A gadget that zeroed 16 bytes, or kept the reservation, fails it.
Xbench under Tiger on an Apple M5, one machine at a time in turn: CPU,
thread and memory tests 62.5 and 60.1 against 57.3 and 54.1.

The BAT registers' moves (2026-12-18)
=====================================

Mac OS X turns DBAT0 on and off around its copy window for each copy in or
out of a user's memory, and ``mtspr`` of a BAT began a TB of TCG's every
time: 457 thousand of the 489 thousand entries into TCG's code over a boot
of Tiger on two CPUs and the workload suite. ``mtspr`` of a BAT register is
now a call to QEMU's helper (``helper_store_ibatu`` and the rest, with the
number TCG's code passes), and ``mfspr`` a load of its word, for a
supervisor whose SPR callbacks are the ones TCG uses for that number (so
only on a model that has the register, the high BATs included). The stream
goes on after it, as TCG's TB does. After: 34 thousand entries; the
workload suite 1.3% faster on an M6 (three interleaved rounds). ``ctxtest``'s
T11 remaps a data block through DBAT2 and a code block through IBAT2 and
reads the four words back; a write that skipped the helper's flush, a read
of the other half and a write to the wrong BAT each fail it.

Two CPUs: a dual G4
===================

Not a gadget either. ``mac99`` takes two CPUs (``-smp 2``, with the PMU:
``via=pmu``), and Mac OS X 10.4 starts and uses both, each on a host thread
of its own. What it needed, the protocol being Apple's ``MacRISC2CPU``
(AppleMacRISC2PE, open source):

* A second node under ``/cpus``. OpenBIOS builds one; the machine gives it an
  ``nvramrc`` script, which OpenBIOS evaluates after its tree is built, that
  copies the first CPU's properties but for ``reg`` (1), ``state`` (not
  ``"running"``, which marks the boot CPU) and the MMU package's
  ``available`` and ``translations``. (A user's own ``nvramrc`` wins, with a
  warning: the guest then sees one CPU.)
* CPU 1 held from reset until KeyLargo's GPIO ``0x5C``, its SRESET line,
  is strobed; it then takes a system reset at ``0x100`` with its exception
  prefix at 0, where Mac OS X has put its start handler. Held means halted
  with no halt request pending: one would be taken as the CPU first ran,
  right after its release, and halt it again.
* KeyLargo's GPIO ``0x73`` as every CPU's TBEN input, so that Mac OS X's
  timebase sync can freeze and restart the timebases (QEMU had the input).
* The KeyLargo OpenPIC with an output set per CPU, each wired to its own CPU
  (it refused more than one, and the machine wired every set to the last
  CPU created).
* Multi-threaded TCG for 32-bit PowerPC, as 64-bit has had since 2017.
  Without it both CPUs take turns on one thread, and Mac OS X, which holds
  a spin lock (``0x5180``) across every ``tlbie ... tlbsync; sync``, crawls:
  each ``sync`` hands the thread to the other CPU, which spins on the lock
  for a whole 100 ms slice. TCG's ``stwcx.`` is a compare-and-swap for both
  sizes, ``tlbie``'s global flush is synced work, and the 32-bit hash MMU
  sets R and C a byte at a time, so nothing else in the target stood in the
  way. The front end's ``stwcx.`` is now a compare-and-swap too.

Tiger then reports ``hw.ncpu`` and ``hw.activecpu`` 2. A shell loop takes 10
s alone, 12 s two at once and 26 s four at once. ``smpstress`` (aok-vm's
``aok/bench-pm/smp``), threads incrementing shared counters through
``OSAtomicIncrement32``, a mutex and an ``OSSpinLock``, counts exactly with
two and four threads, while its unprotected counter loses about 1,500 of
4,000,000 updates: the CPUs really do run at once.

For iSH-AOK
===========

The gadgets are written so that a PowerPC guest in iSH-AOK can take them:
nothing in ``gadgets.S`` but the memory macros and the ways a TB is left is
particular to QEMU, the operands are offsets into a CPU state, and the
condition register and XER are kept as QEMU keeps them (a word per CR field,
SO, OV and CA a word each), which suits a gadget that writes one of them.

Results
=======

Host CPU cycles on an Apple M5 Max, the kit's Linux 6.12 guest (``mac99``,
a G4), TCTI alone (``QEMU_AOK=0``) and with the gadgets, three interleaved
runs of each, medians:

==================== ============ ========== =======
Workload             TCTI         Gadgets    Ratio
==================== ============ ========== =======
CoreMark             13.55 G      4.65 G     2.91
n-body (doubles)     98.54 G      17.33 G    5.69
xz -3                16.95 G      7.79 G     2.18
sha256sum            6.50 G       3.43 G     1.90
awk                  10.55 G      4.00 G     2.64
==================== ============ ========== =======

n-body was 0.83 while floating point was TCG's (its loops went from a
stream to a TCG TB and back through the main loop at each FP insn), and 1.59
with FP gadgets that read the host's FPSR.

Tests
=====

The kit's ``check``, ``fptest`` and ``memtest`` transcripts (see the
general page) are identical with ``QEMU_AOK=0`` and with the gadgets, 143
lines, the guest's clock at boot aside; with pairs, without forwarding and
without pairs.

``fpstress`` (aok-vm's ``aok/bench-pm/stress``) runs two million FP ops on
operands chosen to sit where the gadgets draw their lines: exponents near
the bottom and top of the range, zeros, denormals, infinities, NaNs, values
with few mantissa bits so that many results are exact, and for one op in
eight an addend that is the product or its negative, in random rounding
modes and with random sticky bits in FPSCR, and hashes the result and
FPSCR after each; then two million of the single-precision ops, on operands
that are mostly singles. Its twenty hashes are identical with
``QEMU_AOK=0`` and with the gadgets. Eighteen faults put into the gadgets
one at a time (aok-vm's ``aok/bench-pm/fp``: a result called exact that is
not, operands swapped, a NaN taken from the wrong operand or with its low
bits kept, a signalling NaN let through, an overflow taken for an infinite
operand's, a zero's sign) each change ten or all twenty. The cancelled sums
needed the addends above: before the test had them, a wrong sign there
changed no hash.

``vectest`` (aok-vm's ``aok/bench-pm/i3``) does the same for the insns of
2026-11-28 that a user program has: the vector loads and stores at every
alignment, by a page's end and into a page that is not there, ``mfocrf``
and ``mtocrf`` with every kind of mask, the OE forms from every state of
XER, ``bcctr`` on a CR bit, ``lswi`` and ``stswi`` of every length, the
hints and cache insns; forty-two lines, the same with and without the
gadgets. ``ctxtest`` covers the supervisor's, and since the insns above the
decrementer set and read twice, an ``sc`` whose handler returns to the insn
after it, ``tlbsync``, and ``lswx`` and ``stswx`` of seven bytes. Seventeen
faults put into the first gadgets one at a time are each seen by one or the
other, and eight put into the later ones by ``ctxtest``, each in the test
written for it.

``avstress`` (aok-vm's ``aok/bench-pm/av``) has a function for every AltiVec
insn and every value of its immediate, 719 of them with the forms that write
over an operand: it loads three operands, VSCR (NJ three times in four) and
CR6, runs the insn into a register that held something, and stores every
register, VSCR and the CR. Each runs four thousand times, on operands where
the gadgets draw their lines (NaNs of both kinds, denormals, the least
normal number and its neighbours, operands that cancel, products and sums on
both sides of the least normal, values around 2^31 and 2^32, integers at
every width's limits), every other round without NaNs and denormals so that
the gadgets' own arithmetic is what runs, and a hash of all it left is
printed, a line an insn. The lines are identical with ``QEMU_AOK=0`` and
with the gadgets. Thirty-eight faults put into the gadgets one at a time (a
result under the least normal kept, denormal or NaN operands kept, a zero's
sign, operands exchanged, an index not inverted, saturation unrecorded, a
bound of a conversion, CR6's bits, an arithmetic shift made logical, and
more) each change the lines of the insns they are in.
