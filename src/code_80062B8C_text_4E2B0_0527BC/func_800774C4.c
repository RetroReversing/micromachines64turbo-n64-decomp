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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 __osSiAccessQueueEnabled;
extern M2C_UNK __osSiMesgBuf;
extern M2C_UNK __osSiAccessQueue;

/* Takes the SI access lock: on first use creates the access queue and posts one message so the first receive below succeeds. */ void func_800774C4(void) {
    M2C_UNK dummy;

    if (__osSiAccessQueueEnabled == 0) {
        __osSiAccessQueueEnabled = 1;
        osCreateMesgQueue(&__osSiAccessQueue, &__osSiMesgBuf, 1);
        osSendMesg(&__osSiAccessQueue, 0, 0);
    }
    osRecvMesg(&__osSiAccessQueue, &dummy, 1);
}

