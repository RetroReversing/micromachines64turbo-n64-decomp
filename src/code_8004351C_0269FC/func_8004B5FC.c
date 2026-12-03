#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern f32 D_80026C18;
extern s32 D_800958F0;
extern s32 D_800958F4;
extern u16 D_800958F6;
extern s32 D_800958F8;
extern u16 D_800958FA;
extern s32 D_800B37E0;

s32 func_8004B5FC(void *arg0, void *arg1) {
    s16 *out = arg1;
    s32 sp0[3];
    s32 temp_v1;
    s32 temp_t0;
    s32 acc;

    acc = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 0) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 2) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 4) * M2C_FIELD(arg0, s16 *, 4)));
    temp_t0 = acc >> 0xC;
    sp0[0] = temp_t0;
    sp0[1] = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 6) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 8) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 0xA) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC;
    temp_v1 = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 0xC) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 0xE) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 0x10) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC;
    sp0[2] = temp_v1;
    if (temp_v1 >= D_800958F0) {
        M2C_FIELD(out, s16 *, 0) = (s16) (s32) (((f32) (D_800958F0 * sp0[0]) / (f32) sp0[2]) + (f32) D_800958F4);
        M2C_FIELD(out, s16 *, 2) = (s16) (s32) (((f32) (D_800958F0 * sp0[1]) / (f32) sp0[2]) + (f32) D_800958F8);
    } else {
        M2C_FIELD(out, s16 *, 0) = (s16) (((u16 *) sp0)[1] + D_800958F6);
        M2C_FIELD(out, s16 *, 2) = (s16) (((u16 *) sp0)[3] + D_800958FA);
    }
    return (s32) ((f32) sp0[2] / D_80026C18);
}


