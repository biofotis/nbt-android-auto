#ifndef _QNX_OPEN_STATVFS_H
#define _QNX_OPEN_STATVFS_H
#include <_qnx_open.h>
/* QNX 6.5 x86 layout; unused fields are reserved. */
struct statvfs {
    unsigned long f_bsize;
    unsigned long f_frsize;
    unsigned long f_blocks;
    unsigned char reserved1[12];
    unsigned long f_bavail;
    unsigned char reserved2[140];
};
__BEGIN_DECLS
int statvfs(const char *, struct statvfs *);
__END_DECLS
#endif
