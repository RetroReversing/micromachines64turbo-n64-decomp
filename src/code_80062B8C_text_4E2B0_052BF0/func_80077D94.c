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
extern s32 piAccessQueueEnabled;
extern M2C_UNK piMesgBuf;
extern M2C_UNK __osPiAccessQueue;

/* Takes the PI access lock: on first use creates the access queue and posts one message so the first receive below succeeds. */ void func_80077D94(void) {
    M2C_UNK dummy;

    if (piAccessQueueEnabled == 0) {
        piAccessQueueEnabled = 1;
        osCreateMesgQueue(&__osPiAccessQueue, &piMesgBuf, 1);
        osSendMesg(&__osPiAccessQueue, 0, 0);
    }
    osRecvMesg(&__osPiAccessQueue, &dummy, 1);
}

