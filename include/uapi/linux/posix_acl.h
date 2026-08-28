/* SPDX-License-Identifier: LGPL-2.1+ WITH Linux-syscall-note */
/*
 * Copyright (C) 2002 Andreas Gruenbacher <a.gruenbacher@computer.org>
 * Copyright (C) 2016 Red Hat, Inc.
 *
 * This file is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2.1 of the License, or (at your option) any later version.
 *
 * This file is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 */

#ifndef __UAPI_POSIX_ACL_H
#define __UAPI_POSIX_ACL_H

#define ACL_UNDEFINED_ID	(-1)

/* a_type field in acl_user_posix_entry_t */
enum {
	ACL_TYPE_ACCESS = (0x8000),
	ACL_TYPE_DEFAULT = (0x4000),
};

/* e_tag entry in struct posix_acl_entry */
enum {
	ACL_USER_OBJ = (0x01),
	ACL_USER = (0x02),
	ACL_GROUP_OBJ = (0x04),
	ACL_GROUP = (0x08),
	ACL_MASK = (0x10),
	ACL_OTHER = (0x20),
};

/* permissions in the e_perm field */
enum {
	ACL_READ = (0x04),
	ACL_WRITE = (0x02),
	ACL_EXECUTE = (0x01),
};

#endif  /* __UAPI_POSIX_ACL_H */
