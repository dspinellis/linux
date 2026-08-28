/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _ASM_X86_HPET_H
#define _ASM_X86_HPET_H

#include <linux/msi.h>

#ifdef CONFIG_HPET_TIMER

enum { HPET_MMAP_SIZE = 1024 };

enum {
	HPET_ID = 0x000,
	HPET_PERIOD = 0x004,
	HPET_CFG = 0x010,
	HPET_STATUS = 0x020,
};
#define HPET_COUNTER		0x0f0

#define HPET_Tn_CFG(n)		(0x100 + 0x20 * n)
#define HPET_Tn_CMP(n)		(0x108 + 0x20 * n)
#define HPET_Tn_ROUTE(n)	(0x110 + 0x20 * n)

enum {
	HPET_T0_CFG = 0x100,
	HPET_T0_CMP = 0x108,
	HPET_T0_ROUTE = 0x110,
	HPET_T1_CFG = 0x120,
	HPET_T1_CMP = 0x128,
	HPET_T1_ROUTE = 0x130,
	HPET_T2_CFG = 0x140,
	HPET_T2_CMP = 0x148,
	HPET_T2_ROUTE = 0x150,
};

#define HPET_ID_REV		0x000000ff
#define HPET_ID_NUMBER		0x00001f00
enum {
	HPET_ID_64BIT = 0x00002000,
	HPET_ID_LEGSUP = 0x00008000,
};
#define HPET_ID_VENDOR		0xffff0000
enum {
	HPET_ID_NUMBER_SHIFT = 8,
	HPET_ID_VENDOR_SHIFT = 16,
};

enum {
	HPET_CFG_ENABLE = 0x001,
	HPET_CFG_LEGACY = 0x002,
	HPET_LEGACY_8254 = 2,
	HPET_LEGACY_RTC = 8,
};

enum {
	HPET_TN_LEVEL = 0x0002,
	HPET_TN_ENABLE = 0x0004,
	HPET_TN_PERIODIC = 0x0008,
	HPET_TN_PERIODIC_CAP = 0x0010,
	HPET_TN_64BIT_CAP = 0x0020,
	HPET_TN_SETVAL = 0x0040,
	HPET_TN_32BIT = 0x0100,
};
#define HPET_TN_ROUTE		0x3e00
enum {
	HPET_TN_FSB = 0x4000,
	HPET_TN_FSB_CAP = 0x8000,
	HPET_TN_ROUTE_SHIFT = 9,
};

/* Max HPET Period is 10^8 femto sec as in HPET spec */
static const unsigned long HPET_MAX_PERIOD __maybe_unused = 100000000UL;
/*
 * Min HPET period is 10^5 femto sec just for safety. If it is less than this,
 * then 32 bit HPET counter wrapsaround in less than 0.5 sec.
 */
static const unsigned long HPET_MIN_PERIOD __maybe_unused = 100000UL;

/* hpet memory map physical address */
extern unsigned long hpet_address;
extern unsigned long force_hpet_address;
extern bool boot_hpet_disable;
extern u8 hpet_blockid;
extern bool hpet_force_user;
extern bool hpet_msi_disable;
extern int is_hpet_enabled(void);
extern int hpet_enable(void);
extern void hpet_disable(void);
extern unsigned int hpet_readl(unsigned int a);
extern void force_hpet_resume(void);

#ifdef CONFIG_HPET_EMULATE_RTC

#include <linux/interrupt.h>

typedef irqreturn_t (*rtc_irq_handler)(int interrupt, void *cookie);
extern int hpet_mask_rtc_irq_bit(unsigned long bit_mask);
extern int hpet_set_rtc_irq_bit(unsigned long bit_mask);
extern int hpet_set_alarm_time(unsigned char hrs, unsigned char min,
			       unsigned char sec);
extern int hpet_set_periodic_freq(unsigned long freq);
extern int hpet_rtc_timer_init(void);
extern irqreturn_t hpet_rtc_interrupt(int irq, void *dev_id);
extern int hpet_register_irq_handler(rtc_irq_handler handler);
extern void hpet_unregister_irq_handler(rtc_irq_handler handler);

#endif /* CONFIG_HPET_EMULATE_RTC */

#else /* CONFIG_HPET_TIMER */

static inline int hpet_enable(void) { return 0; }
static inline int is_hpet_enabled(void) { return 0; }
#define hpet_readl(a) 0
#define default_setup_hpet_msi	NULL

#endif
#endif /* _ASM_X86_HPET_H */
