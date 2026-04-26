#ifndef GOON_HASH_H
#define GOON_HASH_H

#define GOON_HASH_HEX_LEN 64

/**
 * goon_hash - sha256 of build inputs, encoded as lowercase hex.
 * @hex: null-terminated hex string of length GOON_HASH_HEX_LEN
 *
 * Inputs hashed: source sha256, all dep store paths (recursive),
 * build flags, compiler version. Identical inputs yield the same
 * hash; this is the cache key for the store.
 */
typedef struct {
    char hex[GOON_HASH_HEX_LEN + 1];
} goon_hash;

#endif
