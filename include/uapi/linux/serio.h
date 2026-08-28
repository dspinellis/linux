/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
/*
 * Copyright (C) 1999-2002 Vojtech Pavlik
*
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License version 2 as published by
 * the Free Software Foundation.
 */
#ifndef _UAPI_SERIO_H
#define _UAPI_SERIO_H

#include <linux/const.h>
#include <linux/ioctl.h>

#define SPIOCSTYPE	_IOW('q', 0x01, unsigned long)


/*
 * bit masks for use in "interrupt" flags (3rd argument)
 */
#define SERIO_TIMEOUT	_BITUL(0)
#define SERIO_PARITY	_BITUL(1)
#define SERIO_FRAME	_BITUL(2)
#define SERIO_OOB_DATA	_BITUL(3)

/*
 * Serio types
 */
enum {
	SERIO_XT = 0x00,
	SERIO_8042 = 0x01,
	SERIO_RS232 = 0x02,
	SERIO_HIL_MLC = 0x03,
	SERIO_PS_PSTHRU = 0x05,
	SERIO_8042_XL = 0x06,
};

/*
 * Serio protocols
 */
enum {
	SERIO_UNKNOWN = 0x00,
	SERIO_MSC = 0x01,
	SERIO_SUN = 0x02,
	SERIO_MS = 0x03,
	SERIO_MP = 0x04,
	SERIO_MZ = 0x05,
	SERIO_MZP = 0x06,
	SERIO_MZPP = 0x07,
	SERIO_VSXXXAA = 0x08,
	SERIO_SUNKBD = 0x10,
	SERIO_WARRIOR = 0x18,
	SERIO_SPACEORB = 0x19,
	SERIO_MAGELLAN = 0x1a,
	SERIO_SPACEBALL = 0x1b,
	SERIO_GUNZE = 0x1c,
	SERIO_IFORCE = 0x1d,
};
#define SERIO_STINGER	0x1e
#define SERIO_NEWTON	0x1f
enum {
	SERIO_STOWAWAY = 0x20,
	SERIO_H3600 = 0x21,
	SERIO_PS2SER = 0x22,
	SERIO_TWIDKBD = 0x23,
	SERIO_TWIDJOY = 0x24,
	SERIO_HIL = 0x25,
	SERIO_SNES232 = 0x26,
	SERIO_SEMTECH = 0x27,
	SERIO_LKKBD = 0x28,
	SERIO_ELO = 0x29,
	SERIO_MICROTOUCH = 0x30,
	SERIO_PENMOUNT = 0x31,
	SERIO_TOUCHRIGHT = 0x32,
	SERIO_TOUCHWIN = 0x33,
	SERIO_TAOSEVM = 0x34,
	SERIO_FUJITSU = 0x35,
	SERIO_ZHENHUA = 0x36,
	SERIO_INEXIO = 0x37,
	SERIO_TOUCHIT213 = 0x38,
	SERIO_W8001 = 0x39,
	SERIO_DYNAPRO = 0x3a,
	SERIO_HAMPSHIRE = 0x3b,
	SERIO_PS2MULT = 0x3c,
	SERIO_TSC40 = 0x3d,
};
#define SERIO_WACOM_IV	0x3e
#define SERIO_EGALAX	0x3f
enum {
	SERIO_PULSE8_CEC = 0x40,
	SERIO_RAINSHADOW_CEC = 0x41,
	SERIO_FSIA6B = 0x42,
	SERIO_EXTRON_DA_HD_4K_PLUS = 0x43,
};

#endif /* _UAPI_SERIO_H */
