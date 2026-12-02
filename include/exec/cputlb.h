/*
 *  Common CPU TLB handling
 *
 *  Copyright (c) 2003 Fabrice Bellard
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2.1 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library; if not, see <http://www.gnu.org/licenses/>.
 */

#ifndef CPUTLB_H
#define CPUTLB_H

#include "exec/cpu-common.h"
#include "exec/hwaddr.h"
#include "exec/memattrs.h"
#include "exec/vaddr.h"

#ifndef CONFIG_USER_ONLY
#include "system/ram_addr.h"

void tlb_reset_dirty(CPUState *cpu, uintptr_t start, uintptr_t length);
void tlb_reset_dirty_range_all(ram_addr_t start, ram_addr_t length);
#endif

/**
 * tlb_set_page_full:
 * @cpu: CPU context
 * @mmu_idx: mmu index of the tlb to modify
 * @addr: virtual address of the entry to add
 * @full: the details of the tlb entry
 *
 * Add an entry to @cpu tlb index @mmu_idx.  All of the fields of
 * @full must be filled, except for xlat_offset & section, and
 * constitute the complete description of the translated page.
 *
 * This is generally called by the target tlb_fill function after
 * having performed a successful page table walk to find the physical
 * address and attributes for the translation.
 *
 * At most one entry for a given virtual address is permitted. Only a
 * single TARGET_PAGE_SIZE region is mapped; @full->lg_page_size is only
 * used by tlb_flush_page.
 */
void tlb_set_page_full(CPUState *cpu, int mmu_idx, vaddr addr,
                       CPUTLBEntryFull *full);

/**
 * tlb_set_page_with_attrs:
 * @cpu: CPU to add this TLB entry for
 * @addr: virtual address of page to add entry for
 * @paddr: physical address of the page
 * @attrs: memory transaction attributes
 * @prot: access permissions (PAGE_READ/PAGE_WRITE/PAGE_EXEC bits)
 * @mmu_idx: MMU index to insert TLB entry for
 * @size: size of the page in bytes
 *
 * Add an entry to this CPU's TLB (a mapping from virtual address
 * @addr to physical address @paddr) with the specified memory
 * transaction attributes. This is generally called by the target CPU
 * specific code after it has been called through the tlb_fill()
 * entry point and performed a successful page table walk to find
 * the physical address and attributes for the virtual address
 * which provoked the TLB miss.
 *
 * At most one entry for a given virtual address is permitted. Only a
 * single TARGET_PAGE_SIZE region is mapped; the supplied @size is only
 * used by tlb_flush_page.
 */
void tlb_set_page_with_attrs(CPUState *cpu, vaddr addr,
                             hwaddr paddr, MemTxAttrs attrs,
                             int prot, int mmu_idx, vaddr size);

/**
 * tlb_set_page:
 *
 * This function is equivalent to calling tlb_set_page_with_attrs()
 * with an @attrs argument of MEMTXATTRS_UNSPECIFIED. It's provided
 * as a convenience for CPUs which don't use memory transaction attributes.
 */
void tlb_set_page(CPUState *cpu, vaddr addr,
                  hwaddr paddr, int prot,
                  int mmu_idx, vaddr size);

#if defined(CONFIG_TCG) && !defined(CONFIG_USER_ONLY)
/**
 * tlb_flush_page:
 * @cpu: CPU whose TLB should be flushed
 * @addr: virtual address of page to be flushed
 *
 * Flush one page from the TLB of the specified CPU, for all
 * MMU indexes.
 */
void tlb_flush_page(CPUState *cpu, vaddr addr);

/**
 * tlb_flush_page_all_cpus_synced:
 * @cpu: src CPU of the flush
 * @addr: virtual address of page to be flushed
 *
 * Flush one page from the TLB of all CPUs, for all
 * MMU indexes.
 *
 * When this function returns, no CPUs will subsequently perform
 * translations using the flushed TLBs.
 */
void tlb_flush_page_all_cpus_synced(CPUState *src, vaddr addr);

/**
 * tlb_context_switch:
 * @cpu: CPU whose TLB to exchange; the caller is its thread
 * @old_key: what names the TLB's contents as they are
 * @new_key: what names the contents wanted
 * @len: the size of a key, at most TLB_CONTEXT_KEY_MAX
 *
 * For a target whose translations depend on state it can name, and whose
 * guest changes that state back and forth (a 32-bit PowerPC's segment
 * registers: the hardware's TLB is tagged with what they hold, so a guest
 * changes them freely). Instead of a flush at each change: the TLB and the
 * jump cache are set aside under @old_key, and those set aside under
 * @new_key take their place if there are any, an empty pair if not. A few
 * are kept, the least recently used giving way.
 *
 * Any flush of this CPU's TLB by another function, of all of it or of a
 * page, discards everything set aside: so a caller need only see that what
 * it flushes for is not a change of key. tlb_reset_dirty() reaches the
 * contexts set aside too.
 *
 * Returns whether contents were found.
 */
#define TLB_CONTEXT_KEY_MAX 64
bool tlb_context_switch(CPUState *cpu, const void *old_key,
                        const void *new_key, size_t len);

/* @n pages, at @addr, @addr + @stride, ... */
typedef struct TLBPageRun {
    vaddr addr;
    vaddr stride;
    unsigned n;
    /* a data translation only: the jump cache, which code is found by, stays */
    bool data;
    /* how many bits of the address count; 0 for all of them */
    uint8_t bits;
} TLBPageRun;

/**
 * tlb_flush_pages_all_contexts:
 * @cpu: CPU whose TLB to flush; the caller is its thread
 * @addr, @stride, @n: the pages to flush, a TLBPageRun
 *
 * Flush the pages, in every MMU mode, from the TLB in use and from every
 * context set aside by tlb_context_switch(), which keep their other contents
 * (a context gets the flush when it is next switched to; a run is one entry
 * of what it keeps for that). tlb_flush_page() would discard the contexts.
 * This CPU only.
 */
void tlb_flush_pages_all_contexts(CPUState *cpu, vaddr addr, vaddr stride,
                                  unsigned n);
/* One page */
void tlb_flush_page_all_contexts(CPUState *cpu, vaddr addr);
/*
 * The same for pages whose data translation alone changed (a PowerPC data
 * BAT): the jump cache keeps its entries, since code is not fetched through it.
 */
void tlb_flush_data_pages_all_contexts(CPUState *cpu, vaddr addr, vaddr stride,
                                       unsigned n);

/**
 * tlb_flush_pages_all_contexts_others_synced:
 * @src: the CPU asking; the caller is its thread
 * @runs: the pages
 * @n: how many runs
 *
 * tlb_flush_pages_all_contexts() of each run on every CPU but @src, which
 * has flushed them itself, and @src goes on once they have, in the way of
 * tlb_flush_all_cpus_synced().
 */
void tlb_flush_pages_all_contexts_others_synced(CPUState *src,
                                                const TLBPageRun *runs,
                                                unsigned n);

/**
 * tlb_contexts_queue_flushes:
 * @cpu: CPU whose contexts; the caller is its thread
 *
 * From now on a flush of pages of @cpu's TLB (tlb_flush_page(),
 * tlb_flush_range_by_mmuidx(), all their kin) does not discard what
 * tlb_context_switch() set aside: the pages are flushed from each context
 * when it is next switched to, as by tlb_flush_pages_all_contexts(), from
 * every MMU mode. Other flushes still discard everything set aside.
 */
void tlb_contexts_queue_flushes(CPUState *cpu);

/**
 * TLBContextMatch:
 * @cpu: a CPU, whose thread calls this
 * @key: of a context set aside; NULL asks about the TLB in use
 * @arg: the flush's
 */
typedef bool TLBContextMatch(CPUState *cpu, const void *key, uint64_t arg);

/**
 * tlb_flush_contexts_by_mmuidx:
 * @cpu: CPU whose TLB to flush; the caller is its thread
 * @idxmap: MMU modes to flush of the TLB in use
 * @match: which contents to flush
 * @arg: passed to @match
 *
 * Flush the TLB in use if it matches, as tlb_flush_by_mmuidx() would, and
 * discard the contexts set aside that do, keeping the others. The second
 * form does it on every CPU, as tlb_flush_by_mmuidx_all_cpus_synced().
 */
void tlb_flush_contexts_by_mmuidx(CPUState *cpu, MMUIdxMap idxmap,
                                  TLBContextMatch *match, uint64_t arg);
void tlb_flush_contexts_by_mmuidx_all_cpus_synced(CPUState *src,
                                                  MMUIdxMap idxmap,
                                                  TLBContextMatch *match,
                                                  uint64_t arg);

/**
 * tlb_contexts_drop:
 * @cpu: CPU whose contexts set aside to discard
 *
 * For what empties the jump cache without flushing the TLB (tb_flush()).
 */
void tlb_contexts_drop(CPUState *cpu);

/**
 * tlb_flush:
 * @cpu: CPU whose TLB should be flushed
 *
 * Flush the entire TLB for the specified CPU. Most CPU architectures
 * allow the implementation to drop entries from the TLB at any time
 * so this is generally safe. If more selective flushing is required
 * use one of the other functions for efficiency.
 */
void tlb_flush(CPUState *cpu);

/**
 * tlb_flush_all_cpus_synced:
 * @cpu: src CPU of the flush
 *
 * Flush the entire TLB for all CPUs, for all MMU indexes.
 *
 * When this function returns, no CPUs will subsequently perform
 * translations using the flushed TLBs.
 */
void tlb_flush_all_cpus_synced(CPUState *src_cpu);

/**
 * tlb_flush_page_by_mmuidx:
 * @cpu: CPU whose TLB should be flushed
 * @addr: virtual address of page to be flushed
 * @idxmap: bitmap of MMU indexes to flush
 *
 * Flush one page from the TLB of the specified CPU, for the specified
 * MMU indexes.
 */
void tlb_flush_page_by_mmuidx(CPUState *cpu, vaddr addr,
                              MMUIdxMap idxmap);

/**
 * tlb_flush_page_by_mmuidx_all_cpus_synced:
 * @cpu: Originating CPU of the flush
 * @addr: virtual address of page to be flushed
 * @idxmap: bitmap of MMU indexes to flush
 *
 * Flush one page from the TLB of all CPUs, for the specified
 * MMU indexes.
 *
 * When this function returns, no CPUs will subsequently perform
 * translations using the flushed TLBs.
 */
void tlb_flush_page_by_mmuidx_all_cpus_synced(CPUState *cpu, vaddr addr,
                                              MMUIdxMap idxmap);

/**
 * tlb_flush_by_mmuidx:
 * @cpu: CPU whose TLB should be flushed
 * @wait: If true ensure synchronisation by exiting the cpu_loop
 * @idxmap: bitmap of MMU indexes to flush
 *
 * Flush all entries from the TLB of the specified CPU, for the specified
 * MMU indexes.
 */
void tlb_flush_by_mmuidx(CPUState *cpu, MMUIdxMap idxmap);

/**
 * tlb_flush_by_mmuidx_all_cpus_synced:
 * @cpu: Originating CPU of the flush
 * @idxmap: bitmap of MMU indexes to flush
 *
 * Flush all entries from the TLB of all CPUs, for the specified
 * MMU indexes.
 *
 * When this function returns, no CPUs will subsequently perform
 * translations using the flushed TLBs.
 */
void tlb_flush_by_mmuidx_all_cpus_synced(CPUState *cpu, MMUIdxMap idxmap);

/**
 * tlb_flush_page_bits_by_mmuidx
 * @cpu: CPU whose TLB should be flushed
 * @addr: virtual address of page to be flushed
 * @idxmap: bitmap of mmu indexes to flush
 * @bits: number of significant bits in address
 *
 * Similar to tlb_flush_page_mask, but with a bitmap of indexes.
 */
void tlb_flush_page_bits_by_mmuidx(CPUState *cpu, vaddr addr,
                                   MMUIdxMap idxmap, unsigned bits);

/* Similarly, with broadcast and syncing. */
void tlb_flush_page_bits_by_mmuidx_all_cpus_synced(CPUState *cpu, vaddr addr,
                                                   MMUIdxMap idxmap,
                                                   unsigned bits);

/**
 * tlb_flush_range_by_mmuidx
 * @cpu: CPU whose TLB should be flushed
 * @addr: virtual address of the start of the range to be flushed
 * @len: length of range to be flushed
 * @idxmap: bitmap of mmu indexes to flush
 * @bits: number of significant bits in address
 *
 * For each mmuidx in @idxmap, flush all pages within [@addr,@addr+@len),
 * comparing only the low @bits worth of each virtual page.
 */
void tlb_flush_range_by_mmuidx(CPUState *cpu, vaddr addr,
                               vaddr len, MMUIdxMap idxmap,
                               unsigned bits);

/* Similarly, with broadcast and syncing. */
void tlb_flush_range_by_mmuidx_all_cpus_synced(CPUState *cpu,
                                               vaddr addr,
                                               vaddr len,
                                               MMUIdxMap idxmap,
                                               unsigned bits);
#else
static inline void tlb_flush_page(CPUState *cpu, vaddr addr)
{
}
static inline void tlb_flush_page_all_cpus_synced(CPUState *src, vaddr addr)
{
}
static inline void tlb_flush(CPUState *cpu)
{
}
static inline void tlb_flush_all_cpus_synced(CPUState *src_cpu)
{
}
static inline void tlb_flush_page_by_mmuidx(CPUState *cpu,
                                            vaddr addr, MMUIdxMap idxmap)
{
}

static inline void tlb_flush_by_mmuidx(CPUState *cpu, MMUIdxMap idxmap)
{
}
static inline void tlb_flush_page_by_mmuidx_all_cpus_synced(CPUState *cpu,
                                                            vaddr addr,
                                                            MMUIdxMap idxmap)
{
}
static inline void tlb_flush_by_mmuidx_all_cpus_synced(CPUState *cpu,
                                                       MMUIdxMap idxmap)
{
}
static inline void tlb_flush_page_bits_by_mmuidx(CPUState *cpu,
                                                 vaddr addr,
                                                 MMUIdxMap idxmap,
                                                 unsigned bits)
{
}
static inline void
tlb_flush_page_bits_by_mmuidx_all_cpus_synced(CPUState *cpu, vaddr addr,
                                              MMUIdxMap idxmap, unsigned bits)
{
}
static inline void tlb_flush_range_by_mmuidx(CPUState *cpu, vaddr addr,
                                             vaddr len, MMUIdxMap idxmap,
                                             unsigned bits)
{
}
static inline void tlb_flush_range_by_mmuidx_all_cpus_synced(CPUState *cpu,
                                                             vaddr addr,
                                                             vaddr len,
                                                             MMUIdxMap idxmap,
                                                             unsigned bits)
{
}
#endif /* CONFIG_TCG && !CONFIG_USER_ONLY */
#endif /* CPUTLB_H */
