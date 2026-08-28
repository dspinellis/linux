/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _LINUX_MAJOR_H
#define _LINUX_MAJOR_H

/*
 * This file has definitions for major device numbers.
 * For the device number assignments, see Documentation/admin-guide/devices.rst.
 */

enum { UNNAMED_MAJOR = 0 };
enum { MEM_MAJOR = 1 };
enum { RAMDISK_MAJOR = 1 };
enum { FLOPPY_MAJOR = 2 };
enum { PTY_MASTER_MAJOR = 2 };
enum { IDE0_MAJOR = 3 };
#define HD_MAJOR		IDE0_MAJOR
enum { PTY_SLAVE_MAJOR = 3 };
#define TTY_MAJOR		4
enum { TTYAUX_MAJOR = 5 };
enum { LP_MAJOR = 6 };
enum { VCS_MAJOR = 7 };
enum { LOOP_MAJOR = 7 };
enum {
	SCSI_DISK0_MAJOR = 8,
	SCSI_TAPE_MAJOR = 9,
};
enum { MD_MAJOR = 9 };
enum { MISC_MAJOR = 10 };
enum { SCSI_CDROM_MAJOR = 11 };
enum { MUX_MAJOR = 11 }; /* PA-RISC only */
enum { XT_DISK_MAJOR = 13 };
enum { INPUT_MAJOR = 13 };
enum { SOUND_MAJOR = 14 };
enum { CDU31A_CDROM_MAJOR = 15 };
enum { JOYSTICK_MAJOR = 15 };
enum { GOLDSTAR_CDROM_MAJOR = 16 };
enum { OPTICS_CDROM_MAJOR = 17 };
enum { SANYO_CDROM_MAJOR = 18 };
enum { MITSUMI_X_CDROM_MAJOR = 20 };
enum { MFM_ACORN_MAJOR = 21 }; /* ARM Linux /dev/mfm */
enum { SCSI_GENERIC_MAJOR = 21 };
enum { IDE1_MAJOR = 22 };
enum {
	DIGICU_MAJOR = 22,
	DIGI_MAJOR = 23,
};
enum { MITSUMI_CDROM_MAJOR = 23 };
enum { CDU535_CDROM_MAJOR = 24 };
enum { STL_SERIALMAJOR = 24 };
enum { MATSUSHITA_CDROM_MAJOR = 25 };
enum { STL_CALLOUTMAJOR = 25 };
enum { MATSUSHITA_CDROM2_MAJOR = 26 };
enum { QIC117_TAPE_MAJOR = 27 };
enum {
	MATSUSHITA_CDROM3_MAJOR = 27,
	MATSUSHITA_CDROM4_MAJOR = 28,
};
enum { STL_SIOMEMMAJOR = 28 };
enum { ACSI_MAJOR = 28 };
enum { AZTECH_CDROM_MAJOR = 29 };
enum { FB_MAJOR = 29 }; /* /dev/fb* framebuffers */
enum { MTD_BLOCK_MAJOR = 31 };
enum { CM206_CDROM_MAJOR = 32 };
enum {
	IDE2_MAJOR = 33,
	IDE3_MAJOR = 34,
};
enum { Z8530_MAJOR = 34 };
enum { XPRAM_MAJOR = 35 }; /* Expanded storage on S/390: "slow ram"*/
enum { NETLINK_MAJOR = 36 };
enum { PS2ESDI_MAJOR = 36 };
enum { IDETAPE_MAJOR = 37 };
enum { Z2RAM_MAJOR = 37 };
enum { APBLOCK_MAJOR = 38 }; /* AP1000 Block device */
enum { DDV_MAJOR = 39 }; /* AP1000 DDV block device */
enum { NBD_MAJOR = 43 }; /* Network block device	*/
enum { RISCOM8_NORMAL_MAJOR = 48 };
enum { DAC960_MAJOR = 48 }; /* 48..55 */
enum { RISCOM8_CALLOUT_MAJOR = 49 };
enum { MKISS_MAJOR = 55 };
enum { DSP56K_MAJOR = 55 }; /* DSP56001 processor device */

enum {
	IDE4_MAJOR = 56,
	IDE5_MAJOR = 57,
};

enum {
	SCSI_DISK1_MAJOR = 65,
	SCSI_DISK2_MAJOR = 66,
	SCSI_DISK3_MAJOR = 67,
	SCSI_DISK4_MAJOR = 68,
	SCSI_DISK5_MAJOR = 69,
	SCSI_DISK6_MAJOR = 70,
	SCSI_DISK7_MAJOR = 71,
};

enum {
	COMPAQ_SMART2_MAJOR = 72,
	COMPAQ_SMART2_MAJOR1 = 73,
	COMPAQ_SMART2_MAJOR2 = 74,
	COMPAQ_SMART2_MAJOR3 = 75,
	COMPAQ_SMART2_MAJOR4 = 76,
	COMPAQ_SMART2_MAJOR5 = 77,
	COMPAQ_SMART2_MAJOR6 = 78,
	COMPAQ_SMART2_MAJOR7 = 79,
};

enum {
	SPECIALIX_NORMAL_MAJOR = 75,
	SPECIALIX_CALLOUT_MAJOR = 76,
};

enum { AURORA_MAJOR = 79 };

enum { I2O_MAJOR = 80 }; /* 80->87 */

enum { SHMIQ_MAJOR = 85 }; /* Linux/mips, SGI /dev/shmiq */
enum { SCSI_CHANGER_MAJOR = 86 };

enum {
	IDE6_MAJOR = 88,
	IDE7_MAJOR = 89,
	IDE8_MAJOR = 90,
};
enum { MTD_CHAR_MAJOR = 90 };
enum { IDE9_MAJOR = 91 };

enum { DASD_MAJOR = 94 };

enum { MDISK_MAJOR = 95 };

enum { UBD_MAJOR = 98 };

enum { PP_MAJOR = 99 };
enum { JSFD_MAJOR = 99 };

enum { PHONE_MAJOR = 100 };

enum {
	COMPAQ_CISS_MAJOR = 104,
	COMPAQ_CISS_MAJOR1 = 105,
	COMPAQ_CISS_MAJOR2 = 106,
	COMPAQ_CISS_MAJOR3 = 107,
	COMPAQ_CISS_MAJOR4 = 108,
	COMPAQ_CISS_MAJOR5 = 109,
	COMPAQ_CISS_MAJOR6 = 110,
	COMPAQ_CISS_MAJOR7 = 111,
};

enum {
	VIODASD_MAJOR = 112,
	VIOCD_MAJOR = 113,
};

enum { ATARAID_MAJOR = 114 };

enum {
	SCSI_DISK8_MAJOR = 128,
	SCSI_DISK9_MAJOR = 129,
	SCSI_DISK10_MAJOR = 130,
	SCSI_DISK11_MAJOR = 131,
	SCSI_DISK12_MAJOR = 132,
	SCSI_DISK13_MAJOR = 133,
	SCSI_DISK14_MAJOR = 134,
	SCSI_DISK15_MAJOR = 135,
};

enum {
	UNIX98_PTY_MASTER_MAJOR = 128,
	UNIX98_PTY_MAJOR_COUNT = 8,
};
#define UNIX98_PTY_SLAVE_MAJOR	(UNIX98_PTY_MASTER_MAJOR+UNIX98_PTY_MAJOR_COUNT)

enum { DRBD_MAJOR = 147 };
enum { RTF_MAJOR = 150 };
enum { RAW_MAJOR = 162 };

enum {
	USB_ACM_MAJOR = 166,
	USB_ACM_AUX_MAJOR = 167,
	USB_CHAR_MAJOR = 180,
};

enum { MMC_BLOCK_MAJOR = 179 };

enum { VXVM_MAJOR = 199 }; /* VERITAS volume i/o driver    */
enum { VXSPEC_MAJOR = 200 }; /* VERITAS volume config driver */
enum { VXDMP_MAJOR = 201 }; /* VERITAS volume multipath driver */

enum { XENVBD_MAJOR = 202 }; /* Xen virtual block device */

enum { MSR_MAJOR = 202 };
enum { CPUID_MAJOR = 203 };

enum { OSST_MAJOR = 206 }; /* OnStream-SCx0 SCSI tape */

enum {
	IBM_TTY3270_MAJOR = 227,
	IBM_FS3270_MAJOR = 228,
};

enum { VIOTAPE_MAJOR = 230 };

enum { BLOCK_EXT_MAJOR = 259 };
enum { SCSI_OSD_MAJOR = 260 }; /* open-osd's OSD scsi device */

#endif
