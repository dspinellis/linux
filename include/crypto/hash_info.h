/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * Hash Info: Hash algorithms information
 *
 * Copyright (c) 2013 Dmitry Kasatkin <d.kasatkin@samsung.com>
 */

#ifndef _CRYPTO_HASH_INFO_H
#define _CRYPTO_HASH_INFO_H

#include <crypto/sha1.h>
#include <crypto/sha2.h>
#include <crypto/sha3.h>
#include <crypto/md5.h>
#include <crypto/streebog.h>

#include <uapi/linux/hash_info.h>

/* not defined in include/crypto/ */
enum {
	RMD128_DIGEST_SIZE = 16,
	RMD160_DIGEST_SIZE = 20,
	RMD256_DIGEST_SIZE = 32,
	RMD320_DIGEST_SIZE = 40,
};

/* not defined in include/crypto/ */
enum { WP512_DIGEST_SIZE = 64 };
enum { WP384_DIGEST_SIZE = 48 };
enum { WP256_DIGEST_SIZE = 32 };

/* not defined in include/crypto/ */
enum {
	TGR128_DIGEST_SIZE = 16,
	TGR160_DIGEST_SIZE = 20,
	TGR192_DIGEST_SIZE = 24,
};

/* not defined in include/crypto/ */
enum { SM3256_DIGEST_SIZE = 32 };

extern const char *const hash_algo_name[HASH_ALGO__LAST];
extern const int hash_digest_size[HASH_ALGO__LAST];

#endif /* _CRYPTO_HASH_INFO_H */
