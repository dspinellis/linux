/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _LINUX_PRCTL_H
#define _LINUX_PRCTL_H

#include <linux/types.h>

/* Values to pass as first argument to prctl() */

enum {
	PR_SET_PDEATHSIG = 1, /* Second arg is a signal */
	PR_GET_PDEATHSIG = 2, /* Second arg is a ptr to return the signal */
};

/* Get/set current->mm->dumpable */
enum {
	PR_GET_DUMPABLE = 3,
	PR_SET_DUMPABLE = 4,
};

/* Get/set unaligned access control bits (if meaningful) */
enum {
	PR_GET_UNALIGN = 5,
	PR_SET_UNALIGN = 6,
	PR_UNALIGN_NOPRINT = 1, /* silently fix up unaligned user accesses */
	PR_UNALIGN_SIGBUS = 2, /* generate SIGBUS on unaligned user access */
};

/* Get/set whether or not to drop capabilities on setuid() away from
 * uid 0 (as per security/commoncap.c) */
enum {
	PR_GET_KEEPCAPS = 7,
	PR_SET_KEEPCAPS = 8,
};

/* Get/set floating-point emulation control bits (if meaningful) */
enum {
	PR_GET_FPEMU = 9,
	PR_SET_FPEMU = 10,
	PR_FPEMU_NOPRINT = 1, /* silently emulate fp operations accesses */
	PR_FPEMU_SIGFPE = 2, /* don't emulate fp operations, send SIGFPE instead */
};

/* Get/set floating-point exception mode (if meaningful) */
enum {
	PR_GET_FPEXC = 11,
	PR_SET_FPEXC = 12,
	PR_FP_EXC_SW_ENABLE = 0x80, /* Use FPEXC for FP exception enables */
	PR_FP_EXC_DIV = 0x010000, /* floating point divide by zero */
	PR_FP_EXC_OVF = 0x020000, /* floating point overflow */
	PR_FP_EXC_UND = 0x040000, /* floating point underflow */
	PR_FP_EXC_RES = 0x080000, /* floating point inexact result */
	PR_FP_EXC_INV = 0x100000, /* floating point invalid operation */
	PR_FP_EXC_DISABLED = 0, /* FP exceptions disabled */
	PR_FP_EXC_NONRECOV = 1, /* async non-recoverable exc. mode */
	PR_FP_EXC_ASYNC = 2, /* async recoverable exception mode */
	PR_FP_EXC_PRECISE = 3, /* precise exception mode */
};

/* Get/set whether we use statistical process timing or accurate timestamp
 * based process timing */
enum {
	PR_GET_TIMING = 13,
	PR_SET_TIMING = 14,
	PR_TIMING_STATISTICAL = 0, /* Normal, traditional,
                                                   statistical process timing */
	PR_TIMING_TIMESTAMP = 1, /* Accurate timestamp based
                                                   process timing */
};

enum {
	PR_SET_NAME = 15, /* Set process name */
	PR_GET_NAME = 16, /* Get process name */
};

/* Get/set process endian */
enum {
	PR_GET_ENDIAN = 19,
	PR_SET_ENDIAN = 20,
	PR_ENDIAN_BIG = 0,
	PR_ENDIAN_LITTLE = 1, /* True little endian mode */
	PR_ENDIAN_PPC_LITTLE = 2, /* "PowerPC" pseudo little endian */
};

/* Get/set process seccomp mode */
enum {
	PR_GET_SECCOMP = 21,
	PR_SET_SECCOMP = 22,
};

/* Get/set the capability bounding set (as per security/commoncap.c) */
enum {
	PR_CAPBSET_READ = 23,
	PR_CAPBSET_DROP = 24,
};

/* Get/set the process' ability to use the timestamp counter instruction */
enum {
	PR_GET_TSC = 25,
	PR_SET_TSC = 26,
	PR_TSC_ENABLE = 1, /* allow the use of the timestamp counter */
	PR_TSC_SIGSEGV = 2, /* throw a SIGSEGV instead of reading the TSC */
};

/* Get/set securebits (as per security/commoncap.c) */
enum {
	PR_GET_SECUREBITS = 27,
	PR_SET_SECUREBITS = 28,
};

/*
 * Get/set the timerslack as used by poll/select/nanosleep
 * A value of 0 means "use default"
 */
enum {
	PR_SET_TIMERSLACK = 29,
	PR_GET_TIMERSLACK = 30,
};

enum {
	PR_TASK_PERF_EVENTS_DISABLE = 31,
	PR_TASK_PERF_EVENTS_ENABLE = 32,
};

/*
 * Set early/late kill mode for hwpoison memory corruption.
 * This influences when the process gets killed on a memory corruption.
 */
enum {
	PR_MCE_KILL = 33,
	PR_MCE_KILL_CLEAR = 0,
	PR_MCE_KILL_SET = 1,
};

enum {
	PR_MCE_KILL_LATE = 0,
	PR_MCE_KILL_EARLY = 1,
	PR_MCE_KILL_DEFAULT = 2,
};

enum { PR_MCE_KILL_GET = 34 };

/*
 * Tune up process memory map specifics.
 */
enum {
	PR_SET_MM = 35,
	PR_SET_MM_START_CODE = 1,
	PR_SET_MM_END_CODE = 2,
	PR_SET_MM_START_DATA = 3,
	PR_SET_MM_END_DATA = 4,
	PR_SET_MM_START_STACK = 5,
	PR_SET_MM_START_BRK = 6,
	PR_SET_MM_BRK = 7,
	PR_SET_MM_ARG_START = 8,
	PR_SET_MM_ARG_END = 9,
	PR_SET_MM_ENV_START = 10,
	PR_SET_MM_ENV_END = 11,
	PR_SET_MM_AUXV = 12,
	PR_SET_MM_EXE_FILE = 13,
	PR_SET_MM_MAP = 14,
	PR_SET_MM_MAP_SIZE = 15,
};

/*
 * This structure provides new memory descriptor
 * map which mostly modifies /proc/pid/stat[m]
 * output for a task. This mostly done in a
 * sake of checkpoint/restore functionality.
 */
struct prctl_mm_map {
	__u64	start_code;		/* code section bounds */
	__u64	end_code;
	__u64	start_data;		/* data section bounds */
	__u64	end_data;
	__u64	start_brk;		/* heap for brk() syscall */
	__u64	brk;
	__u64	start_stack;		/* stack starts at */
	__u64	arg_start;		/* command line arguments bounds */
	__u64	arg_end;
	__u64	env_start;		/* environment variables bounds */
	__u64	env_end;
	__u64	*auxv;			/* auxiliary vector */
	__u32	auxv_size;		/* vector size */
	__u32	exe_fd;			/* /proc/$pid/exe link file */
};

/*
 * Set specific pid that is allowed to ptrace the current task.
 * A value of 0 mean "no process".
 */
enum { PR_SET_PTRACER = 0x59616d61 };
# define PR_SET_PTRACER_ANY ((unsigned long)-1)

enum {
	PR_SET_CHILD_SUBREAPER = 36,
	PR_GET_CHILD_SUBREAPER = 37,
};

/*
 * If no_new_privs is set, then operations that grant new privileges (i.e.
 * execve) will either fail or not grant them.  This affects suid/sgid,
 * file capabilities, and LSMs.
 *
 * Operations that merely manipulate or drop existing privileges (setresuid,
 * capset, etc.) will still work.  Drop those privileges if you want them gone.
 *
 * Changing LSM security domain is considered a new privilege.  So, for example,
 * asking selinux for a specific new context (e.g. with runcon) will result
 * in execve returning -EPERM.
 *
 * See Documentation/userspace-api/no_new_privs.rst for more details.
 */
enum {
	PR_SET_NO_NEW_PRIVS = 38,
	PR_GET_NO_NEW_PRIVS = 39,
};

enum { PR_GET_TID_ADDRESS = 40 };

/*
 * Flags for PR_SET_THP_DISABLE are only applicable when disabling. Bit 0
 * is reserved, so PR_GET_THP_DISABLE can return "1 | flags", to effectively
 * return "1" when no flags were specified for PR_SET_THP_DISABLE.
 */
enum { PR_SET_THP_DISABLE = 41 };
/*
 * Don't disable THPs when explicitly advised (e.g., MADV_HUGEPAGE /
 * VM_HUGEPAGE, MADV_COLLAPSE).
 */
enum {
	PR_THP_DISABLE_EXCEPT_ADVISED = (1 << 1),
	PR_GET_THP_DISABLE = 42,
};

/*
 * No longer implemented, but left here to ensure the numbers stay reserved:
 */
enum {
	PR_MPX_ENABLE_MANAGEMENT = 43,
	PR_MPX_DISABLE_MANAGEMENT = 44,
};

enum {
	PR_SET_FP_MODE = 45,
	PR_GET_FP_MODE = 46,
	PR_FP_MODE_FR = (1 << 0), /* 64b FP registers */
	PR_FP_MODE_FRE = (1 << 1), /* 32b compatibility */
};

/* Control the ambient capability set */
enum {
	PR_CAP_AMBIENT = 47,
	PR_CAP_AMBIENT_IS_SET = 1,
	PR_CAP_AMBIENT_RAISE = 2,
	PR_CAP_AMBIENT_LOWER = 3,
	PR_CAP_AMBIENT_CLEAR_ALL = 4,
};

/* arm64 Scalable Vector Extension controls */
/* Flag values must be kept in sync with ptrace NT_ARM_SVE interface */
enum {
	PR_SVE_SET_VL = 50, /* set task vector length */
	PR_SVE_SET_VL_ONEXEC = (1 << 18), /* defer effect until exec */
	PR_SVE_GET_VL = 51, /* get task vector length */
};
/* Bits common to PR_SVE_SET_VL and PR_SVE_GET_VL */
# define PR_SVE_VL_LEN_MASK		0xffff
enum { PR_SVE_VL_INHERIT = (1 << 17) }; /* inherit across exec */

/* Per task speculation control */
enum {
	PR_GET_SPECULATION_CTRL = 52,
	PR_SET_SPECULATION_CTRL = 53,
};
/* Speculation control variants */
enum {
	PR_SPEC_STORE_BYPASS = 0,
	PR_SPEC_INDIRECT_BRANCH = 1,
	PR_SPEC_L1D_FLUSH = 2,
};
/* Return and control values for PR_SET/GET_SPECULATION_CTRL */
enum { PR_SPEC_NOT_AFFECTED = 0 };
static const unsigned long PR_SPEC_PRCTL __maybe_unused = (1UL << 0);
# define PR_SPEC_ENABLE			(1UL << 1)
# define PR_SPEC_DISABLE		(1UL << 2)
# define PR_SPEC_FORCE_DISABLE		(1UL << 3)
# define PR_SPEC_DISABLE_NOEXEC		(1UL << 4)

/* Reset arm64 pointer authentication keys */
enum { PR_PAC_RESET_KEYS = 54 };
static const unsigned long PR_PAC_APIAKEY __maybe_unused = (1UL << 0);
static const unsigned long PR_PAC_APIBKEY __maybe_unused = (1UL << 1);
static const unsigned long PR_PAC_APDAKEY __maybe_unused = (1UL << 2);
static const unsigned long PR_PAC_APDBKEY __maybe_unused = (1UL << 3);
static const unsigned long PR_PAC_APGAKEY __maybe_unused = (1UL << 4);

/* Tagged user address controls for arm64 and RISC-V */
enum {
	PR_SET_TAGGED_ADDR_CTRL = 55,
	PR_GET_TAGGED_ADDR_CTRL = 56,
};
static const unsigned long PR_TAGGED_ADDR_ENABLE __maybe_unused = (1UL << 0);
/* MTE tag check fault modes */
static const unsigned long PR_MTE_TCF_NONE __maybe_unused = 0UL;
static const unsigned long PR_MTE_TCF_SYNC __maybe_unused = (1UL << 1);
static const unsigned long PR_MTE_TCF_ASYNC __maybe_unused = (1UL << 2);
# define PR_MTE_TCF_MASK		(PR_MTE_TCF_SYNC | PR_MTE_TCF_ASYNC)
/* MTE tag inclusion mask */
enum { PR_MTE_TAG_SHIFT = 3 };
# define PR_MTE_TAG_MASK		(0xffffUL << PR_MTE_TAG_SHIFT)
/* Unused; kept only for source compatibility */
enum { PR_MTE_TCF_SHIFT = 1 };
/* MTE tag check store only */
static const unsigned long PR_MTE_STORE_ONLY __maybe_unused = (1UL << 19);
/* RISC-V pointer masking tag length */
enum { PR_PMLEN_SHIFT = 24 };
# define PR_PMLEN_MASK			(0x7fUL << PR_PMLEN_SHIFT)

/* Control reclaim behavior when allocating memory */
enum {
	PR_SET_IO_FLUSHER = 57,
	PR_GET_IO_FLUSHER = 58,
};

/* Dispatch syscalls to a userspace handler */
enum {
	PR_SET_SYSCALL_USER_DISPATCH = 59,
	PR_SYS_DISPATCH_OFF = 0,
};
/* Enable dispatch except for the specified range */
enum { PR_SYS_DISPATCH_EXCLUSIVE_ON = 1 };
/* Enable dispatch for the specified range */
enum { PR_SYS_DISPATCH_INCLUSIVE_ON = 2 };
/* Legacy name for backwards compatibility */
# define PR_SYS_DISPATCH_ON		PR_SYS_DISPATCH_EXCLUSIVE_ON
/* The control values for the user space selector when dispatch is enabled */
enum {
	SYSCALL_DISPATCH_FILTER_ALLOW = 0,
	SYSCALL_DISPATCH_FILTER_BLOCK = 1,
};

/* Set/get enabled arm64 pointer authentication keys */
enum {
	PR_PAC_SET_ENABLED_KEYS = 60,
	PR_PAC_GET_ENABLED_KEYS = 61,
};

/* Request the scheduler to share a core */
enum {
	PR_SCHED_CORE = 62,
	PR_SCHED_CORE_GET = 0,
	PR_SCHED_CORE_CREATE = 1, /* create unique core_sched cookie */
	PR_SCHED_CORE_SHARE_TO = 2, /* push core_sched cookie to pid */
	PR_SCHED_CORE_SHARE_FROM = 3, /* pull core_sched cookie to pid */
	PR_SCHED_CORE_MAX = 4,
	PR_SCHED_CORE_SCOPE_THREAD = 0,
	PR_SCHED_CORE_SCOPE_THREAD_GROUP = 1,
	PR_SCHED_CORE_SCOPE_PROCESS_GROUP = 2,
};

/* arm64 Scalable Matrix Extension controls */
/* Flag values must be in sync with SVE versions */
enum {
	PR_SME_SET_VL = 63, /* set task vector length */
	PR_SME_SET_VL_ONEXEC = (1 << 18), /* defer effect until exec */
	PR_SME_GET_VL = 64, /* get task vector length */
};
/* Bits common to PR_SME_SET_VL and PR_SME_GET_VL */
# define PR_SME_VL_LEN_MASK		0xffff
enum { PR_SME_VL_INHERIT = (1 << 17) }; /* inherit across exec */

/* Memory deny write / execute */
enum { PR_SET_MDWE = 65 };
static const unsigned long PR_MDWE_REFUSE_EXEC_GAIN __maybe_unused = (1UL << 0);
static const unsigned long PR_MDWE_NO_INHERIT __maybe_unused = (1UL << 1);

enum { PR_GET_MDWE = 66 };

enum {
	PR_SET_VMA = 0x53564d41,
	PR_SET_VMA_ANON_NAME = 0,
};

enum { PR_GET_AUXV = 0x41555856 };

enum {
	PR_SET_MEMORY_MERGE = 67,
	PR_GET_MEMORY_MERGE = 68,
};

enum {
	PR_RISCV_V_SET_CONTROL = 69,
	PR_RISCV_V_GET_CONTROL = 70,
	PR_RISCV_V_VSTATE_CTRL_DEFAULT = 0,
	PR_RISCV_V_VSTATE_CTRL_OFF = 1,
	PR_RISCV_V_VSTATE_CTRL_ON = 2,
	PR_RISCV_V_VSTATE_CTRL_INHERIT = (1 << 4),
	PR_RISCV_V_VSTATE_CTRL_CUR_MASK = 0x3,
	PR_RISCV_V_VSTATE_CTRL_NEXT_MASK = 0xc,
};
# define PR_RISCV_V_VSTATE_CTRL_MASK		0x1f

enum {
	PR_RISCV_SET_ICACHE_FLUSH_CTX = 71,
	PR_RISCV_CTX_SW_FENCEI_ON = 0,
	PR_RISCV_CTX_SW_FENCEI_OFF = 1,
	PR_RISCV_SCOPE_PER_PROCESS = 0,
	PR_RISCV_SCOPE_PER_THREAD = 1,
};

/* PowerPC Dynamic Execution Control Register (DEXCR) controls */
enum {
	PR_PPC_GET_DEXCR = 72,
	PR_PPC_SET_DEXCR = 73,
};
/* DEXCR aspect to act on */
enum {
	PR_PPC_DEXCR_SBHE = 0, /* Speculative branch hint enable */
	PR_PPC_DEXCR_IBRTPD = 1, /* Indirect branch recurrent target prediction disable */
	PR_PPC_DEXCR_SRAPD = 2, /* Subroutine return address prediction disable */
	PR_PPC_DEXCR_NPHIE = 3, /* Non-privileged hash instruction enable */
};
/* Action to apply / return */
enum {
	PR_PPC_DEXCR_CTRL_EDITABLE = 0x1, /* Aspect can be modified with PR_PPC_SET_DEXCR */
	PR_PPC_DEXCR_CTRL_SET = 0x2, /* Set the aspect for this process */
	PR_PPC_DEXCR_CTRL_CLEAR = 0x4, /* Clear the aspect for this process */
	PR_PPC_DEXCR_CTRL_SET_ONEXEC = 0x8, /* Set the aspect on exec */
	PR_PPC_DEXCR_CTRL_CLEAR_ONEXEC = 0x10, /* Clear the aspect on exec */
};
# define PR_PPC_DEXCR_CTRL_MASK		0x1f

/*
 * Get the current shadow stack configuration for the current thread,
 * this will be the value configured via PR_SET_SHADOW_STACK_STATUS.
 */
enum { PR_GET_SHADOW_STACK_STATUS = 74 };

/*
 * Set the current shadow stack configuration.  Enabling the shadow
 * stack will cause a shadow stack to be allocated for the thread.
 */
enum { PR_SET_SHADOW_STACK_STATUS = 75 };
static const unsigned long PR_SHADOW_STACK_ENABLE __maybe_unused = (1UL << 0);
static const unsigned long PR_SHADOW_STACK_WRITE __maybe_unused = (1UL << 1);
static const unsigned long PR_SHADOW_STACK_PUSH __maybe_unused = (1UL << 2);

/*
 * Prevent further changes to the specified shadow stack
 * configuration.  All bits may be locked via this call, including
 * undefined bits.
 */
enum { PR_LOCK_SHADOW_STACK_STATUS = 76 };

/*
 * Controls the mode of timer_create() for CRIU restore operations.
 * Enabling this allows CRIU to restore timers with explicit IDs.
 *
 * Don't use for normal operations as the result might be undefined.
 */
enum {
	PR_TIMER_CREATE_RESTORE_IDS = 77,
	PR_TIMER_CREATE_RESTORE_IDS_OFF = 0,
	PR_TIMER_CREATE_RESTORE_IDS_ON = 1,
	PR_TIMER_CREATE_RESTORE_IDS_GET = 2,
};

/* FUTEX hash management */
enum {
	PR_FUTEX_HASH = 78,
	PR_FUTEX_HASH_SET_SLOTS = 1,
	PR_FUTEX_HASH_GET_SLOTS = 2,
};

/* RSEQ time slice extensions */
enum {
	PR_RSEQ_SLICE_EXTENSION = 79,
	PR_RSEQ_SLICE_EXTENSION_GET = 1,
	PR_RSEQ_SLICE_EXTENSION_SET = 2,
};
/*
 * Bits for RSEQ_SLICE_EXTENSION_GET/SET
 * PR_RSEQ_SLICE_EXT_ENABLE:	Enable
 */
enum { PR_RSEQ_SLICE_EXT_ENABLE = 0x01 };

/*
 * Get or set the control flow integrity (CFI) configuration for the
 * current thread.
 *
 * Some per-thread control flow integrity settings are not yet
 * controlled through this prctl(); see for example
 * PR_{GET,SET,LOCK}_SHADOW_STACK_STATUS
 */
enum {
	PR_GET_CFI = 80,
	PR_SET_CFI = 81,
};
/*
 * Forward-edge CFI variants (excluding ARM64 BTI, which has its own
 * prctl()s).
 */
enum { PR_CFI_BRANCH_LANDING_PADS = 0 };
/* Return and control values for PR_{GET,SET}_CFI */
# define PR_CFI_ENABLE		_BITUL(0)
# define PR_CFI_DISABLE		_BITUL(1)
# define PR_CFI_LOCK		_BITUL(2)

#endif /* _LINUX_PRCTL_H */
