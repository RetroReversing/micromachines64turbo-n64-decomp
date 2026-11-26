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

s32 func_8002CC90();                                /* extern */
s32 func_80031B14(s32);                     /* extern */
s32 func_800570B8(u8);                              /* extern */
s32 func_800572EC(u8 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80059360(void *, u8 *);                /* extern */
s32 func_800681C8(s32);                     /* extern */
s32 func_8023A524_code_8022EED0(s32);               /* extern */
s32 func_8023A608_code_8022EED0(s32);           /* extern */
extern void *D_80096A0C;
extern u8 D_800BC428;
extern u8 D_800BC42A;
extern s32 D_800BC42B;
extern s32 D_800BD9C0[];
extern s32 D_80247AE0;

s32 func_8023AA74(s32 arg0) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1;

    func_800681C8(0);
    if (D_800BC42A != 0) {
        if (D_800BC42A != 2) {
            temp_s1 = D_800BD9C0[arg0];
            temp_v0 = temp_s1 ^ D_80247AE0;
            D_80247AE0 = temp_s1;
            temp_s1_2 = temp_v0 & temp_s1;
            temp_v1 = (*(u16 *)((s8 *)(func_8002CC90() + (arg0 * 0x18)) + 0xA));
            if (!(temp_s1_2 & 0x800)) {
                if (!(temp_v1 & 1)) {
                    if (temp_s1_2 & 0x400) {
block_17:
                        func_80031B14(0);
                        var_v1 = (*(u8 *)((s8 *)&D_800BC428 + 0)) + 5;
                        var_v0 = var_v1;
                        if (var_v1 < 0) {
                            var_v0 = (*(u8 *)((s8 *)&D_800BC428 + 0)) + 8;
                        }
                        goto block_19;
                    } else {
                        if (!(temp_v1 & 2)) {
                            if ((temp_s1_2 & 0x200) || (temp_v1 & 4)) {
                                u8 *var_a1_a1;
                                s32 var_a0_a1;
                                func_80031B14(0);
                                var_a1_a1 = &D_800BC428 + 1;
                                var_a0_a1 = (*(u8 *)((s8 *)&D_800BC428 + 1)) + 9;
                                *var_a1_a1 = var_a0_a1 % 10; goto block_26;
                            }
                            if ((temp_s1_2 & 0x100) || (temp_v1 & 8)) {
                                u8 *var_a1_a2;
                                s32 var_a0_a2;
                                func_80031B14(0);
                                var_a1_a2 = &D_800BC428 + 1;
                                var_a0_a2 = (*(u8 *)((s8 *)&D_800BC428 + 1)) + 0xB;
*var_a1_a2 = var_a0_a2 % 10;
block_26: ;
                            }
                        } else {
                            goto block_17;
                        }
                    }
                } else {
                    goto block_11;
                }
            } else {
block_11:
                func_80031B14(0);
                var_v1 = (*(u8 *)((s8 *)&D_800BC428 + 0)) + 3;
                var_v0 = var_v1;
                if (var_v1 < 0) {
                    temp_v0 = (*(u8 *)((s8 *)&D_800BC428 + 0)); var_v0 = temp_v0 + 6;
                }
block_19:
                (*(u8 *)((s8 *)&D_800BC428 + 0)) = var_v1 - (var_v0 & 0x1FC);
            }
            if ((temp_s1_2 & 0x9000) && (func_8023A524_code_8022EED0(((*(u8 *)((s8 *)&D_800BC428 + 0)) * 0xA) + (*(u8 *)((s8 *)&D_800BC428 + 1))) & 0xFF)) {
                if ((*(u8 *)((s8 *)&D_800BC428 + (-1))) != 0) {
                    func_80059360((((*(u8 *)((s8 *)D_80096A0C + 0x84)) * 0x510) + D_80096A0C) - 0x467, &D_800BC428 - 0x10);
                }
                D_800BC42A = 2;
                func_800572EC(&D_800BC42A + 1, 3, 0xF, 0, 0, -0xA0, 1);
                func_80031B14(0xA);
            }
            goto block_32;
        }
        if (!(func_800570B8((*(u8 *)((s8 *)&D_800BC42B + 0))) & 0xFF)) {
            return 1;
        }
        goto block_32;
    }
    if (!(func_800570B8((*(u8 *)((s8 *)&D_800BC42B + 0))) & 0xFF)) {
        (*(s8 *)((s8 *)&D_800BC42B + (-1))) = 1;
    }
block_32:
    func_8023A608_code_8022EED0(((*(u8 *)((s8 *)&D_800BC428 + 0)) * 0xA) + (*(u8 *)((s8 *)&D_800BC428 + 1)));
    return 0;
}
