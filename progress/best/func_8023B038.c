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

extern unsigned char D_800BBBE1;
s32 func_80031B14();
s32 func_800570B8();
s32 func_800572EC();
s32 func_800598D0();
s32 func_80068454();
s32 func_800684A0();
s32 func_800E6C9C();
s32 func_8023AD40_code_8022EED0();
extern void *D_80096A0C;
extern u8 D_800BBBE0;

s32 func_8023B038(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 temp;

    do { temp_s0 = func_800684A0(); } while (0);
    temp_s1 = func_80068454();
    temp_s2 = func_8023AD40_code_8022EED0();
    if (D_800BBBE0 != 1) {
        temp = (s32) D_800BBBE0;
        if (temp >= 2) {
            if (D_800BBBE0 != 2) {
                goto __shared_return_0;
            }
            var_v0 = 0;
            if (!(func_800570B8(D_800BBBE1) & 0xFF)) {
                var_v0 = 1;
                if (!(temp_s2 & 0xFF)) {
                    goto block_25;
                }
            }
            /* Duplicate return node #26. Try simplifying control flow for better match */
            return var_v0;
        }
        if (D_800BBBE0 != 0) {
            goto __shared_return_0;
        }
        var_v0 = 0;
        if (!(func_800570B8(D_800BBBE1) & 0xFF)) {
            if (temp_s2 & 0xFF) {
                (*(s8 *)((s8 *)D_800BBBE1 + (-1))) = 1;
            }
block_25:
            var_v0 = 0;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return var_v0;
    }
    if ((temp_s0 & 0x100) || (var_v0_2 = temp_s0 & 0x200, ((temp_s1 & 8) != 0))) {
        do { do { do { var_v0_2 = temp_s0 & 0x200; } while (0); } while (0); } while (0);
        if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1) {
            func_80031B14(0);
            (*(u8 *)((s8 *)D_80096A0C + 0x6F)) = 3U;
            do { do { do { var_v0_2 = temp_s0 & 0x200; } while (0); } while (0); } while (0);
        }
    }
    if ((var_v0_2 != 0) || (var_v0_3 = temp_s0 & 0x9000, ((temp_s1 & 4) != 0))) {
        do { var_v0_3 = temp_s0 & 0x9000; } while (0);
        if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 3) {
            func_80031B14(0);
            (*(u8 *)((s8 *)D_80096A0C + 0x6F)) = 1U;
            var_v0_3 = temp_s0 & 0x9000;
        }
    }
    do { do { do { var_v0_4 = temp_s0 & 0x4000; } while (0); } while (0); } while (0);
    if (var_v0_3 != 0) {
        func_80031B14(6);
        D_800BBBE0 = 2;
        func_800572EC(D_800BBBE0 + 1, 3, 0xF, 0, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
        do { do { do { var_v0_4 = temp_s0 & 0x4000; } while (0); } while (0); } while (0);
    }
    var_v0 = 0;
    if (var_v0_4 != 0) {
        func_800598D0();
        D_800BBBE0 = 2;
        func_800572EC(D_800BBBE0 + 1, 3, 0xF, 0, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
        __shared_return_0:
    return 0;
    }
    return var_v0;
}
