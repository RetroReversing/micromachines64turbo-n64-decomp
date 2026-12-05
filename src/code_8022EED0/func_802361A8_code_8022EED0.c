#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

void func_80234648_code_8022EED0(f32, f32, u8 *, u8 *, u8 *, u8 *); /* extern */
extern char D_80257AF4[];
extern char D_80257AFC[];
extern u8 D_80257CD0[];
extern char D_80257CD1[];
extern char D_80257E10[];

void func_802361A8_code_8022EED0(s32 arg0, s32 arg1) {
    u8 sp18;
    u8 sp19;
    u8 sp1A;
    u8 sp1B;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    u8 *temp_a3;
    char *var_a0;
    u8 temp_v1_2;
    u8 var_v1;
    void *temp_a0;
    s32 temp;

    temp = arg0 & 0xFF;
    temp_s0 = temp;
    temp_v1 = temp_s0 * 0x3C;
    func_80234648_code_8022EED0(*(f32 *)(D_80257AF4 + temp_v1),  *(f32 *)(D_80257AFC + temp_v1),  &sp18,  &sp19, &sp1A, &sp1B);
    loop_goto_1:
    {
 temp_v1 = (temp_s0 * 0x28);
    }
    if (0)
    {
        goto loop_goto_1;
    }
 temp_a3 = temp_v1 + D_80257E10;
    var_a1 = 0;
    var_a0 = temp_a3;
    if (*temp_a3 != 0xFF) {
        do {
            var_a0 += 2;
            var_a1 += 1;
        } while (*(u8 *)var_a0 != 0xFF);
    }
    temp_v0_2 = var_a1 - 1;
    var_a1_2 = temp_v0_2;
    var_a2 = 0;
    if ((s16)temp_v0_2 >= 0) {
        do {
            do { temp_a0 = temp_a3 + ((s32)(var_a1_2 << 0x10) >> 0xF); } while (0);
            temp_v1_2 = M2C_FIELD(temp_a0, u8 *, 0);
            switch (temp_v1_2) {
            case 0:
                var_v1 = 4;
                break;
            case 4:
                var_v1 = 0;
                break;
            case 5:
                var_v1 = 7;
                break;
            case 8:
                var_v1 = 6;
                break;
            case 6:
                var_v1 = 8;
                break;
            case 7:
                var_v1 = 5;
                break;
            case 12:
                var_v1 = 0xD;
                break;
            case 9:
                var_v1 = 0xA;
                break;
            case 10:
                var_v1 = 9;
                break;
            case 16:
                var_v1 = 0x11;
                break;
            case 17:
                var_v1 = 0x10;
                break;
            default:
                var_v1 = M2C_FIELD(temp_a0, u8 *, 0);
                break;
            }
            temp_v0_3 = ((s32) (var_a2 << 0x10) >> 0xF) + ((arg0 & 0xFF) * 0x28);
            *(D_80257CD0 + temp_v0_3) = var_v1;
            *(D_80257CD1 + temp_v0_3) = M2C_FIELD(temp_a0, u8 *, 1);
            temp_v0_2 = var_a1_2 - 1;
            var_a1_2 = temp_v0_2;
            var_a2 += 1;
        } while ((s16)temp_v0_2 >= 0);
    }
    temp_v1_3 = ((s32) (var_a2 << 0x10) >> 0xF) + ((arg0 & 0xFF) * 0x28);
    *(D_80257CD0 + temp_v1_3) = 0xFF;
    *(D_80257CD1 + temp_v1_3) = 0;
}
