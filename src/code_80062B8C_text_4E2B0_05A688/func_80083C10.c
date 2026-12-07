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
s32 __osRestoreInt(s32);                        /* extern */
s32 bzero(void *, s32);                     /* extern */
extern void *D_8009A2DC;
extern s32 D_800CCBB4;
extern s8 D_800CCBB5;
extern s8 D_800CCBB6;
extern s8 D_800CCBB7;
extern s8 D_800CCBB8;
extern s8 D_800CCBB9;
extern s32 D_800CCBBC;
extern s32 D_800CCBC0;
extern void *leoWorkBuf;

/* Initialises the static disk work-buffer record, then links it onto the head of the list with interrupts disabled. */ void *func_80083C10(void) {
    s32 *recordBase;
    s32 savedIntState;
    void *record;
    void *prevHead;

    recordBase = &D_800CCBB4;
    (*(s8 *)((s8 *)recordBase + 0x0)) = 2;
    D_800CCBBC = 0xA5000000;
    D_800CCBB5 = 3;
    D_800CCBB8 = 6;
    D_800CCBB6 = 6;
    D_800CCBB7 = 2;
    D_800CCBB9 = 1;
    D_800CCBC0 = 0;
    bzero(recordBase + 0x4, 0x60);
    do { do { do { do { record = recordBase - 0x1; } while (0); } while (0); } while (0); } while (0);
    savedIntState = __osDisableInt();
    prevHead = D_8009A2DC;
    D_8009A2DC = record;
    leoWorkBuf = record;
    (*(s32 **)((s8 *)recordBase + (-4))) = prevHead;
    __osRestoreInt(savedIntState);
    return record;
}

