#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);
M2C_UNK func_80031820(s8, u8, void *);
M2C_UNK updateHudAnimation(void *);
M2C_UNK func_800E87B8(void *);
s32 func_8022517C_code_80222D60(s32);
s32 osVirtualToPhysical(s32);
extern M2C_UNK D_20CC580;
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern f32 D_80222D08;
extern f64 D_80222D10;
extern f64 D_80222D18;
extern s32 D_802285A4;
extern M2C_UNK D_802286C0;
extern M2C_UNK D_802286E0;
extern M2C_UNK D_80228734;
extern M2C_UNK D_8024C2E8;

void func_80227648_code_80222D60(s16 arg0, s16 arg1, s16 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6) {
    s32 sp10[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 temp_s0;
    s32 temp_s0_2;
    s8 temp_v0;
    void *temp_a2;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_s3;

    temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80000;
    {
    s32 raw = func_8022517C_code_80222D60(arg6);
    temp_v0 = raw;
    if ((u8) raw >= 8) goto transform;
    {
        u8 *q;
        var_s3 = (arg6 * 0xB80) + (u8 *)&D_8024C2E8;
        { s32 row = temp_v0; u8 *base = (u8 *)&D_80228734; q = base + (row + row + row) * 16; }
        { u8 *abase = (u8 *)&D_802286C0; s32 aoff = arg6 * 2; temp_a2 = abase + aoff; }
        if (M2C_FIELD(var_s3, s32 *, 0x870) == *(s32 *)(q + (M2C_FIELD(temp_a2, s16 *, 0) * 4))) {
            if (M2C_FIELD(var_s3, u8 *, 0x87B) != 0) {
                if (*((u8 *)&D_802286E0 + arg6) == 0) {
                    *((u8 *)&D_802286E0 + arg6) = 1;
                    func_80031820(temp_v0, M2C_FIELD(temp_a2, u8 *, 1), temp_a2);
                }
            } else {
                *((u8 *)&D_802286E0 + arg6) = 0;
            }
        }
        updateHudAnimation(var_s3);
    }
    }
transform:
    temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
    sp20[1] = 0;
    sp20[2] = 0;
    sp20[0] = 0;
    sp10[0] = (s32) ((f32) arg0 * D_80222D08);
    sp10[1] = (s32) ((f32) arg1 * D_80222D08);
    sp10[2] = (s32) ((f32) arg2 * D_80222D08);
    sp28[0] = (s16) (s32) (((f64) arg3 / D_80222D10) * D_80222D18);
    sp28[1] = (s16) (s32) (((f64) arg4 / D_80222D10) * D_80222D18);
    sp28[2] = (s16) (s32) (((f64) arg5 / D_80222D10) * D_80222D18);
    buildTransformMatrix(sp10, sp20, sp28, temp_s0);
    temp_s1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s1 + 8);
    M2C_FIELD(temp_s1, s32 *, 0) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
    if (temp_v0 == 8) {
        temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = *(s32 *)0x802285A4;
        temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
        temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x07000000;
        temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
        temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x0703C000;
        temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
        temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_20CC580;
    } else {
        func_800E87B8(var_s3);
    }
    temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
}

