/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _ASM_X86_KVM_VCPU_REGS_H
#define _ASM_X86_KVM_VCPU_REGS_H

enum {
	__VCPU_REGS_RAX = 0,
	__VCPU_REGS_RCX = 1,
	__VCPU_REGS_RDX = 2,
	__VCPU_REGS_RBX = 3,
	__VCPU_REGS_RSP = 4,
	__VCPU_REGS_RBP = 5,
	__VCPU_REGS_RSI = 6,
	__VCPU_REGS_RDI = 7,
};

#ifdef CONFIG_X86_64
enum {
	__VCPU_REGS_R8 = 8,
	__VCPU_REGS_R9 = 9,
	__VCPU_REGS_R10 = 10,
	__VCPU_REGS_R11 = 11,
	__VCPU_REGS_R12 = 12,
	__VCPU_REGS_R13 = 13,
	__VCPU_REGS_R14 = 14,
	__VCPU_REGS_R15 = 15,
};
#endif

#endif /* _ASM_X86_KVM_VCPU_REGS_H */
