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

s32 func_800570B8(u8);                              /* extern */
s16 func_80057108(u8);                              /* extern */
s32 func_800684A0();                                /* extern */
s32 *func_800EA908(s32);                    /* extern */
s32 func_800F8178_code_800F784C();                  /* extern */
s32 func_800F8394_code_800F784C();                  /* extern */
s32 func_800FEE54_code_800F784C(void);        /* extern */
s32 func_8022489C_code_80222D60(void *, s32, s16); /* extern */
s32 func_80224D84_code_80222D60(s32 *, void *, s32); /* extern */
s32 func_80225034_code_80222D60(void *, u8, s32); /* extern */
extern s32 D_800CE3A0;
extern void *D_80108220;

s32 func_800F844C_code_800F784C(s32 arg0) {
    s16 temp_s0;
    s32 temp_s1;
    s32 var_v0;
s32 __repair_phase_var_v0;
    u8 temp_v0;
    u8 temp2;

    temp_s0 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0xFCC)));
    temp_s1 = func_800684A0();
    func_8022489C_code_80222D60(D_80108220 + 0x114, -9, temp_s0);
    func_80225034_code_80222D60(D_80108220 + 0x114, (*(u8 *)((s8 *)D_80108220 + 0xFF2)) == 0, 0x1800);
    func_80224D84_code_80222D60(&D_800CE3A0, D_80108220 + 0x114, 0);
    if (arg0 & 0xFF) {
        func_8022489C_code_80222D60(D_80108220 + 0xDC, -5, temp_s0);
        func_80225034_code_80222D60(D_80108220 + 0xDC, (*(u8 *)((s8 *)D_80108220 + 0xFF2)), 0x1800);
        func_80224D84_code_80222D60(func_800EA908(5), D_80108220 + 0xDC, 0);
    }
    var_v0 = 0;
    if (!(func_800570B8((*(u8 *)((s8 *)D_80108220 + 0xFCC))) & 0xFF)) {
        if (arg0 & 0xFF) {
            u8 temp;
            temp = (u8) (*(u8 *)((s8 *)D_80108220 + 0xFF5));
            __repair_phase_var_v0 = 0;
            if (temp >= 2U) {
                if ((*(u8 *)((s8 *)D_80108220 + 0xFF5)) == 2) {
                    return 0;
                }
                return func_800F8394_code_800F784C() & 0xFF;
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return __repair_phase_var_v0;
        }
        var_v0 = 0;
        temp2 = (u8) (*(u8 *)((s8 *)D_80108220 + 0xFF5));
        if (temp2 >= 2U) {
            var_v0 = 0;
            if ((*(u8 *)((s8 *)D_80108220 + 0xFF5)) != 2) {
                var_v0 = 0;
                if ((((*(u8 *)((s8 *)D_80108220 + 0x977)) == 0) && (temp_s1 & 0x9000)) || (temp_v0 = (*(u8 *)((s8 *)D_80108220 + 0x977)), (((temp_v0 != 0) & (temp_v0 != 6)) != 0))) {
                    if (((*(u8 *)((s8 *)D_80108220 + 0x977)) == 0) && (temp_s1 & 0x9000)) {
                        func_800FEE54_code_800F784C();
                    }
                    return (func_800F8178_code_800F784C() & 0xFF) == 0;
                }
                if (temp_s1 & 0x9000) {
                    func_800FEE54_code_800F784C();
                    var_v0 = 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return var_v0;
            }
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
