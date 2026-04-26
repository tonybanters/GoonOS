#include <stdio.h>
#include <string.h>

static int cmd_install(int argc, char **argv) {
    (void)argc; (void)argv;
    fprintf(stderr, "goon install: not implemented\n");
    return 1;
}

static int cmd_rebuild(int argc, char **argv) {
    (void)argc; (void)argv;
    fprintf(stderr, "goon rebuild: not implemented\n");
    return 1;
}

static int cmd_rollback(int argc, char **argv) {
    (void)argc; (void)argv;
    fprintf(stderr, "goon rollback: not implemented\n");
    return 1;
}

static int cmd_diff(int argc, char **argv) {
    (void)argc; (void)argv;
    fprintf(stderr, "goon diff: not implemented\n");
    return 1;
}

static int cmd_gc(int argc, char **argv) {
    (void)argc; (void)argv;
    fprintf(stderr, "goon gc: not implemented\n");
    return 1;
}

static void usage(FILE *f) {
    fprintf(f,
        "usage: goon <command> [args]\n"
        "\n"
        "commands:\n"
        "  install <pkg>       install a package\n"
        "  rebuild             converge system to config.h\n"
        "  rollback [--to N]   revert to previous (or specific) generation\n"
        "  diff                show what rebuild would change\n"
        "  gc                  garbage collect unreachable store paths\n"
    );
}

int main(int argc, char **argv) {
    if (argc < 2) { usage(stderr); return 2; }
    const char *cmd = argv[1];
    if (!strcmp(cmd, "install"))  return cmd_install(argc - 1, argv + 1);
    if (!strcmp(cmd, "rebuild"))  return cmd_rebuild(argc - 1, argv + 1);
    if (!strcmp(cmd, "rollback")) return cmd_rollback(argc - 1, argv + 1);
    if (!strcmp(cmd, "diff"))     return cmd_diff(argc - 1, argv + 1);
    if (!strcmp(cmd, "gc"))       return cmd_gc(argc - 1, argv + 1);
    if (!strcmp(cmd, "-h") || !strcmp(cmd, "--help") || !strcmp(cmd, "help")) {
        usage(stdout);
        return 0;
    }
    fprintf(stderr, "goon: unknown command '%s'\n", cmd);
    usage(stderr);
    return 2;
}
