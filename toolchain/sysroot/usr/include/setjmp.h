#ifndef _SETJMP_H_INCLUDED
#define _SETJMP_H_INCLUDED
#include <_qnx_open.h>
__BEGIN_DECLS
typedef struct { unsigned __opaque[16]; } jmp_buf[1];
typedef jmp_buf sigjmp_buf;
int setjmp(jmp_buf);
void longjmp(jmp_buf, int) __attribute__((noreturn));
void __sigjmp_prolog(sigjmp_buf, int);
int _setjmp(sigjmp_buf) __attribute__((returns_twice));
void siglongjmp(sigjmp_buf, int) __attribute__((noreturn));
#define sigsetjmp(env, save) (__sigjmp_prolog((env), (save)), _setjmp(env))
__END_DECLS
#endif
