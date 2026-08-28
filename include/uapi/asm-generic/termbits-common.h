/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef __ASM_GENERIC_TERMBITS_COMMON_H
#define __ASM_GENERIC_TERMBITS_COMMON_H

typedef unsigned char	cc_t;
typedef unsigned int	speed_t;

/* c_iflag bits */
enum { IGNBRK = 0x001 }; /* Ignore break condition */
enum { BRKINT = 0x002 }; /* Signal interrupt on break */
enum { IGNPAR = 0x004 }; /* Ignore characters with parity errors */
enum { PARMRK = 0x008 }; /* Mark parity and framing errors */
enum { INPCK = 0x010 }; /* Enable input parity check */
enum { ISTRIP = 0x020 }; /* Strip 8th bit off characters */
enum { INLCR = 0x040 }; /* Map NL to CR on input */
enum { IGNCR = 0x080 }; /* Ignore CR */
enum { ICRNL = 0x100 }; /* Map CR to NL on input */
enum { IXANY = 0x800 }; /* Any character will restart after stop */

/* c_oflag bits */
enum { OPOST = 0x01 }; /* Perform output processing */
enum { OCRNL = 0x08 };
enum { ONOCR = 0x10 };
enum { ONLRET = 0x20 };
enum { OFILL = 0x40 };
enum { OFDEL = 0x80 };

/* c_cflag bit meaning */
/* Common CBAUD rates */
enum { B0 = 0x00000000 }; /* hang up */
enum { B50 = 0x00000001 };
enum { B75 = 0x00000002 };
enum { B110 = 0x00000003 };
enum { B134 = 0x00000004 };
enum { B150 = 0x00000005 };
enum { B200 = 0x00000006 };
enum { B300 = 0x00000007 };
enum { B600 = 0x00000008 };
enum { B1200 = 0x00000009 };
enum { B1800 = 0x0000000a };
enum { B2400 = 0x0000000b };
enum { B4800 = 0x0000000c };
enum { B9600 = 0x0000000d };
#define B19200		0x0000000e
#define B38400		0x0000000f
#define EXTA		B19200
#define EXTB		B38400

enum { ADDRB = 0x20000000 }; /* address bit */
enum { CMSPAR = 0x40000000 }; /* mark or space (stick) parity */
enum { CRTSCTS = 0x80000000 }; /* flow control */

enum { IBSHIFT = 16 }; /* Shift from CBAUD to CIBAUD */

/* tcflow() ACTION argument and TCXONC use these */
enum {
	TCOOFF = 0, /* Suspend output */
	TCOON = 1, /* Restart suspended output */
};
enum {
	TCIOFF = 2, /* Send a STOP character */
	TCION = 3, /* Send a START character */
};

/* tcflush() QUEUE_SELECTOR argument and TCFLSH use these */
enum { TCIFLUSH = 0 }; /* Discard data received but not yet read */
enum { TCOFLUSH = 1 }; /* Discard data written but not yet sent */
enum { TCIOFLUSH = 2 }; /* Discard all pending data */

#endif /* __ASM_GENERIC_TERMBITS_COMMON_H */
