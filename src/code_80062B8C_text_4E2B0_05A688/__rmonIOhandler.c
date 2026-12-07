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
M2C_UNK __rmonExecute(M2C_UNK *);                   /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK __rmonMesgQueue;
extern M2C_UNK __rmonMesgBuf;
extern M2C_UNK *__rmonCmdPtr;
extern M2C_UNK __rmonCmdBuf;

/* Message-loop thread for the rmon debugger: waits for an event, runs the received command, then sends the reply over the debug link until it is accepted. */ void __rmonIOhandler(void) {
    M2C_UNK rdbHeader;
    s32 sent;

    osCreateMesgQueue(&__rmonMesgQueue, &__rmonMesgBuf, 1);
    osSetEventMesg(0x14, &__rmonMesgQueue, 0);
    __rmonCmdPtr = &__rmonCmdBuf;
for (;;)
{
    osRecvMesg(&__rmonMesgQueue, 0, 1);
    __rmonExecute(&__rmonCmdBuf);
    __rmonCmdPtr = &__rmonCmdBuf;
    sent = 0;
    do {
        sent += __osRdbSend(&rdbHeader, 1, 0xB);
    } while (sent <= 0);
    continue;
break;
}
}

