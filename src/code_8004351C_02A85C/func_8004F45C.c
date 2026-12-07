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

extern s16 racerWrapCountX;
extern u16 racerWrapCountZ;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 vehicleMoveDelta;
extern s32 D_800B84CA;
extern s32 racerX;
extern s32 racerZ;
extern s16 racerCellCountX;
extern s16 racerCellCountZ;

/* Snaps the scratch position to the 8192-unit cell grid and moves the racer's X/Z to that cell, offset by the vehicle's move delta. */ void func_8004F45C(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 *temp;

    if ((*(s16 *)((s8 *)&D_800B84CA + 0)) < 0) {
        var_v0 = (*(s16 *)((s8 *)&D_800B84CA + 0)) + scratchPosZ;
    } else {
        var_v0 = scratchPosZ;
    }
    racerWrapCountZ = (u16) ((s32) (var_v0 - 0x100) >> 0xD);
    var_v0_2 = racerWrapCountZ;
    racerCellCountZ = var_v0_2 << 5;
    temp = (s32 *)((s8 *)&racerZ + 0);
    temp_v1 = scratchPosZ - ((s32) (var_v0_2 << 0x15) >> 8);
    (*temp) = temp_v1;
    (*(s32 *)((s8 *)&racerZ + 8)) = (s32) ((*(s16 *)((s8 *)&D_800B84CA + 0)) + temp_v1);
    if ((*(s16 *)((s8 *)&D_800B84CA + (-2))) < 0) {
      s32 var_v0_2_1;
        var_v0_2_1 = (*(s16 *)((s8 *)&D_800B84CA + (-2))) + scratchPosX;
      racerWrapCountX = (u16) ((s32) (var_v0_2_1 - 0x100) >> 0xD);
    } else {
      s32 var_v0_2_2;
        var_v0_2_2 = scratchPosX;
      racerWrapCountX = (u16) ((s32) (var_v0_2_2 - 0x100) >> 0xD);
    }
    
    racerCellCountX = racerWrapCountX << 5;
    (*(s32 *)((s8 *)&racerX + 0)) = (temp_v1_2 = scratchPosX - ((s32) (racerWrapCountX << 0x15) >> 8));
    (*(s32 *)((s8 *)&racerX + 8)) = (s32) (vehicleMoveDelta + temp_v1_2);
}

