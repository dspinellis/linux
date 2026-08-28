/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI_LINUX_ICMPV6_H
#define _UAPI_LINUX_ICMPV6_H

#include <linux/types.h>
#include <asm/byteorder.h>

struct icmp6hdr {

	__u8		icmp6_type;
	__u8		icmp6_code;
	__sum16		icmp6_cksum;


	union {
		__be32			un_data32[1];
		__be16			un_data16[2];
		__u8			un_data8[4];

		struct icmpv6_echo {
			__be16		identifier;
			__be16		sequence;
		} u_echo;

                struct icmpv6_nd_advt {
#if defined(__LITTLE_ENDIAN_BITFIELD)
                        __u32		reserved:5,
                        		override:1,
                        		solicited:1,
                        		router:1,
					reserved2:24;
#elif defined(__BIG_ENDIAN_BITFIELD)
                        __u32		router:1,
					solicited:1,
                        		override:1,
                        		reserved:29;
#else
#error	"Please fix <asm/byteorder.h>"
#endif						
                } u_nd_advt;

                struct icmpv6_nd_ra {
			__u8		hop_limit;
#if defined(__LITTLE_ENDIAN_BITFIELD)
			__u8		reserved:3,
					router_pref:2,
					home_agent:1,
					other:1,
					managed:1;

#elif defined(__BIG_ENDIAN_BITFIELD)
			__u8		managed:1,
					other:1,
					home_agent:1,
					router_pref:2,
					reserved:3;
#else
#error	"Please fix <asm/byteorder.h>"
#endif
			__be16		rt_lifetime;
                } u_nd_ra;

	} icmp6_dataun;

#define icmp6_identifier	icmp6_dataun.u_echo.identifier
#define icmp6_sequence		icmp6_dataun.u_echo.sequence
#define icmp6_pointer		icmp6_dataun.un_data32[0]
#define icmp6_mtu		icmp6_dataun.un_data32[0]
#define icmp6_unused		icmp6_dataun.un_data32[0]
#define icmp6_maxdelay		icmp6_dataun.un_data16[0]
#define icmp6_datagram_len	icmp6_dataun.un_data8[0]
#define icmp6_router		icmp6_dataun.u_nd_advt.router
#define icmp6_solicited		icmp6_dataun.u_nd_advt.solicited
#define icmp6_override		icmp6_dataun.u_nd_advt.override
#define icmp6_ndiscreserved	icmp6_dataun.u_nd_advt.reserved
#define icmp6_hop_limit		icmp6_dataun.u_nd_ra.hop_limit
#define icmp6_addrconf_managed	icmp6_dataun.u_nd_ra.managed
#define icmp6_addrconf_other	icmp6_dataun.u_nd_ra.other
#define icmp6_rt_lifetime	icmp6_dataun.u_nd_ra.rt_lifetime
#define icmp6_router_pref	icmp6_dataun.u_nd_ra.router_pref
};


enum {
	ICMPV6_ROUTER_PREF_LOW = 0x3,
	ICMPV6_ROUTER_PREF_MEDIUM = 0x0,
	ICMPV6_ROUTER_PREF_HIGH = 0x1,
	ICMPV6_ROUTER_PREF_INVALID = 0x2,
};

enum {
	ICMPV6_DEST_UNREACH = 1,
	ICMPV6_PKT_TOOBIG = 2,
	ICMPV6_TIME_EXCEED = 3,
	ICMPV6_PARAMPROB = 4,
};

enum { ICMPV6_ERRMSG_MAX = 127 };

enum { ICMPV6_INFOMSG_MASK = 0x80 };

enum {
	ICMPV6_ECHO_REQUEST = 128,
	ICMPV6_ECHO_REPLY = 129,
	ICMPV6_MGM_QUERY = 130,
	ICMPV6_MGM_REPORT = 131,
	ICMPV6_MGM_REDUCTION = 132,
};

enum {
	ICMPV6_NI_QUERY = 139,
	ICMPV6_NI_REPLY = 140,
};

enum { ICMPV6_MLD2_REPORT = 143 };

enum {
	ICMPV6_DHAAD_REQUEST = 144,
	ICMPV6_DHAAD_REPLY = 145,
	ICMPV6_MOBILE_PREFIX_SOL = 146,
	ICMPV6_MOBILE_PREFIX_ADV = 147,
};

enum {
	ICMPV6_MRDISC_ADV = 151,
	ICMPV6_MRDISC_SOL = 152,
};

enum { ICMPV6_MSG_MAX = 255 };

/*
 *	Codes for Destination Unreachable
 */
enum {
	ICMPV6_NOROUTE = 0,
	ICMPV6_ADM_PROHIBITED = 1,
	ICMPV6_NOT_NEIGHBOUR = 2,
	ICMPV6_ADDR_UNREACH = 3,
	ICMPV6_PORT_UNREACH = 4,
	ICMPV6_POLICY_FAIL = 5,
	ICMPV6_REJECT_ROUTE = 6,
};

/*
 *	Codes for Time Exceeded
 */
enum {
	ICMPV6_EXC_HOPLIMIT = 0,
	ICMPV6_EXC_FRAGTIME = 1,
};

/*
 *	Codes for Parameter Problem
 */
enum {
	ICMPV6_HDR_FIELD = 0,
	ICMPV6_UNK_NEXTHDR = 1,
	ICMPV6_UNK_OPTION = 2,
	ICMPV6_HDR_INCOMP = 3,
};

/* Codes for EXT_ECHO (PROBE) */
enum {
	ICMPV6_EXT_ECHO_REQUEST = 160,
	ICMPV6_EXT_ECHO_REPLY = 161,
};
/*
 *	constants for (set|get)sockopt
 */

enum { ICMPV6_FILTER = 1 };

/*
 *	ICMPV6 filter
 */

enum {
	ICMPV6_FILTER_BLOCK = 1,
	ICMPV6_FILTER_PASS = 2,
	ICMPV6_FILTER_BLOCKOTHERS = 3,
	ICMPV6_FILTER_PASSONLY = 4,
};

struct icmp6_filter {
	__u32		data[8];
};

/*
 *	Definitions for MLDv2
 */
enum {
	MLD2_MODE_IS_INCLUDE = 1,
	MLD2_MODE_IS_EXCLUDE = 2,
	MLD2_CHANGE_TO_INCLUDE = 3,
	MLD2_CHANGE_TO_EXCLUDE = 4,
	MLD2_ALLOW_NEW_SOURCES = 5,
	MLD2_BLOCK_OLD_SOURCES = 6,
};

#define MLD2_ALL_MCR_INIT { { { 0xff,0x02,0,0,0,0,0,0,0,0,0,0,0,0,0,0x16 } } }


#endif /* _UAPI_LINUX_ICMPV6_H */
