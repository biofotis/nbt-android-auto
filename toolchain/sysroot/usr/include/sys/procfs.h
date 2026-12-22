#ifndef _QNX_OPEN_PROCFS_H
#define _QNX_OPEN_PROCFS_H
#include <stdint.h>
#include <devctl.h>
/* QNX 6.5 x86 layout; unused fields are reserved. */
typedef struct __attribute__((aligned(8))) {
    uint64_t vaddr;
    uint64_t size;
    uint32_t flags;
    unsigned char reserved[28];
} procfs_mapinfo;
#define DCMD_PROC_MAPINFO 1076889602
#endif
