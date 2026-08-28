/* SPDX-License-Identifier: GPL-2.0 */
#ifndef	__HPET__
#define	__HPET__ 1

#include <uapi/linux/hpet.h>


/*
 * Offsets into HPET Registers
 */

struct hpet {
	u64 hpet_cap;		/* capabilities */
	u64 res0;		/* reserved */
	u64 hpet_config;	/* configuration */
	u64 res1;		/* reserved */
	u64 hpet_isr;		/* interrupt status reg */
	u64 res2[25];		/* reserved */
	union {			/* main counter */
		u64 _hpet_mc64;
		u32 _hpet_mc32;
		unsigned long _hpet_mc;
	} _u0;
	u64 res3;		/* reserved */
	struct hpet_timer {
		u64 hpet_config;	/* configuration/cap */
		union {		/* timer compare register */
			u64 _hpet_hc64;
			u32 _hpet_hc32;
			unsigned long _hpet_compare;
		} _u1;
		u64 hpet_fsb[2];	/* FSB route */
	} hpet_timers[];
};

#define	hpet_mc		_u0._hpet_mc
#define	hpet_compare	_u1._hpet_compare

enum {
	HPET_MAX_TIMERS = (32),
	HPET_MAX_IRQ = (32),
};

/*
 * HPET general capabilities register
 */

#define	HPET_COUNTER_CLK_PERIOD_MASK	(0xffffffff00000000ULL)
static const unsigned long HPET_COUNTER_CLK_PERIOD_SHIFT __maybe_unused = (32UL);
#define	HPET_VENDOR_ID_MASK		(0x00000000ffff0000ULL)
static const unsigned long long HPET_VENDOR_ID_SHIFT __maybe_unused = (16ULL);
enum {
	HPET_LEG_RT_CAP_MASK = (0x8000),
	HPET_COUNTER_SIZE_MASK = (0x2000),
};
#define	HPET_NUM_TIM_CAP_MASK		(0x1f00)
static const unsigned long long HPET_NUM_TIM_CAP_SHIFT __maybe_unused = (8ULL);

/*
 * HPET general configuration register
 */

static const unsigned long HPET_LEG_RT_CNF_MASK __maybe_unused = (2UL);
static const unsigned long HPET_ENABLE_CNF_MASK __maybe_unused = (1UL);


/*
 * Timer configuration register
 */

#define	Tn_INT_ROUTE_CAP_MASK		(0xffffffff00000000ULL)
static const unsigned long Tn_INT_ROUTE_CAP_SHIFT __maybe_unused = (32UL);
static const unsigned long Tn_FSB_INT_DELCAP_MASK __maybe_unused = (0x8000UL);
enum { Tn_FSB_INT_DELCAP_SHIFT = (15) };
static const unsigned long Tn_FSB_EN_CNF_MASK __maybe_unused = (0x4000UL);
enum { Tn_FSB_EN_CNF_SHIFT = (14) };
#define	Tn_INT_ROUTE_CNF_MASK		(0x3e00UL)
enum { Tn_INT_ROUTE_CNF_SHIFT = (9) };
static const unsigned long Tn_32MODE_CNF_MASK __maybe_unused = (0x0100UL);
static const unsigned long Tn_VAL_SET_CNF_MASK __maybe_unused = (0x0040UL);
static const unsigned long Tn_SIZE_CAP_MASK __maybe_unused = (0x0020UL);
static const unsigned long Tn_PER_INT_CAP_MASK __maybe_unused = (0x0010UL);
static const unsigned long Tn_TYPE_CNF_MASK __maybe_unused = (0x0008UL);
static const unsigned long Tn_INT_ENB_CNF_MASK __maybe_unused = (0x0004UL);
static const unsigned long Tn_INT_TYPE_CNF_MASK __maybe_unused = (0x0002UL);

/*
 * Timer FSB Interrupt Route Register
 */

#define	Tn_FSB_INT_ADDR_MASK		(0xffffffff00000000ULL)
static const unsigned long Tn_FSB_INT_ADDR_SHIFT __maybe_unused = (32UL);
#define	Tn_FSB_INT_VAL_MASK		(0x00000000ffffffffULL)

/*
 * exported interfaces
 */

struct hpet_data {
	unsigned long hd_phys_address;
	void __iomem *hd_address;
	unsigned short hd_nirqs;
	unsigned int hd_state;	/* timer allocated */
	unsigned int hd_irq[HPET_MAX_TIMERS];
};

static inline void hpet_reserve_timer(struct hpet_data *hd, int timer)
{
	hd->hd_state |= (1 << timer);
	return;
}

int hpet_alloc(struct hpet_data *);

#endif				/* !__HPET__ */
