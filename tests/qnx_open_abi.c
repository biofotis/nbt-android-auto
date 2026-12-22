#include <stddef.h>
#include <sys/statvfs.h>
#include <sys/procfs.h>
#include <signal.h>
#include <setjmp.h>
#ifdef NBT_OPEN_TOOLCHAIN
#include "../src/idrive/qnx_spawn_compat.h"
#else
#include <spawn.h>
#endif

#define CHECK(name, expression) typedef char name[(expression) ? 1 : -1]
CHECK(spawn_size, sizeof(struct inheritance) == 88);
CHECK(spawn_mask_offset, offsetof(struct inheritance, sigmask) == 8);
CHECK(spawn_default_offset, offsetof(struct inheritance, sigdefault) == 16);
CHECK(spawn_flags, (SPAWN_SETGROUP | SPAWN_SETSIGDEF | SPAWN_SETSIGMASK | SPAWN_NOZOMBIE) == 0x2007);
CHECK(statvfs_size, sizeof(struct statvfs) == 168);
CHECK(statvfs_alignment, __alignof__(struct statvfs) == 4);
CHECK(statvfs_bsize_offset, offsetof(struct statvfs, f_bsize) == 0);
CHECK(statvfs_frsize_offset, offsetof(struct statvfs, f_frsize) == 4);
CHECK(statvfs_blocks_offset, offsetof(struct statvfs, f_blocks) == 8);
CHECK(statvfs_bavail_offset, offsetof(struct statvfs, f_bavail) == 24);
CHECK(statvfs_blocks_size, sizeof(((struct statvfs *)0)->f_blocks) == 4);
CHECK(statvfs_bavail_size, sizeof(((struct statvfs *)0)->f_bavail) == 4);
CHECK(procfs_size, sizeof(procfs_mapinfo) == 48);
CHECK(procfs_alignment, __alignof__(procfs_mapinfo) == 8);
CHECK(procfs_vaddr_offset, offsetof(procfs_mapinfo, vaddr) == 0);
CHECK(procfs_size_offset, offsetof(procfs_mapinfo, size) == 8);
CHECK(procfs_flags_offset, offsetof(procfs_mapinfo, flags) == 16);
CHECK(procfs_command, DCMD_PROC_MAPINFO == 1076889602);
CHECK(sigaction_size, sizeof(struct sigaction) == 16);
CHECK(sigaction_handler_offset, offsetof(struct sigaction, sa_handler) == 0);
CHECK(sigaction_flags_offset, offsetof(struct sigaction, sa_flags) == 4);
CHECK(sigaction_mask_offset, offsetof(struct sigaction, sa_mask) == 8);
CHECK(sigjmp_size, sizeof(sigjmp_buf) == 64);
CHECK(sigjmp_alignment, __alignof__(sigjmp_buf) == 4);
