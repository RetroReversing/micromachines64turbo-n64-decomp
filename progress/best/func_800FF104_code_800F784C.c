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

s32 func_8004CA7C();
s32 func_800572EC();
s32 func_800575DC();
s32 func_80058CE4();
s32 func_8005901C();
s32 func_80059094();
s32 func_800E6C9C();
s32 func_800F30A8();
s32 func_800F5A04_code_800F4F08();
s32 func_800F5E14_code_800F4F08();
s32 func_800F6594_code_800F4F08();
s32 func_800FE61C_code_800F784C();
s32 func_800FEED8_code_800F784C();
s32 func_802273C8_code_80222D60();
s32 func_8022B2C4();
extern s8 D_80093260;
extern u8 D_80093268;
extern u8 D_8009328D;
extern u8 D_80093296;
extern u8 D_80093297;
extern u8 D_8009329A;
extern void *D_80096A0C;
extern u8 D_800AD1B0;
extern s32 D_801081E8;
extern void *D_80108220;
extern s8 D_80108224;
extern s8 D_8010824C;
extern s8 D_801260F0;
extern s8 D_801260F1;

s32 func_800FF104_code_800F784C(void) {
void * __repair_operand;

    s32 var_a0;
    
s32 __repair_phase_var_v0;
    s32 var_v0_1;
    s8 var_v1;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_v1_3;

    D_801081E8 = 0xFFFF;
    D_80093260 = 0;
    var_v1 = 0;
    if ((D_80093297 != 0) || (D_80093296 != 0) || (D_8009329A != 0)) {
        var_v1 = 1;
    }
    D_8010824C = var_v1;
    D_801260F0 = 1;
    D_801260F1 = 1;
    func_802273C8_code_80222D60(0);
    func_8004CA7C();
    __repair_phase_var_v0 = 0xA;
    if (D_8009328D != 0) {
        if (D_800AD1B0 != 0) {
            (*(u8 *)((s8 *)D_80096A0C + 0x68)) = -1U;
            return -1;
        }
        *(u8 *)&D_80108224 = 0xFF;
        (*(u8 *)((s8 *)D_80096A0C + 0x68)) += 1;
        var_v0_1 = (s8) (*(u8 *)((s8 *)D_80096A0C + 0x68)) < 5;
        if (var_v0_1 == 0) {
            D_800AD1B0 = 1;
            return 1;
        }
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return var_v0_1;
    }
    temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    if (temp_v1 != 0xA) {
        var_a0 = 7;
        if (D_800AD1B0 != 0) {
            if (temp_v1 != 7) {
                if ((D_80093268 != 0) && ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 1) && ((*(u8 *)((s8 *)D_80096A0C + 0x296C)) != 0)) {
                    (*(s32 *)((s8 *)D_80096A0C + 0x2984)) = 0x7FFFFFFF;
                    (*(s32 *)((s8 *)D_80096A0C + 0x2980)) = 0x7FFFFFFF;
                    D_800AD1B0 = 0;
                }
                goto block_16;
            }
            /* Duplicate return node #38. Try simplifying control flow for better match */
            return var_a0;
        }
block_16:
        func_80058CE4();
        func_800575DC();
        temp_v1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        if (temp_v1_2 != 8) {
            if ((s32) temp_v1_2 < 9) {
                if ((s32) temp_v1_2 < 5) {
                    if ((s32) temp_v1_2 >= 3) {
                        goto block_22;
                    }
                    goto block_34;
                }
                goto block_34;
            }
            if (temp_v1_2 == 0xB) {
block_22:
                (*(s8 *)((s8 *)D_80096A0C + 0x296D)) = (s8) ((*(u8 *)((s8 *)D_80096A0C + 0x71)) != 0);
                if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) != 0) {
                    if ((*(u8 *)((s8 *)D_80096A0C + 0x296C)) == ((*(u8 *)((s8 *)D_80096A0C + 0x6E)) - 1)) {
                        func_800F30A8(5);
                        (*(s8 *)((s8 *)D_80096A0C + 0x296D)) = 0;
                        (*(s32 *)((s8 *)D_80096A0C + 0x2970)) = 0x7FFFFFFF;
                        (*(u8 *)((s8 *)D_80096A0C + 0x296C)) = 0U;
                        goto block_35;
                    }
                    if (D_800AD1B0 != 0) {
                        func_800E6C9C(5, 3);
                        (*(s8 *)((s8 *)D_80096A0C + 0x296D)) = 0;
                        var_a0 = 0;
                        while (var_a0 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x6E))) {
                                __repair_operand = D_80096A0C;
                                temp_v1_3 = __repair_operand + (var_a0 * 0x10);
                                (*(s32 *)((s8 *)temp_v1_3 + 0x2984)) = 0x7FFFFFFF;
                                (*(s32 *)((s8 *)temp_v1_3 + 0x2980)) = 0x7FFFFFFF;
                                (*(u8 *)((s8 *)temp_v1_3 + 0x298A)) = (u8) (*(u8 *)((s8 *)(D_80096A0C + var_a0) + 0x2964));
                                var_a0 += 1;
                            }
                        goto block_35;
                    }
                    D_80093260 = 1;
                    return 1;
                }
                goto block_34;
            }
block_34:
            func_800E6C9C(5, 3);
            goto block_35;
        }
        func_8005901C();
        func_800FEED8_code_800F784C();
        func_80059094();
        var_a0 = 1;
        if ((*(u8 *)((s8 *)D_80096A0C + 0x297D)) == 3) {
            func_800F30A8();
            func_8005901C();
block_35:
            if (D_800AD1B0 == 0) {
                func_800F5E14_code_800F4F08(1);
            }
            (*(s8 *)((s8 *)D_80108220 + 0xFF5)) = 0;
            (*(s8 *)((s8 *)D_80108220 + 0xFF6)) = (s8) ((-(D_800AD1B0 != 0) & 0xB) | 3);
            (*(s16 *)((s8 *)D_80108220 + 0xFF0)) = 0;
            (*(s8 *)((s8 *)D_80108220 + 0xFF2)) = 1;
            (*(s8 *)((s8 *)D_80108220 + 0xFC4)) = 0;
            (*(s16 *)((s8 *)D_80108220 + 4)) = 0;
            (*(s8 *)((s8 *)D_80108220 + 0x974)) = -1;
            (*(s8 *)((s8 *)D_80108220 + 0x977)) = 0;
            (*(s16 *)((s8 *)D_80108220 + 0x978)) = 0;
            func_800F5A04_code_800F4F08(1);
            func_800572EC(D_80108220 + 0xFCD, 2, 0xF, 0, -0x140, 0, 1);
            func_800572EC(D_80108220 + 0xFCE, 2, 0xF, 0, 0x140, 0, 1);
            func_800FE61C_code_800F784C();
            func_800F6594_code_800F4F08();
            func_8022B2C4(D_80108220 + 0x97C);
            var_a0 = 0;
        }
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return var_a0;
    }
    return __repair_phase_var_v0;
}
