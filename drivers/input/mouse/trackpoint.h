/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * IBM TrackPoint PS/2 mouse driver
 *
 * Stephen Evanchik <evanchsa@gmail.com>
 */

#ifndef _TRACKPOINT_H
#define _TRACKPOINT_H

/*
 * These constants are from the TrackPoint System
 * Engineering documentation Version 4 from IBM Watson
 * research:
 *	http://wwwcssrv.almaden.ibm.com/trackpoint/download.html
 */

#define TP_COMMAND		0xE2	/* Commands start with this */

#define TP_READ_ID		0xE1	/* Sent for device identification */

/*
 * Valid first byte responses to the "Read Secondary ID" (0xE1) command.
 * 0x01 was the original IBM trackpoint, others implement very limited
 * subset of trackpoint features.
 */
enum {
	TP_VARIANT_IBM = 0x01,
	TP_VARIANT_ALPS = 0x02,
	TP_VARIANT_ELAN = 0x03,
	TP_VARIANT_NXP = 0x04,
	TP_VARIANT_JYT_SYNAPTICS = 0x05,
	TP_VARIANT_SYNAPTICS = 0x06,
};

/*
 * Commands
 */
enum {
	TP_RECALIB = 0x51, /* Recalibrate */
	TP_POWER_DOWN = 0x44, /* Can only be undone through HW reset */
	TP_EXT_DEV = 0x21, /* Determines if external device is connected (RO) */
	TP_EXT_BTN = 0x4B, /* Read extended button status */
};
#define TP_POR			0x7F	/* Execute Power on Reset */
enum {
	TP_POR_RESULTS = 0x25, /* Read Power on Self test results */
	TP_DISABLE_EXT = 0x40, /* Disable external pointing device */
	TP_ENABLE_EXT = 0x41, /* Enable external pointing device */
};

/*
 * Mode manipulation
 */
#define TP_SET_SOFT_TRANS	0x4E	/* Set mode */
enum {
	TP_CANCEL_SOFT_TRANS = 0xB9, /* Cancel mode */
	TP_SET_HARD_TRANS = 0x45, /* Mode can only be set */
};


/*
 * Register oriented commands/properties
 */
enum {
	TP_WRITE_MEM = 0x81,
	TP_READ_MEM = 0x80, /* Not used in this implementation */
};

/*
* RAM Locations for properties
 */
enum {
	TP_SENS = 0x4A, /* Sensitivity */
	TP_MB = 0x4C, /* Read Middle Button Status (RO) */
	TP_INERTIA = 0x4D, /* Negative Inertia */
	TP_SPEED = 0x60, /* Speed of TP Cursor */
	TP_REACH = 0x57, /* Backup for Z-axis press */
	TP_DRAGHYS = 0x58, /* Drag Hysteresis */
};
					/* (how hard it is to drag */
					/* with Z-axis pressed) */

enum { TP_DOUBLETAP = 0x58 }; /* TrackPoint doubletap register */

enum { TP_MINDRAG = 0x59 }; /* Minimum amount of force needed */
					/* to trigger dragging */

enum {
	TP_THRESH = 0x5C, /* Minimum value for a Z-axis press */
	TP_UP_THRESH = 0x5A, /* Used to generate a 'click' on Z-axis */
};
#define TP_Z_TIME		0x5E	/* How sharp of a press */
enum { TP_JENKS_CURV = 0x5D }; /* Minimum curvature for double click */
#define TP_DRIFT_TIME		0x5F	/* How long a 'hands off' condition */
					/* must last (x*107ms) for drift */
					/* correction to occur */

/*
 * Toggling Flag bits
 */
enum { TP_TOGGLE = 0x47 }; /* Toggle command */

enum {
	TP_TOGGLE_MB = 0x23, /* Disable/Enable Middle Button */
	TP_MASK_MB = 0x01,
	TP_TOGGLE_EXT_DEV = 0x23, /* Disable external device */
	TP_MASK_EXT_DEV = 0x02,
	TP_TOGGLE_DRIFT = 0x23, /* Drift Correction */
	TP_MASK_DRIFT = 0x80,
	TP_TOGGLE_BURST = 0x28, /* Burst Mode */
	TP_MASK_BURST = 0x80,
	TP_TOGGLE_PTSON = 0x2C, /* Press to Select */
	TP_MASK_PTSON = 0x01,
	TP_TOGGLE_HARD_TRANS = 0x2C, /* Alternate method to set Hard Transparency */
	TP_MASK_HARD_TRANS = 0x80,
	TP_TOGGLE_TWOHAND = 0x2D, /* Two handed */
	TP_MASK_TWOHAND = 0x01,
	TP_TOGGLE_STICKY_TWO = 0x2D, /* Sticky two handed */
	TP_MASK_STICKY_TWO = 0x04,
	TP_TOGGLE_SKIPBACK = 0x2D, /* Suppress movement after drag release */
	TP_MASK_SKIPBACK = 0x08,
	TP_TOGGLE_SOURCE_TAG = 0x20, /* Bit 3 of the first packet will be set to
					   to the origin of the packet (external or TP) */
	TP_MASK_SOURCE_TAG = 0x80,
	TP_TOGGLE_EXT_TAG = 0x22, /* Bit 3 of the first packet coming from the
					   external device will be forced to 1 */
	TP_MASK_EXT_TAG = 0x04,
};

/* Doubletap register values */
#define TP_DOUBLETAP_ENABLE	0xFF	/* Enable value */
#define TP_DOUBLETAP_DISABLE	0xFE	/* Disable value */

/* Power on Self Test Results */
enum { TP_POR_SUCCESS = 0x3B };

/*
 * Default power on values
 */
enum {
	TP_DEF_SENS = 0x80,
	TP_DEF_INERTIA = 0x06,
	TP_DEF_SPEED = 0x61,
	TP_DEF_REACH = 0x0A,
};

#define TP_DEF_DRAGHYS		0xFF
enum { TP_DEF_MINDRAG = 0x14 };

enum { TP_DEF_THRESH = 0x08 };
#define TP_DEF_UP_THRESH	0xFF
enum {
	TP_DEF_Z_TIME = 0x26,
	TP_DEF_JENKS_CURV = 0x87,
	TP_DEF_DRIFT_TIME = 0x05,
};

/* Toggles */
enum {
	TP_DEF_MB = 0x00,
	TP_DEF_PTSON = 0x00,
	TP_DEF_SKIPBACK = 0x00,
	TP_DEF_EXT_DEV = 0x00, /* 0 means enabled */
	TP_DEF_TWOHAND = 0x00,
	TP_DEF_SOURCE_TAG = 0x00,
};

#define MAKE_PS2_CMD(params, results, cmd) ((params<<12) | (results<<8) | (cmd))

struct trackpoint_data {
	u8 variant_id;
	u8 firmware_id;

	u8 sensitivity, speed, inertia, reach;
	u8 draghys, mindrag;
	u8 thresh, upthresh;
	u8 ztime, jenks;
	u8 drift_time;

	/* toggles */
	bool press_to_select;
	bool skipback;
	bool ext_dev;
};

int trackpoint_detect(struct psmouse *psmouse, bool set_properties);

#endif /* _TRACKPOINT_H */
