/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef __ASM_GENERIC_MMAN_COMMON_H
#define __ASM_GENERIC_MMAN_COMMON_H

/*
 Author: Michael S. Tsirkin <mst@mellanox.co.il>, Mellanox Technologies Ltd.
 Based on: asm-xxx/mman.h
*/

enum {
	PROT_READ = 0x1, /* page can be read */
	PROT_WRITE = 0x2, /* page can be written */
	PROT_EXEC = 0x4, /* page can be executed */
	PROT_SEM = 0x8, /* page may be used for atomic ops */
};
/*			0x10		   reserved for arch-specific use */
/*			0x20		   reserved for arch-specific use */
enum {
	PROT_NONE = 0x0, /* page can not be accessed */
	PROT_GROWSDOWN = 0x01000000, /* mprotect flag: extend change to start of growsdown vma */
	PROT_GROWSUP = 0x02000000, /* mprotect flag: extend change to end of growsup vma */
};

/* 0x01 - 0x03 are defined in linux/mman.h */
#define MAP_TYPE	0x0f		/* Mask for type of mapping */
enum {
	MAP_FIXED = 0x10, /* Interpret addr exactly */
	MAP_ANONYMOUS = 0x20, /* don't use a file */
};

/* 0x0100 - 0x4000 flags are defined in asm-generic/mman.h */
enum {
	MAP_POPULATE = 0x008000, /* populate (prefault) pagetables */
	MAP_NONBLOCK = 0x010000, /* do not block on IO */
	MAP_STACK = 0x020000, /* give out an address that is best suited for process/thread stacks */
	MAP_HUGETLB = 0x040000, /* create a huge page mapping */
};
#define MAP_SYNC		0x080000 /* perform synchronous page faults for the mapping */
enum { MAP_FIXED_NOREPLACE = 0x100000 }; /* MAP_FIXED which doesn't unmap underlying mapping */

#define MAP_UNINITIALIZED 0x4000000	/* For anonymous mmap, memory could be
					 * uninitialized */

/*
 * Flags for mlock
 */
enum { MLOCK_ONFAULT = 0x01 }; /* Lock pages in range after they are faulted in, do not prefault */

enum {
	MS_ASYNC = 1, /* sync memory asynchronously */
	MS_INVALIDATE = 2, /* invalidate the caches */
	MS_SYNC = 4, /* synchronous memory sync */
};

enum {
	MADV_NORMAL = 0, /* no further special treatment */
	MADV_RANDOM = 1, /* expect random page references */
	MADV_SEQUENTIAL = 2, /* expect sequential page references */
	MADV_WILLNEED = 3, /* will need these pages */
	MADV_DONTNEED = 4, /* don't need these pages */
};

/* common parameters: try to keep these consistent across architectures */
enum {
	MADV_FREE = 8, /* free pages only if memory pressure */
	MADV_REMOVE = 9, /* remove these pages & resources */
	MADV_DONTFORK = 10, /* don't inherit across fork */
	MADV_DOFORK = 11, /* do inherit across fork */
	MADV_HWPOISON = 100, /* poison a page for testing */
	MADV_SOFT_OFFLINE = 101, /* soft offline page for testing */
};

enum {
	MADV_MERGEABLE = 12, /* KSM may merge identical pages */
	MADV_UNMERGEABLE = 13, /* KSM may not merge identical pages */
};

enum {
	MADV_HUGEPAGE = 14, /* Worth backing with hugepages */
	MADV_NOHUGEPAGE = 15, /* Not worth backing with hugepages */
};

enum {
	MADV_DONTDUMP = 16, /* Explicity exclude from the core dump,
					   overrides the coredump filter bits */
	MADV_DODUMP = 17, /* Clear the MADV_DONTDUMP flag */
};

enum {
	MADV_WIPEONFORK = 18, /* Zero memory on fork, child only */
	MADV_KEEPONFORK = 19, /* Undo MADV_WIPEONFORK */
};

enum {
	MADV_COLD = 20, /* deactivate these pages */
	MADV_PAGEOUT = 21, /* reclaim these pages */
};

enum {
	MADV_POPULATE_READ = 22, /* populate (prefault) page tables readable */
	MADV_POPULATE_WRITE = 23, /* populate (prefault) page tables writable */
};

enum { MADV_DONTNEED_LOCKED = 24 }; /* like DONTNEED, but drop locked pages too */

enum { MADV_COLLAPSE = 25 }; /* Synchronous hugepage collapse */

enum {
	MADV_GUARD_INSTALL = 102, /* fatal signal on access to range */
	MADV_GUARD_REMOVE = 103, /* unguard range */
};

/* compatibility flags */
enum { MAP_FILE = 0 };

enum {
	PKEY_UNRESTRICTED = 0x0,
	PKEY_DISABLE_ACCESS = 0x1,
	PKEY_DISABLE_WRITE = 0x2,
};
#define PKEY_ACCESS_MASK	(PKEY_DISABLE_ACCESS |\
				 PKEY_DISABLE_WRITE)

#endif /* __ASM_GENERIC_MMAN_COMMON_H */
