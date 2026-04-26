#ifndef GOON_PKG_BASE_H
#define GOON_PKG_BASE_H

#include "goonos.h"

static const pkg base = {
    .name        = "base",
    .version     = "0.1.0",
    .src         = "https://example.invalid/goonos/base-0.1.0-x86_64.tar.zst",
    .sha256      = "0000000000000000000000000000000000000000000000000000000000000000",
    .deps        = NULL,
    .build_flags = "",
};

#endif
