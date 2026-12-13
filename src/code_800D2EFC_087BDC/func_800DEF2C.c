#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
s32 gfxEmitFrameSetup(s32, s32);            /* extern */
extern s32 gfxCursor;
extern void *renderState;
extern s32 sCurrentMatrix;

/* Builds the transform matrix for an object and appends the matrix display-list commands to the graphics cursor. */ void func_800DEF2C(void *obj, s32 arg1, s32 arg2) {
    s16 sp10[3];
    s16 sp18[3];
    s32 sp20[3];
    s32 matrixSlot;
    s32 physAddr;
    void *dlPtr;
    void *dlEnd;

    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = 0;
    sp18[0] = (*(volatile u16 *)((s8 *)obj + 0)) * 0x10;
    sp18[1] = (*(volatile u16 *)((s8 *)obj + 2)) * 0x10;
    sp18[2] = (-(s32) (*(u16 *)((s8 *)obj + 4)) + 0x800) * 0x10;
    sp10[0] = 0x100;
    sp10[1] = 0x100;
    sp10[2] = 0x100;
    matrixSlot = (*(s32 *)((s8 *)renderState + 0x11308));
    sCurrentMatrix = matrixSlot;
    (*(s32 *)((s8 *)renderState + 0x11308)) = (s32) ((*(s32 *)((s8 *)renderState + 0x11308)) + 0x40);
    buildTransformMatrix(sp20, sp18, sp10, matrixSlot);
    dlPtr = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (dlPtr + 8);
    (*(s32 *)((s8 *)dlPtr + 0)) = 0x01060040;
    physAddr = osVirtualToPhysical(sCurrentMatrix);
    (*(s32 *)((s8 *)dlPtr + 4)) = (s32) ((physAddr - osVirtualToPhysical((*(s32 *)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
    gfxEmitFrameSetup(arg1, arg2);
    dlEnd = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (dlEnd + 8);
    (*(s32 *)((s8 *)dlEnd + 0)) = 0xBD000000;
    (*(s32 *)((s8 *)dlEnd + 4)) = 0;
}

