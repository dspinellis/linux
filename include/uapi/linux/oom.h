/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI__INCLUDE_LINUX_OOM_H
#define _UAPI__INCLUDE_LINUX_OOM_H

/*
 * /proc/<pid>/oom_score_adj set to OOM_SCORE_ADJ_MIN disables oom killing for
 * pid.
 */
enum {
	OOM_SCORE_ADJ_MIN = (-1000),
	OOM_SCORE_ADJ_MAX = 1000,
};

/*
 * /proc/<pid>/oom_adj set to -17 protects from the oom killer for legacy
 * purposes.
 */
enum { OOM_DISABLE = (-17) };
/* inclusive */
enum {
	OOM_ADJUST_MIN = (-16),
	OOM_ADJUST_MAX = 15,
};

#endif /* _UAPI__INCLUDE_LINUX_OOM_H */
