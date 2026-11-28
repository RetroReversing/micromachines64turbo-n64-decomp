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

s32 func_80031B14(s32);                     /* extern */
s32 func_800570B8(u8);                              /* extern */
s32 func_800572EC(u8 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80068454();                            /* extern */
s32 func_800684A0();                                /* extern */
s32 func_800E6C9C(s32, s32);            /* extern */
s32 func_80238510_code_8022EED0();                  /* extern */
extern u8 D_800BBBA8;
extern s8 D_800BBBA9[];
extern s32 D_80247A30;

s32 func_80238778_code_8022EED0(void) {
    s32 temp_s1;
s32 __repair_result_temp_s1;
s32 __repair_phase_temp_s1;
s32 __repair_phase___repair_phase_temp_s1;
    
    s32 temp_v0_2;
    s32 temp_v1;
    

    s32 temp;
    

    do { __repair_result_temp_s1 = func_800684A0(); } while (0);
    temp_v0_2 = __repair_result_temp_s1 ^ D_80247A30;
    do { do { do { temp_v1 = __repair_result_temp_s1 & 0xFFFF; } while (0); } while (0); } while (0);
    func_80068454();
    D_80247A30 = temp_v1;
    do { __repair_phase_temp_s1 = func_80238510_code_8022EED0(); } while (0);
    if (D_800BBBA8 != 1) {
        temp = (s32) D_800BBBA8;
        if (temp >= 2) {
            if (D_800BBBA8 != 2) {
                return 0;
            }
            goto repair_exit2;
        }
        if (D_800BBBA8 != 0) {
            goto __shared_return_0;
        }
        if (!(func_800570B8((*(u8 *)((s8 *)D_800BBBA9 + 0))) & 0xFF)) {
            if (__repair_phase_temp_s1 & 0xFF) {
                (*(s8 *)((s8 *)D_800BBBA9 + (-1))) = 1;
            }
block_15:
        }
        goto repair_exit;
    }
    __repair_phase___repair_phase_temp_s1 = 0;
    __repair_phase_temp_s1 = temp_v0_2 & 0x9000;
    if ((temp_v0_2 & 0x9000) & temp_v1) {
        func_80031B14(6);
        D_800BBBA8 = 2;
        func_800572EC(&D_800BBBA8 + 1, 3, 0xF, 0xF, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
        
    __shared_return_0:
    return 0;
    }
    return __repair_phase___repair_phase_temp_s1;
repair_exit:
    temp_s1 = 0;
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return temp_s1;
repair_exit2:
    temp_s1 = 0;
            if (!(func_800570B8((*(u8 *)((s8 *)D_800BBBA9 + 0))) & 0xFF)) {
                temp_s1 = 1;
                if (!(__repair_phase_temp_s1 & 0xFF)) {
                    goto block_15;
                }
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return temp_s1;
}
