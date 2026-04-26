#include "goonos.h"

const goon_system cfg = {
    .hostname        = "goonos-btw",
    .boot            = { .bootloader = "limine" },
    .pkgs            = NULL, .pkgs_count     = 0,
    .services        = NULL, .services_count = 0,
    .users           = NULL, .users_count    = 0,
};
