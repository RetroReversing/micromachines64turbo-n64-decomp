#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

extern u16 racerLineSlopeB;
extern u16 D_800B84E4;
extern s32 racerBoundaryX0;
extern s32 racerBoundaryZ;
extern s16 racerCellOffsetX;
extern s16 racerCellOffsetZ;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B8542;
extern s16 D_800B8544;

/* Unpacks a racer boundary record into the boundary globals: scaled X/Z extents, a flags byte, and a line slope. */ void func_8004F9A0(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_3;
    s32 *boundaryXPtr;
    int scaledX;

    boundaryXPtr = (s32 *)((s8 *)&racerBoundaryX0 + 0);
    scaledX = ((*(u8 *)((s8 *)arg0 + 0)) << 7) + racerCellOffsetX;
    temp_v0 = scaledX;
    (*boundaryXPtr) = temp_v0;
    D_800B8542 = (s16) temp_v0;
    temp_v0_2 = ((*(u8 *)((s8 *)arg0 + 2)) << 7) + racerCellOffsetX;
    (*(s32 *)((s8 *)&racerBoundaryX0 + 8)) = temp_v0_2;
    D_800B8534 = (s16) temp_v0_2;
    temp_v0_3 = (*(u8 *)((s8 *)arg0 + 4));
    D_800B84E4 = (u16) temp_v0_3;
    if (temp_v0_3 & 0x20) {
        temp_v0_4 = ((*(u8 *)((s8 *)arg0 + 3)) << 7) + racerCellOffsetZ;
        (*(s32 *)((s8 *)&racerBoundaryX0 + 4)) = temp_v0_4;
        D_800B8538 = (s16) temp_v0_4;
        temp_v0_5 = ((*(u8 *)((s8 *)arg0 + 1)) << 7) + racerCellOffsetZ;
        { (*(s32 *)((s8 *)&racerBoundaryX0 + 0xC)) = temp_v0_5; }
        { { { D_800B8544 = (s16) temp_v0_5; } } }
    } else {
        s32 *boundaryZPtr;
        boundaryZPtr = (s32 *)((s8 *)&racerBoundaryZ + 0);
        temp_v0_6 = ((*(u8 *)((s8 *)arg0 + 1)) << 7) + racerCellOffsetZ;
        (*boundaryZPtr) = temp_v0_6;
        D_800B8544 = (s16) temp_v0_6;
        temp_v0_7 = ((*(u8 *)((s8 *)arg0 + 3)) << 7) + racerCellOffsetZ;
        (*(s32 *)((s8 *)boundaryZPtr + 8)) = temp_v0_7;
        D_800B8538 = (s16) temp_v0_7;
    }
    racerLineSlopeB = (*(u16 *)((s8 *)arg0 + 6));
    D_800B84E4 &= 0xC0;
}

