/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
/*
 *  linux/include/linux/nfs_fs.h
 *
 *  Copyright (C) 1992  Rick Sladkey
 *
 *  OS-specific nfs filesystem definitions and declarations
 */

#ifndef _UAPI_LINUX_NFS_FS_H
#define _UAPI_LINUX_NFS_FS_H

#include <linux/magic.h>

/* Default timeout values */
enum {
	NFS_DEF_UDP_TIMEO = (11),
	NFS_DEF_UDP_RETRANS = (3),
	NFS_DEF_TCP_TIMEO = (600),
	NFS_DEF_TCP_RETRANS = (2),
};

#define NFS_MAX_UDP_TIMEOUT	(60*HZ)
#define NFS_MAX_TCP_TIMEOUT	(600*HZ)

enum {
	NFS_DEF_ACREGMIN = (3),
	NFS_DEF_ACREGMAX = (60),
	NFS_DEF_ACDIRMIN = (30),
	NFS_DEF_ACDIRMAX = (60),
};

/*
 * When flushing a cluster of dirty pages, there can be different
 * strategies:
 */
enum {
	FLUSH_SYNC = 1, /* file being synced, or contention */
	FLUSH_STABLE = 4, /* commit to stable storage */
	FLUSH_LOWPRI = 8, /* low priority background flush */
	FLUSH_HIGHPRI = 16, /* high priority memory reclaim flush */
	FLUSH_COND_STABLE = 32, /* conditional stable write - only stable
					 * if everything fits in one RPC */
};


/*
 * NFS debug flags
 */
enum {
	NFSDBG_VFS = 0x0001,
	NFSDBG_DIRCACHE = 0x0002,
	NFSDBG_LOOKUPCACHE = 0x0004,
	NFSDBG_PAGECACHE = 0x0008,
	NFSDBG_PROC = 0x0010,
	NFSDBG_XDR = 0x0020,
	NFSDBG_FILE = 0x0040,
	NFSDBG_ROOT = 0x0080,
	NFSDBG_CALLBACK = 0x0100,
	NFSDBG_CLIENT = 0x0200,
	NFSDBG_MOUNT = 0x0400,
	NFSDBG_FSCACHE = 0x0800, /* unused */
	NFSDBG_PNFS = 0x1000,
	NFSDBG_PNFS_LD = 0x2000,
	NFSDBG_STATE = 0x4000,
	NFSDBG_XATTRCACHE = 0x8000,
};
#define NFSDBG_ALL		0xFFFF


#endif /* _UAPI_LINUX_NFS_FS_H */
