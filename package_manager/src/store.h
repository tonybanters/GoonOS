#ifndef GOON_STORE_H
#define GOON_STORE_H

#include "hash.h"

#define GOON_ROOT             "/goon"
#define GOON_STORE_ROOT       GOON_ROOT "/store"
#define GOON_GENERATIONS_ROOT GOON_ROOT "/generations"
#define GOON_DB_ROOT          GOON_ROOT "/db"

/**
 * store_path - content-addressed location of an installed artifact.
 * @hash: hash of the build inputs that produced this artifact
 * @name: package name
 * @version: package version
 *
 * Materialized on disk as /goon/store/{hash}-{name}-{version}/.
 * The directory is immutable once written.
 */
typedef struct {
    goon_hash   hash;
    const char *name;
    const char *version;
} store_path;

#endif
