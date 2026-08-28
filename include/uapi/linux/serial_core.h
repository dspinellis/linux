/* SPDX-License-Identifier: GPL-2.0+ WITH Linux-syscall-note */
/*
 *  Copyright (C) 2000 Deep Blue Solutions Ltd.
 */
#ifndef _UAPILINUX_SERIAL_CORE_H
#define _UAPILINUX_SERIAL_CORE_H

#include <linux/serial.h>

/*
 * The type definitions.  These are from Ted Ts'o's serial.h
 * By historical reasons the values from 0 to 13 are defined
 * in the include/uapi/linux/serial.h, do not define them here.
 * Values 0 to 19 are used by setserial from busybox and must never
 * be modified.
 */
enum {
	PORT_NS16550A = 14,
	PORT_XSCALE = 15,
	PORT_RM9000 = 16, /* PMC-Sierra RM9xxx internal UART */
	PORT_OCTEON = 17, /* Cavium OCTEON internal UART */
	PORT_AR7 = 18, /* Texas Instruments AR7 internal UART */
	PORT_U6_16550A = 19, /* ST-Ericsson U6xxx internal UART */
	PORT_TEGRA = 20, /* NVIDIA Tegra internal UART */
	PORT_XR17D15X = 21, /* Exar XR17D15x UART */
	PORT_LPC3220 = 22, /* NXP LPC32xx SoC "Standard" UART */
	PORT_8250_CIR = 23, /* CIR infrared port, has its own driver */
	PORT_XR17V35X = 24, /* Exar XR17V35x UARTs */
	PORT_BRCM_TRUMANAGE = 25,
	PORT_ALTR_16550_F32 = 26, /* Altera 16550 UART with 32 FIFOs */
	PORT_ALTR_16550_F64 = 27, /* Altera 16550 UART with 64 FIFOs */
	PORT_ALTR_16550_F128 = 28, /* Altera 16550 UART with 128 FIFOs */
	PORT_RT2880 = 29, /* Ralink RT2880 internal UART */
	PORT_16550A_FSL64 = 30, /* Freescale 16550 UART with 64 FIFOs */
};

/*
 * ARM specific type numbers.  These are not currently guaranteed
 * to be implemented, and will change in the future.  These are
 * separate so any additions to the old serial.c that occur before
 * we are merged can be easily merged here.
 */
enum {
	PORT_PXA = 31,
	PORT_AMBA = 32,
	PORT_CLPS711X = 33,
	PORT_SA1100 = 34,
	PORT_UART00 = 35,
	PORT_OWL = 36,
	PORT_21285 = 37,
};

/* Sparc type numbers.  */
enum {
	PORT_SUNZILOG = 38,
	PORT_SUNSAB = 39,
};

/* Nuvoton UART */
enum { PORT_NPCM = 40 };

/* NVIDIA Tegra Combined UART */
enum { PORT_TEGRA_TCU = 41 };

/* ASPEED AST2x00 virtual UART */
enum { PORT_ASPEED_VUART = 42 };

/* Intel EG20 */
enum {
	PORT_PCH_8LINE = 44,
	PORT_PCH_2LINE = 45,
};

/* DEC */
enum {
	PORT_DZ = 46,
	PORT_ZS = 47,
};

/* Parisc type numbers. */
enum { PORT_MUX = 48 };

/* Atmel AT91 SoC */
enum { PORT_ATMEL = 49 };

/* Macintosh Zilog type numbers */
enum {
	PORT_MAC_ZILOG = 50, /* m68k : not yet implemented */
	PORT_PMAC_ZILOG = 51,
};

/* SH-SCI */
enum {
	PORT_SCI = 52,
	PORT_SCIF = 53,
	PORT_IRDA = 54,
};

/* SGI IP22 aka Indy / Challenge S / Indigo 2 */
enum { PORT_IP22ZILOG = 56 };

/* PPC CPM type number */
enum { PORT_CPM = 58 };

/* MPC52xx (and MPC512x) type numbers */
enum { PORT_MPC52xx = 59 };

/* IBM icom */
enum { PORT_ICOM = 60 };

/* Motorola i.MX SoC */
enum { PORT_IMX = 62 };

/* TXX9 type number */
enum { PORT_TXX9 = 64 };

/*Digi jsm */
enum { PORT_JSM = 69 };

/* SUN4V Hypervisor Console */
enum { PORT_SUNHV = 72 };

/* Xilinx uartlite */
enum { PORT_UARTLITE = 74 };

/* Broadcom BCM7271 UART */
enum { PORT_BCM7271 = 76 };

/* Broadcom SB1250, etc. SOC */
enum { PORT_SB1250_DUART = 77 };

/* Freescale ColdFire */
enum { PORT_MCF = 78 };

enum { PORT_SC26XX = 82 };

/* SH-SCI */
enum { PORT_SCIFA = 83 };

enum { PORT_S3C6400 = 84 };

/* MAX3100 */
enum { PORT_MAX3100 = 86 };

/* Timberdale UART */
enum { PORT_TIMBUART = 87 };

/* Qualcomm MSM SoCs */
enum { PORT_MSM = 88 };

/* BCM63xx family SoCs */
enum { PORT_BCM63XX = 89 };

/* Aeroflex Gaisler GRLIB APBUART */
enum { PORT_APBUART = 90 };

/* Altera UARTs */
enum {
	PORT_ALTERA_JTAGUART = 91,
	PORT_ALTERA_UART = 92,
};

/* SH-SCI */
enum { PORT_SCIFB = 93 };

/* MAX310X */
enum { PORT_MAX310X = 94 };

/* TI DA8xx/66AK2x */
enum { PORT_DA830 = 95 };

/* TI OMAP-UART */
enum { PORT_OMAP = 96 };

/* VIA VT8500 SoC */
enum { PORT_VT8500 = 97 };

/* Cadence (Xilinx Zynq) UART */
enum { PORT_XUARTPS = 98 };

/* Atheros AR933X SoC */
enum { PORT_AR933X = 99 };

/* MCHP 16550A UART with 256 byte FIFOs */
enum { PORT_MCHP16550A = 100 };

/* ARC (Synopsys) on-chip UART */
enum { PORT_ARC = 101 };

/* Rocketport EXPRESS/INFINITY */
enum { PORT_RP2 = 102 };

/* Freescale lpuart */
enum { PORT_LPUART = 103 };

/* SH-SCI */
enum { PORT_HSCIF = 104 };

/* ST ASC type numbers */
enum { PORT_ASC = 105 };

/* MEN 16z135 UART */
enum { PORT_MEN_Z135 = 107 };

/* SC16IS7xx */
enum { PORT_SC16IS7XX = 108 };

/* MESON */
enum { PORT_MESON = 109 };

/* Conexant Digicolor */
enum { PORT_DIGICOLOR = 110 };

/* SPRD SERIAL  */
enum { PORT_SPRD = 111 };

/* STM32 USART */
enum { PORT_STM32 = 113 };

/* MVEBU UART */
enum { PORT_MVEBU = 114 };

/* Microchip PIC32 UART */
enum { PORT_PIC32 = 115 };

/* MPS2 UART */
enum { PORT_MPS2UART = 116 };

/* MediaTek BTIF */
enum { PORT_MTK_BTIF = 117 };

/* RDA UART */
enum { PORT_RDA = 118 };

/* Socionext Milbeaut UART */
enum { PORT_MLB_USIO = 119 };

/* SiFive UART */
enum { PORT_SIFIVE_V0 = 120 };

/* Sunix UART */
enum { PORT_SUNIX = 121 };

/* Freescale LINFlexD UART */
enum { PORT_LINFLEXUART = 122 };

/* Sunplus UART */
enum { PORT_SUNPLUS = 123 };

/* Generic type identifier for ports which type is not important to userspace. */
enum { PORT_GENERIC = (-1) };

#endif /* _UAPILINUX_SERIAL_CORE_H */
