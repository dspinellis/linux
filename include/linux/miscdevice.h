/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_MISCDEVICE_H
#define _LINUX_MISCDEVICE_H
#include <linux/major.h>
#include <linux/list.h>
#include <linux/types.h>
#include <linux/device.h>

/*
 *	These allocations are managed by device@lanana.org. If you need
 *	an entry that is not assigned here, it can be moved and
 *	reassigned or dynamically set if a fixed value is not justified.
 */

enum { PSMOUSE_MINOR = 1 };
enum { MS_BUSMOUSE_MINOR = 2 }; /* unused */
enum { ATIXL_BUSMOUSE_MINOR = 3 }; /* unused */
/*#define AMIGAMOUSE_MINOR	4	FIXME OBSOLETE */
enum { ATARIMOUSE_MINOR = 5 }; /* unused */
enum { SUN_MOUSE_MINOR = 6 }; /* unused */
enum { APOLLO_MOUSE_MINOR = 7 }; /* unused */
enum { PC110PAD_MINOR = 9 }; /* unused */
/*#define ADB_MOUSE_MINOR	10	FIXME OBSOLETE */
enum { WATCHDOG_MINOR = 130 }; /* Watchdog timer     */
enum { TEMP_MINOR = 131 }; /* Temperature Sensor */
enum { APM_MINOR_DEV = 134 };
enum { RTC_MINOR = 135 };
/*#define EFI_RTC_MINOR		136	was EFI Time services */
enum { VHCI_MINOR = 137 };
enum { SUN_OPENPROM_MINOR = 139 };
enum { DMAPI_MINOR = 140 }; /* unused */
enum { NVRAM_MINOR = 144 };
enum { SBUS_FLASH_MINOR = 152 };
enum { SGI_MMTIMER = 153 };
enum { PMU_MINOR = 154 };
enum { STORE_QUEUE_MINOR = 155 }; /* unused */
enum { LCD_MINOR = 156 };
enum { AC_MINOR = 157 };
enum { BUTTON_MINOR = 158 }; /* Major 10, Minor 158, /dev/nwbutton */
enum { NWFLASH_MINOR = 160 }; /* MAJOR is 10 - miscdevice */
enum { ENVCTRL_MINOR = 162 };
enum { I2O_MINOR = 166 };
enum { UCTRL_MINOR = 174 };
enum { AGPGART_MINOR = 175 };
enum { TOSH_MINOR_DEV = 181 };
enum { HWRNG_MINOR = 183 };
/*#define MICROCODE_MINOR	184	unused */
enum { KEYPAD_MINOR = 185 };
enum { IRNET_MINOR = 187 };
enum { D7S_MINOR = 193 };
enum { VFIO_MINOR = 196 };
enum { PXA3XX_GCU_MINOR = 197 };
enum { TUN_MINOR = 200 };
enum { CUSE_MINOR = 203 };
enum {
	MPT_MINOR = 220,
	MPT2SAS_MINOR = 221,
	MPT3SAS_MINOR = 222,
};
enum { UINPUT_MINOR = 223 };
enum { MISC_MCELOG_MINOR = 227 };
enum { HPET_MINOR = 228 };
enum { FUSE_MINOR = 229 };
enum { SNAPSHOT_MINOR = 231 };
enum { KVM_MINOR = 232 };
enum { BTRFS_MINOR = 234 };
enum { AUTOFS_MINOR = 235 };
enum { MAPPER_CTRL_MINOR = 236 };
enum { LOOP_CTRL_MINOR = 237 };
enum { VHOST_NET_MINOR = 238 };
enum { UHID_MINOR = 239 };
enum { USERIO_MINOR = 240 };
enum { VHOST_VSOCK_MINOR = 241 };
enum { EISA_EEPROM_MINOR = 241 };
enum { RFKILL_MINOR = 242 };

/*
 * Misc char device minor code space division related to below macro:
 *
 * <  255  : Fixed minor code
 * == 255  : Indicator to request dynamic minor code
 * >  255  : Dynamic minor code requested, 1048320 minor codes totally.
 */
enum { MISC_DYNAMIC_MINOR = 255 };

struct miscdevice {
	int minor;
	const char *name;
	const struct file_operations *fops;
	struct list_head list;
	struct device *parent;
	struct device *this_device;
	const struct attribute_group **groups;
	const char *nodename;
	umode_t mode;
};

extern int misc_register(struct miscdevice *misc);
extern void misc_deregister(struct miscdevice *misc);

/*
 * Helper macro for drivers that don't do anything special in the initcall.
 * This helps to eliminate boilerplate code.
 */
#define builtin_misc_device(__misc_device) \
	builtin_driver(__misc_device, misc_register)

/*
 * Helper macro for drivers that don't do anything special in module init / exit
 * call. This helps to eliminate boilerplate code.
 */
#define module_misc_device(__misc_device) \
	module_driver(__misc_device, misc_register, misc_deregister)

#define MODULE_ALIAS_MISCDEV(minor)				\
	MODULE_ALIAS("char-major-" __stringify(MISC_MAJOR)	\
	"-" __stringify(minor))
#endif
