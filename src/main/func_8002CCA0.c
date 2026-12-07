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
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, s32);     /* extern */
M2C_UNK osViSetEvent(M2C_UNK *, s32, M2C_UNK);      /* extern */
extern M2C_UNK viEventMesgQueue;
extern M2C_UNK D_800A7F68;
extern M2C_UNK D_800A7F80;
extern M2C_UNK dmaMsgQueue;
extern M2C_UNK D_800AA520;
extern M2C_UNK D_800AA538;
extern M2C_UNK gDmaMsgQueue;
extern M2C_UNK D_800AA568;
extern M2C_UNK spEventMesgQueue;
extern M2C_UNK D_800AA588;
extern M2C_UNK D_800AA58C;
extern M2C_UNK D_800AA5B0;
extern M2C_UNK D_800AA5D0;
extern M2C_UNK *D_800AA5F0;
extern M2C_UNK D_800AA5F4;
extern M2C_UNK D_800AC7A8;
extern M2C_UNK D_800AC7B0;
extern s32 D_800AC7BC;
extern M2C_UNK D_800AC7D8;
extern M2C_UNK gfxMsgQueue;
extern M2C_UNK siEventMesgQueue;

/* Creates the game's message queues, then subscribes the SP and SI event queues and the VI retrace queue. */
void func_8002CCA0(void) {
    osCreateMesgQueue(&dmaMsgQueue, &D_800AC7D8, 0x190);
    osCreateMesgQueue(&gDmaMsgQueue, &D_800AA5F4, 1);
    osCreateMesgQueue(&spEventMesgQueue, &D_800AC7A8, 1);
    osSetEventMesg(4, &spEventMesgQueue, D_800AC7BC);
    osCreateMesgQueue(&viEventMesgQueue, &D_800AA588, 1);
    osViSetEvent(&viEventMesgQueue, D_800AC7BC, 1);
    osCreateMesgQueue(&D_800AA5B0, &D_800A7F80, 1);
    osCreateMesgQueue(&gfxMsgQueue, &D_800AA568, 1);
    osCreateMesgQueue(&D_800AA520, &D_800AA5D0, 8);
    osCreateMesgQueue(&D_800AA538, D_800AA5F0, 1);
    osCreateMesgQueue(&D_800A7F68, &D_800AA58C, 1);
    osCreateMesgQueue(&siEventMesgQueue, &D_800AC7B0, 1);
    osSetEventMesg(5, &siEventMesgQueue, 1);
}

