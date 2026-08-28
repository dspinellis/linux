/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI_LINUX_TTY_H
#define _UAPI_LINUX_TTY_H

/*
 * 'tty.h' defines some structures used by tty_io.c and some defines.
 */

/* line disciplines */
enum { N_TTY = 0 };
enum { N_SLIP = 1 };
#define N_MOUSE		2
enum { N_PPP = 3 };
enum { N_STRIP = 4 };
enum { N_AX25 = 5 };
enum { N_X25 = 6 }; /* X.25 async */
enum { N_6PACK = 7 };
enum { N_MASC = 8 }; /* Reserved for Mobitex module <kaz@cafe.net> */
enum { N_R3964 = 9 }; /* Reserved for Simatic R3964 module */
enum { N_PROFIBUS_FDL = 10 }; /* Reserved for Profibus */
enum { N_IRDA = 11 }; /* Linux IrDa - http://irda.sourceforge.net/ */
enum { N_SMSBLOCK = 12 }; /* SMS block mode - for talking to GSM data */
				/* cards about SMS messages */
enum { N_HDLC = 13 }; /* synchronous HDLC */
enum { N_SYNC_PPP = 14 }; /* synchronous PPP */
enum { N_HCI = 15 }; /* Bluetooth HCI UART */
enum { N_GIGASET_M101 = 16 }; /* Siemens Gigaset M101 serial DECT adapter */
enum { N_SLCAN = 17 }; /* Serial / USB serial CAN Adaptors */
enum { N_PPS = 18 }; /* Pulse per Second */
enum { N_V253 = 19 }; /* Codec control over voice modem */
enum { N_CAIF = 20 }; /* CAIF protocol for talking to modems */
enum { N_GSM0710 = 21 }; /* GSM 0710 Mux */
enum {
	N_TI_WL = 22, /* for TI's WL BT, FM, GPS combo chips */
	N_TRACESINK = 23, /* Trace data routing for MIPI P1149.7 */
	N_TRACEROUTER = 24, /* Trace data routing for MIPI P1149.7 */
};
enum { N_NCI = 25 }; /* NFC NCI UART */
enum { N_SPEAKUP = 26 }; /* Speakup communication with synths */
#define N_NULL		27	/* Null ldisc used for error handling */
enum { N_MCTP = 28 }; /* MCTP-over-serial */
enum { N_DEVELOPMENT = 29 }; /* Manual out-of-tree testing */
enum { N_CAN327 = 30 }; /* ELM327 based OBD-II interfaces */

/* Always the newest line discipline + 1 */
enum { NR_LDISCS = 31 };

#endif /* _UAPI_LINUX_TTY_H */
