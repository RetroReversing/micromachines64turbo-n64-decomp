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

s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 rdbInitialized;
extern M2C_UNK rdbMesgQueue;
extern M2C_UNK rdbMesgBuf;
extern s32 rdbHostSize;
extern s32 rdbHostAddr;

/* Stores a host read request in the RDB globals, sends it to the host until the send succeeds, then waits for the reply on the message queue. */ void osReadHost(s32 hostAddr, s32 hostSize) {
    M2C_UNK sendBuf;
    s32 sent;

    sent = 0;
    if (rdbInitialized == 0) {
        osCreateMesgQueue(&rdbMesgQueue, &rdbMesgBuf, 1);
        osSetEventMesg(0xF, &rdbMesgQueue, 0);
        rdbInitialized = 1;
    }
    rdbHostAddr = hostAddr;
    rdbHostSize = hostSize;
    do {
        sent += __osRdbSend(&sendBuf, 1, 5);
    } while (sent == 0);
    osRecvMesg(&rdbMesgQueue, 0, 1);
}

