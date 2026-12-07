#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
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

f32 cosRadians(f32);                             /* extern */
f32 sinRadians(f32);                             /* extern */
extern f64 D_800CE3E8;
extern f64 D_800CE3F0;
extern f64 D_800CE3F8;
extern f32 D_800CE400;
extern f32 D_800CE404;
extern s32 raceHudBase;

/* Fills the race HUD ring table: 64 entries of a rotated point each, spaced evenly around the circle, with the radius alternating between two values so the ring reads as a star. Each entry's x and y are stored at offsets 0x54C and 0x54E of its 8-byte slot, and the flag at 0x550 is cleared. */
void func_800F8E94_code_800F784C(void) {
    s32 __repair_operand;

    f32 sp10[4];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    s32 ringIndex;
    void *temp_v1;
    s32 temp;

    ringIndex = 0;
    temp_fs3 = D_800CE3E8;
    temp_fs2 = D_800CE3F0;
    __repair_rows: {
        temp_fs1 = (f32) (((f64) (f32) ((f64) ringIndex * temp_fs3) * temp_fs2) / D_800CE3F8);
        sp10[0] = 0.0f;
        if (ringIndex & 1) {
            sp10[1] = D_800CE400;
        } else {
            sp10[1] = D_800CE404;
        }
        temp_fs0 = cosRadians(temp_fs1) * sp10[0];
        sp10[2] = temp_fs0 - (sinRadians(temp_fs1) * sp10[1]);
        temp_fs0_2 = sinRadians(temp_fs1) * sp10[0];
        sp10[3] = temp_fs0_2 + (cosRadians(temp_fs1) * sp10[1]);
        __repair_operand = raceHudBase;
        temp = ringIndex * 8;
        temp_v1 = __repair_operand + temp;
        M2C_FIELD(temp_v1, s16 *, 0x54C) = (s16) (s32) sp10[2];
        M2C_FIELD(temp_v1, s16 *, 0x54E) = (s16) (s32) sp10[3];
        ringIndex += 1;
        M2C_FIELD(temp_v1, s16 *, 0x550) = 0;
    }
if (ringIndex < 0x40) goto __repair_rows;
}
