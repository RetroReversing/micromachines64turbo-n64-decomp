#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osSetEventMesg();
s32 osStartThread();
s32 osCreateViManager();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char D_80099130[];
extern s32 __scMain;

void osCreateScheduler(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    void *temp_s1;
    void *temp_s2;
    void *temp;
    u8 temp2;

    temp = arg0 + 0x40;
    temp_s2 = temp;
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 4;
    temp2 = arg3 & 0xFF;
    osCreateMesgQueue(temp_s2, arg0 + 0x58, 8);
    osCreateMesgQueue(arg0 + 0x78, arg0 + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode((temp2 * 0x50) + D_80099130);
    osViBlack(1);
    osSetEventMesg(4, temp_s2, 0x29B);
    osSetEventMesg(9, temp_s2, 0x29C);
    osSetEventMesg(0xE, temp_s2, 0x29D);
    osViSetEvent(temp_s2, 0x29A, arg4);
    temp_s1 = arg0 + 0xB0;
    osCreateThread(temp_s1, 4, &__scMain, arg0, arg1, arg2);
    osStartThread(temp_s1);
}

