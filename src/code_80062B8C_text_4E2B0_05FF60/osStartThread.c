#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osDisableInt();                               /* extern */
M2C_UNK __osEnqueueThread(void **, void *);         /* extern */
void *__osPopThread(void **);                       /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osEnqueueAndYield(void **);                     /* extern */
M2C_UNK __osDispatchThread(void);                      /* extern */
extern void *__osRunQueue;
extern void *__osRunningThread;

void osStartThread(void *arg0) {
    s32 temp_s2;
    void *var_a1;
    void **temp_v0;

    temp_s2 = __osDisableInt();
    if ((M2C_FIELD(arg0, u16 *, 0x10)) != 1) {
        if ((M2C_FIELD(arg0, u16 *, 0x10)) == 8) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2U;
            var_a1 = arg0;
            __osEnqueueThread(&__osRunQueue, var_a1);
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 8);
        if ((temp_v0 == NULL) || (temp_v0 == &__osRunQueue)) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2U;
            var_a1 = arg0;
          __osEnqueueThread(&__osRunQueue, var_a1);
        } else {
            M2C_FIELD(arg0, u16 *, 0x10) = 8U;
            __osEnqueueThread(M2C_FIELD(arg0, void ***, 8), arg0);
            var_a1 = __osPopThread(M2C_FIELD(arg0, void ***, 8));
          __osEnqueueThread(&__osRunQueue, var_a1);
        }
    }
    if (__osRunningThread == NULL) {
        __osDispatchThread();
    } else if (M2C_FIELD(__osRunningThread, s32 *, 4) < M2C_FIELD(__osRunQueue, s32 *, 4)) {
        M2C_FIELD(__osRunningThread, s16 *, 0x10) = 2;
        __osEnqueueAndYield(&__osRunQueue);
    }
    __osRestoreInt(temp_s2);
}

