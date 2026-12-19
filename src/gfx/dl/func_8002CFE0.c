#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 getScDmaQueue(M2C_UNK *);
M2C_UNK osSendMesg(s32, void *, M2C_UNK);
M2C_UNK osWritebackDCacheAll();
extern M2C_UNK gDmaRequestBuffer;
extern u8 D_80071EB0[];
extern M2C_UNK D_800975D0;
extern M2C_UNK D_800A7CE0;
extern M2C_UNK D_800AA520;
extern s32 D_800AA590;
extern M2C_UNK renderState;
extern M2C_UNK gSessionOverlayBssStart;
extern M2C_UNK D_801334D0;
extern M2C_UNK D_801354D8;
extern M2C_UNK D_801454D8;

/* Fills in the render task (data ranges, buffers and ucode pointers) and posts it to the RSP task queue. */
void func_8002CFE0(void *task) {
    osWritebackDCacheAll();
    M2C_FIELD(task, s32 *, 0x40) = (s32) (M2C_FIELD(&renderState, s32 *, 0) + 0x11310);
    {
        s32 renderSpan = M2C_FIELD(&renderState, s32 *, -0x1C) - 0x11310;
        M2C_FIELD(task, s32 *, 0x44) = (s32) (((renderSpan - M2C_FIELD(&renderState, s32 *, 0)) >> 3) * 8);
    }
    {
        s32 renderSpan = M2C_FIELD(&renderState, s32 *, -0x1C) - 0x11310;
        D_800AA590 = (renderSpan - M2C_FIELD(&renderState, s32 *, 0)) >> 3;
    }
    M2C_FIELD(task, s32 *, 0x10) = 1;
    M2C_FIELD(task, s32 *, 0x14) = 6;
    M2C_FIELD(task, M2C_UNK **, 0x18) = &gDmaRequestBuffer;
    do { M2C_FIELD(task, s32 *, 0x1C) = (s32) (D_80071EB0 - (s32) &gDmaRequestBuffer); } while (0);
    M2C_FIELD(task, M2C_UNK **, 0x30) = &D_801334D0;
    M2C_FIELD(task, s32 *, 0x34) = 0x2000;
    M2C_FIELD(task, M2C_UNK **, 0x20) = D_80071EB0;
    M2C_FIELD(task, M2C_UNK **, 0x28) = &D_800975D0;
    M2C_FIELD(task, M2C_UNK **, 0x38) = &D_801354D8;
    M2C_FIELD(task, M2C_UNK **, 0x3C) = &D_801454D8;
    M2C_FIELD(task, s32 *, 0x24) = 0x1000;
    M2C_FIELD(task, s32 *, 0x2C) = 0x800;
    M2C_FIELD(task, M2C_UNK **, 0x48) = &gSessionOverlayBssStart;
    M2C_FIELD(task, s32 *, 0x4C) = 0xC00;
    M2C_FIELD(task, s32 *, 0) = 0;
    M2C_FIELD(task, s32 *, 8) = 0x63;
    M2C_FIELD(task, M2C_UNK **, 0x50) = &D_800AA520;
    M2C_FIELD(task, M2C_UNK **, 0x54) = (void *) (task + 0x68);
    M2C_FIELD(task, s32 *, 0xC) = (s32) M2C_FIELD(task, s32 *, 0x88);
    osSendMesg(getScDmaQueue(&D_800A7CE0), task, 1);
}
