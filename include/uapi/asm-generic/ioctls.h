/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef __ASM_GENERIC_IOCTLS_H
#define __ASM_GENERIC_IOCTLS_H

#include <linux/ioctl.h>

/*
 * These are the most common definitions for tty ioctl numbers.
 * Most of them do not use the recommended _IOC(), but there is
 * probably some source code out there hardcoding the number,
 * so we might as well use them for all new platforms.
 *
 * The architectures that use different values here typically
 * try to be compatible with some Unix variants for the same
 * architecture.
 */

/* 0x54 is just a magic number to make these relatively unique ('T') */

enum { TCGETS = 0x5401 };
enum {
	TCSETS = 0x5402,
	TCSETSW = 0x5403,
	TCSETSF = 0x5404,
};
enum { TCGETA = 0x5405 };
enum {
	TCSETA = 0x5406,
	TCSETAW = 0x5407,
	TCSETAF = 0x5408,
	TCSBRK = 0x5409,
};
enum { TCXONC = 0x540A };
enum { TCFLSH = 0x540B };
enum {
	TIOCEXCL = 0x540C,
	TIOCNXCL = 0x540D,
};
#define TIOCSCTTY	0x540E
#define TIOCGPGRP	0x540F
enum {
	TIOCSPGRP = 0x5410,
	TIOCOUTQ = 0x5411,
	TIOCSTI = 0x5412,
	TIOCGWINSZ = 0x5413,
	TIOCSWINSZ = 0x5414,
	TIOCMGET = 0x5415,
	TIOCMBIS = 0x5416,
	TIOCMBIC = 0x5417,
	TIOCMSET = 0x5418,
	TIOCGSOFTCAR = 0x5419,
	TIOCSSOFTCAR = 0x541A,
};
enum { FIONREAD = 0x541B };
#define TIOCINQ		FIONREAD
enum {
	TIOCLINUX = 0x541C,
	TIOCCONS = 0x541D,
};
#define TIOCGSERIAL	0x541E
#define TIOCSSERIAL	0x541F
enum { TIOCPKT = 0x5420 };
enum { FIONBIO = 0x5421 };
enum {
	TIOCNOTTY = 0x5422,
	TIOCSETD = 0x5423,
	TIOCGETD = 0x5424,
};
enum { TCSBRKP = 0x5425 }; /* Needed for POSIX tcsendbreak() */
enum {
	TIOCSBRK = 0x5427, /* BSD compatibility */
	TIOCCBRK = 0x5428, /* BSD compatibility */
	TIOCGSID = 0x5429, /* Return the session ID of FD */
};
#define TCGETS2		_IOR('T', 0x2A, struct termios2)
#define TCSETS2		_IOW('T', 0x2B, struct termios2)
#define TCSETSW2	_IOW('T', 0x2C, struct termios2)
#define TCSETSF2	_IOW('T', 0x2D, struct termios2)
#define TIOCGRS485	0x542E
#ifndef TIOCSRS485
#define TIOCSRS485	0x542F
#endif
#define TIOCGPTN	_IOR('T', 0x30, unsigned int) /* Get Pty Number (of pty-mux device) */
#define TIOCSPTLCK	_IOW('T', 0x31, int)  /* Lock/unlock Pty */
#define TIOCGDEV	_IOR('T', 0x32, unsigned int) /* Get primary device node of /dev/console */
#define TCGETX		0x5432 /* SYS5 TCGETX compatibility */
enum {
	TCSETX = 0x5433,
	TCSETXF = 0x5434,
	TCSETXW = 0x5435,
};
#define TIOCSIG		_IOW('T', 0x36, int)  /* pty: generate signal */
enum { TIOCVHANGUP = 0x5437 };
#define TIOCGPKT	_IOR('T', 0x38, int) /* Get packet mode state */
#define TIOCGPTLCK	_IOR('T', 0x39, int) /* Get Pty lock state */
#define TIOCGEXCL	_IOR('T', 0x40, int) /* Get exclusive mode state */
#define TIOCGPTPEER	_IO('T', 0x41) /* Safely open the slave */
#define TIOCGISO7816	_IOR('T', 0x42, struct serial_iso7816)
#define TIOCSISO7816	_IOWR('T', 0x43, struct serial_iso7816)

enum {
	FIONCLEX = 0x5450,
	FIOCLEX = 0x5451,
	FIOASYNC = 0x5452,
};
enum {
	TIOCSERCONFIG = 0x5453,
	TIOCSERGWILD = 0x5454,
	TIOCSERSWILD = 0x5455,
	TIOCGLCKTRMIOS = 0x5456,
	TIOCSLCKTRMIOS = 0x5457,
	TIOCSERGSTRUCT = 0x5458, /* For debugging only */
	TIOCSERGETLSR = 0x5459, /* Get line status register */
	TIOCSERGETMULTI = 0x545A, /* Get multiport config  */
	TIOCSERSETMULTI = 0x545B, /* Set multiport config */
};

enum {
	TIOCMIWAIT = 0x545C, /* wait for a change on serial input line(s) */
	TIOCGICOUNT = 0x545D, /* read serial port inline interrupt counts */
};

/*
 * Some arches already define FIOQSIZE due to a historical
 * conflict with a Hayes modem-specific ioctl value.
 */
#ifndef FIOQSIZE
# define FIOQSIZE	0x5460
#endif

/* Used for packet mode */
enum {
	TIOCPKT_DATA = 0,
	TIOCPKT_FLUSHREAD = 1,
	TIOCPKT_FLUSHWRITE = 2,
	TIOCPKT_STOP = 4,
	TIOCPKT_START = 8,
	TIOCPKT_NOSTOP = 16,
	TIOCPKT_DOSTOP = 32,
	TIOCPKT_IOCTL = 64,
};

enum { TIOCSER_TEMT = 0x01 }; /* Transmitter physically empty */

#endif /* __ASM_GENERIC_IOCTLS_H */
