#ifndef _QNX_OPEN_DEVCTL_H
#define _QNX_OPEN_DEVCTL_H
#include <_qnx_open.h>
#include <sys/types.h>
__BEGIN_DECLS
int devctl(int, int, void *, size_t, int *);
__END_DECLS
#endif
