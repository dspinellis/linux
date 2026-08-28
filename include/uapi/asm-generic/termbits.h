/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef __ASM_GENERIC_TERMBITS_H
#define __ASM_GENERIC_TERMBITS_H

#include <asm-generic/termbits-common.h>

typedef unsigned int	tcflag_t;

enum { NCCS = 19 };
struct termios {
	tcflag_t c_iflag;		/* input mode flags */
	tcflag_t c_oflag;		/* output mode flags */
	tcflag_t c_cflag;		/* control mode flags */
	tcflag_t c_lflag;		/* local mode flags */
	cc_t c_line;			/* line discipline */
	cc_t c_cc[NCCS];		/* control characters */
};

struct termios2 {
	tcflag_t c_iflag;		/* input mode flags */
	tcflag_t c_oflag;		/* output mode flags */
	tcflag_t c_cflag;		/* control mode flags */
	tcflag_t c_lflag;		/* local mode flags */
	cc_t c_line;			/* line discipline */
	cc_t c_cc[NCCS];		/* control characters */
	speed_t c_ispeed;		/* input speed */
	speed_t c_ospeed;		/* output speed */
};

struct ktermios {
	tcflag_t c_iflag;		/* input mode flags */
	tcflag_t c_oflag;		/* output mode flags */
	tcflag_t c_cflag;		/* control mode flags */
	tcflag_t c_lflag;		/* local mode flags */
	cc_t c_line;			/* line discipline */
	cc_t c_cc[NCCS];		/* control characters */
	speed_t c_ispeed;		/* input speed */
	speed_t c_ospeed;		/* output speed */
};

/* c_cc characters */
enum { VINTR = 0 };
enum { VQUIT = 1 };
enum { VERASE = 2 };
enum { VKILL = 3 };
enum { VEOF = 4 };
enum { VTIME = 5 };
enum { VMIN = 6 };
enum { VSWTC = 7 };
enum {
	VSTART = 8,
	VSTOP = 9,
};
enum { VSUSP = 10 };
enum { VEOL = 11 };
enum { VREPRINT = 12 };
enum { VDISCARD = 13 };
enum { VWERASE = 14 };
enum { VLNEXT = 15 };
enum { VEOL2 = 16 };

/* c_iflag bits */
enum { IUCLC = 0x0200 };
enum {
	IXON = 0x0400,
	IXOFF = 0x1000,
};
enum { IMAXBEL = 0x2000 };
enum { IUTF8 = 0x4000 };

/* c_oflag bits */
enum { OLCUC = 0x00002 };
enum { ONLCR = 0x00004 };
enum { NLDLY = 0x00100 };
enum { NL0 = 0x00000 };
enum { NL1 = 0x00100 };
enum { CRDLY = 0x00600 };
enum { CR0 = 0x00000 };
enum { CR1 = 0x00200 };
enum { CR2 = 0x00400 };
enum { CR3 = 0x00600 };
enum {
	TABDLY = 0x01800,
	TAB0 = 0x00000,
	TAB1 = 0x00800,
	TAB2 = 0x01000,
	TAB3 = 0x01800,
};
enum { XTABS = 0x01800 };
enum { BSDLY = 0x02000 };
enum { BS0 = 0x00000 };
enum { BS1 = 0x02000 };
enum { VTDLY = 0x04000 };
enum { VT0 = 0x00000 };
enum { VT1 = 0x04000 };
enum { FFDLY = 0x08000 };
enum { FF0 = 0x00000 };
enum { FF1 = 0x08000 };

/* c_cflag bit meaning */
#define CBAUD		0x0000100f
enum { CSIZE = 0x00000030 };
enum { CS5 = 0x00000000 };
enum { CS6 = 0x00000010 };
enum { CS7 = 0x00000020 };
enum { CS8 = 0x00000030 };
enum { CSTOPB = 0x00000040 };
enum { CREAD = 0x00000080 };
enum {
	PARENB = 0x00000100,
	PARODD = 0x00000200,
};
enum { HUPCL = 0x00000400 };
enum { CLOCAL = 0x00000800 };
enum { CBAUDEX = 0x00001000 };
enum { BOTHER = 0x00001000 };
enum { B57600 = 0x00001001 };
enum { B115200 = 0x00001002 };
enum { B230400 = 0x00001003 };
enum { B460800 = 0x00001004 };
enum { B500000 = 0x00001005 };
enum { B576000 = 0x00001006 };
enum { B921600 = 0x00001007 };
enum { B1000000 = 0x00001008 };
enum { B1152000 = 0x00001009 };
enum { B1500000 = 0x0000100a };
enum { B2000000 = 0x0000100b };
enum { B2500000 = 0x0000100c };
enum { B3000000 = 0x0000100d };
#define   B3500000	0x0000100e
#define   B4000000	0x0000100f
#define CIBAUD		0x100f0000	/* input baud rate */

/* c_lflag bits */
enum { ISIG = 0x00001 };
enum { ICANON = 0x00002 };
enum { XCASE = 0x00004 };
enum {
	ECHO = 0x00008,
	ECHOE = 0x00010,
	ECHOK = 0x00020,
	ECHONL = 0x00040,
};
enum { NOFLSH = 0x00080 };
enum { TOSTOP = 0x00100 };
enum {
	ECHOCTL = 0x00200,
	ECHOPRT = 0x00400,
	ECHOKE = 0x00800,
};
enum { FLUSHO = 0x01000 };
enum { PENDIN = 0x04000 };
enum { IEXTEN = 0x08000 };
enum { EXTPROC = 0x10000 };

/* tcsetattr uses these */
enum {
	TCSANOW = 0,
	TCSADRAIN = 1,
	TCSAFLUSH = 2,
};

#endif /* __ASM_GENERIC_TERMBITS_H */
