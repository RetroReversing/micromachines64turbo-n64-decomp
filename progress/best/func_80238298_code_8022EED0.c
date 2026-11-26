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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern unsigned char D_800BBC4D;
s32 func_80031B14();
s32 func_800570B8();
s32 func_800572EC();
s32 func_80068454();
s32 func_800684A0();
s32 func_800E6C9C();
s32 func_80237CB0_code_8022EED0();
extern void *D_80096A0C;
extern u8 D_800BBC4C;
extern u8 D_80247A20;
extern s32 D_80247A24;

s32 func_80238298_code_8022EED0(void) {
    s32 temp_a0;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 temp;

    temp_s0 = func_800684A0();
    temp_v0_2 = temp_s0 ^ D_80247A24;
    D_80247A24 = temp_s0 & 0xFFFF;
    do { temp_s0 = temp_v0_2 & D_80247A24; } while (0);
    temp_s2 = func_80068454();
    temp_s1 = func_80237CB0_code_8022EED0();
    if (D_800BBC4C != 1) {
        temp = (s32) D_800BBC4C;
        if (temp >= 2) {
            if (D_800BBC4C != 2) {
                return 0;
            }
            var_v0 = 0;
            if (!(func_800570B8(D_800BBC4D) & 0xFF)) {
                var_v0 = 1;
                if (!(temp_s1 & 0xFF)) {
                    goto block_30;
                }
            }
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_v0;
        }
        if (D_800BBC4C != 0) {
            return 0;
        }
        if (!(func_800570B8(D_800BBC4D) & 0xFF)) {
            if (temp_s1 & 0xFF) {
                (*(s8 *)((s8 *)D_800BBC4D + (-1))) = 1;
            }
block_30:
        }
        var_v0 = 0;
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
    if ((temp_s0 & 0x200) || (var_v0_2 = temp_s0 & 0x100, ((temp_s2 & 4) != 0))) {
        temp_a0 = (*(s16 *)((s8 *)D_80096A0C + 0x34C0));
        temp_v0_3 = temp_a0 - 1;
        (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) = temp_v0_3;
        if (temp_v0_3 & 0x8000) {
            (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) = 0;
        }
        if ((D_80247A20 != 0) && ((*(s16 *)((s8 *)D_80096A0C + 0x34C0)) < 2)) {
            (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) = 2;
        }
         var_v0_2 = temp_s0 & 0x100; 
        if (temp_a0 != (*(s16 *)((s8 *)D_80096A0C + 0x34C0))) {
            func_80031B14(0);
            do { var_v0_2 = temp_s0 & 0x100; } while (0);
        }
    }
    if ((var_v0_2 != 0) || (var_v0_3 = temp_s0 & 0x9000, ((temp_s2 & 8) != 0))) {
        temp_v0_4 = (u16) (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) + 1;
        (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) = temp_v0_4;
        if (temp_v0_4 >= 5) {
            (*(s16 *)((s8 *)D_80096A0C + 0x34C0)) = 4;
        } else {
            func_80031B14(0);
        }
        var_v0_3 = temp_s0 & 0x9000;
    }
    var_v0 = 0;
    if (var_v0_3 != 0) {
        func_80031B14(6);
        D_800BBC4C = 2;
        func_800572EC(D_800BBC4C + 1, 3, 0xF, 0xF, 0, 0x140, 1);
        func_800572EC(D_800BBC4C + 2, 3, 0xF, 0, 0x37, 0, 1);
        func_800572EC(D_800BBC4C + 3, 3, 0xF, 0xF, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
    return 0;
    }
    return var_v0;
}
