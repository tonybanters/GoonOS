#ifndef GOONOS_H
#define GOONOS_H

#include <stddef.h>

/**
 * pkg - declarative package definition.
 * @name: package name, must be unique across the pkgs/ tree
 * @version: upstream version string
 * @src: fetch URL for the source or binary tarball
 * @sha256: hex sha256 of the fetched tarball
 * @deps: NULL-terminated array of pkg names this depends on
 * @build_flags: exact build flag string, hashed into the store path
 */
typedef struct {
    const char  *name;
    const char  *version;
    const char  *src;
    const char  *sha256;
    const char **deps;
    const char  *build_flags;
} pkg;

/**
 * service - runit service entry.
 * @name: service directory name under /etc/sv/
 * @enabled: nonzero if /var/service/<name> should be a symlink to /etc/sv/<name>
 * @after: NULL-terminated list of services this run script should sv-check first
 */
typedef struct {
    const char  *name;
    int          enabled;
    const char **after;
} service;

/**
 * user - declarative user account.
 * @name: login name
 * @shell: absolute path to the login shell
 * @home: absolute path to the home directory
 * @groups: NULL-terminated list of supplementary group names
 */
typedef struct {
    const char  *name;
    const char  *shell;
    const char  *home;
    const char **groups;
} user;

/**
 * boot - boot configuration.
 * @bootloader: bootloader name (e.g. "limine")
 * @kernel_pkg: name of the pkg providing the kernel image
 * @kernel_params: kernel command line, exactly as passed
 */
typedef struct {
    const char *bootloader;
    const char *kernel_pkg;
    const char *kernel_params;
} boot;

/**
 * goon_system - declarative system state.
 * @hostname: machine hostname
 * @boot: boot configuration
 * @pkgs: array of installed packages
 * @pkgs_count: length of @pkgs
 * @services: array of service definitions
 * @services_count: length of @services
 * @users: array of user accounts
 * @users_count: length of @users
 *
 * Instantiated as a single literal in config.h. `goon rebuild` reads
 * this value and converges the machine to match.
 */
typedef struct {
    const char    *hostname;
    boot           boot;
    const pkg     *pkgs;       size_t pkgs_count;
    const service *services;   size_t services_count;
    const user    *users;      size_t users_count;
} goon_system;

#endif
