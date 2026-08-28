/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
/*
 * File: linux/nfsacl.h
 *
 * (C) 2003 Andreas Gruenbacher <agruen@suse.de>
 */
#ifndef _UAPI__LINUX_NFSACL_H
#define _UAPI__LINUX_NFSACL_H

enum { NFS_ACL_PROGRAM = 100227 };

enum {
	ACLPROC2_NULL = 0,
	ACLPROC2_GETACL = 1,
	ACLPROC2_SETACL = 2,
	ACLPROC2_GETATTR = 3,
	ACLPROC2_ACCESS = 4,
};

enum {
	ACLPROC3_NULL = 0,
	ACLPROC3_GETACL = 1,
	ACLPROC3_SETACL = 2,
};


/* Flags for the getacl/setacl mode */
enum {
	NFS_ACL = 0x0001,
	NFS_ACLCNT = 0x0002,
	NFS_DFACL = 0x0004,
	NFS_DFACLCNT = 0x0008,
};
#define NFS_ACL_MASK		0x000f

/* Flag for Default ACL entries */
enum { NFS_ACL_DEFAULT = 0x1000 };

#endif /* _UAPI__LINUX_NFSACL_H */
