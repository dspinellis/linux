/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI_LINUX_WAIT_H
#define _UAPI_LINUX_WAIT_H

enum { WNOHANG = 0x00000001 };
enum { WUNTRACED = 0x00000002 };
#define WSTOPPED	WUNTRACED
enum { WEXITED = 0x00000004 };
enum { WCONTINUED = 0x00000008 };
enum { WNOWAIT = 0x01000000 }; /* Don't reap, just poll status.  */

enum {
	__WNOTHREAD = 0x20000000, /* Don't wait on children of other threads in this group */
	__WALL = 0x40000000, /* Wait on all children, regardless of type */
	__WCLONE = 0x80000000, /* Wait only on non-SIGCHLD children */
};

/* First argument to waitid: */
enum { P_ALL = 0 };
enum {
	P_PID = 1,
	P_PGID = 2,
	P_PIDFD = 3,
};


#endif /* _UAPI_LINUX_WAIT_H */
