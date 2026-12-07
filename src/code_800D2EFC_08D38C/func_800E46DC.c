#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 fixedSin12(s32);
s32 fixedCos12(s32);
f32 sqrtf(f32);
s32 atan2Angle(s32, s32);
extern s8 cameraLeashEnabled;
extern u8 D_8010066A;
extern s32 leashRadius;

/* Records the new leash target (x, y, z); if the racer is farther than leashRadius from it, pulls the racer's position back toward it. */
void func_800E46DC(void *racer, s32 targetX, s32 targetY, s32 targetZ) {
    s32 temp_fv0;
    s32 temp_s1;

    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s32 temp;

    M2C_FIELD(racer, s32 *, 0x38) = targetX;
    M2C_FIELD(racer, s32 *, 0x3C) = targetY;
    M2C_FIELD(racer, s32 *, 0x40) = targetZ;
    temp_s5 = M2C_FIELD(racer, s32 *, 0x18) - targetX;
    temp_s4 = M2C_FIELD(racer, s32 *, 0x1C) - targetY;
    var_s2 = M2C_FIELD(racer, s32 *, 0x20) - targetZ;
    if (var_s2 < 0)
    {
        var_s2 = -var_s2;
    }
    if ((D_8010066A != 0) & (var_s2 >= 0xC9))
    {
        D_8010066A = 0;
        M2C_FIELD(racer, s8 *, 0x68) = 1;
        M2C_FIELD(racer, s16 *, 0x74) = 0x3E8;
        cameraLeashEnabled = 0;
        M2C_FIELD(racer, s32 *, 0x18) = targetX;
        M2C_FIELD(racer, s32 *, 0x1C) = targetY;
        M2C_FIELD(racer, s32 *, 0x20) = targetZ;
        return;
    }
    temp_fv0 = (s32) sqrtf((f32) ((temp_s5 * temp_s5) + (temp_s4 * temp_s4)));
    if (temp_fv0 < leashRadius)
    {
        M2C_FIELD(racer, s32 *, 0x18) = targetX;
        M2C_FIELD(racer, s32 *, 0x1C) = targetY;
        if (var_s2 < leashRadius)
        {
            cameraLeashEnabled = 0;
            D_8010066A = 0;
            goto block_12;
        }
        goto block_14;
    }
    temp_s1 = temp_fv0 - leashRadius;
    if (temp_s1 < 0)
    {
        var_v1 = temp_s1 + 0xF;
    }
    else
    {
      var_v1 = temp_s1;
    }
    temp = (var_v1 >> 4) + leashRadius;
    temp_s1 = temp;
    temp_v0 = atan2Angle(temp_s5, temp_s4);
    M2C_FIELD(racer, s32 *, 0x18) = (s32) (M2C_FIELD(racer, s32 *, 0x18) - ((s32) (temp_s1 * fixedCos12(temp_v0)) / 4096));
    var_v0 = temp_s1 * fixedSin12(temp_v0);
    if (var_v0 < 0)
    {
        var_v0 += 0xFFF;
    }
    M2C_FIELD(racer, s32 *, 0x1C) = (s32) (M2C_FIELD(racer, s32 *, 0x1C) - (var_v0 >> 0xC));
block_12:
    if (var_s2 < leashRadius)
    {
        M2C_FIELD(racer, s32 *, 0x20) = targetZ;
        return;
    }
block_14:
    if (M2C_FIELD(racer, s32 *, 0x20) < targetZ)
    {
        M2C_FIELD(racer, s32 *, 0x20) = (s32) (((s32) ((s32) var_s2 - (s32) leashRadius) / 8) + leashRadius + M2C_FIELD(racer, s32 *, 0x20));
        return;
    }
    M2C_FIELD(racer, s32 *, 0x20) = (s32) (M2C_FIELD(racer, s32 *, 0x20) - (((s32) ((s32) var_s2 - (s32) leashRadius) / 8) + leashRadius));
}

