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

u16 func_80057108(u8);                              /* extern */
s32 func_800578C4(u16 *, s16, s16);             /* extern */
s32 func_8022489C_code_80222D60(u16 *, s16, s16); /* extern */
s32 func_80225150_code_80222D60(u16);               /* extern */
extern u16 D_800BBC04;
extern u16 D_800BBC44;
extern u16 D_800BBDFC;
extern s32 D_800BBE04;
extern u8 D_800BBE08;
extern s32 D_800BBE09;
extern u8 D_800BBE0A;

int func_80225A84_code_80222D60(void) {
  int __repair_var_s3_arm;
    s32 *__base_D_800BBE04;
    u16 *__base_D_800BBDFC;
    s16 var_a2;
    s16 var_s0;
    u16 *var_a0;
    u16 temp_s2;
    u16 temp_v0;
    int var_s3;
    int var_v0;
    int var_v1;

    if ((u8) (*(u8 *)((s8 *)&D_800BBE09 + 0)) < 2U) {
        if (((*(u8 *)((s8 *)&D_800BBE09 + 1)) == 3) || (((s32) (*(u8 *)((s8 *)&D_800BBE09 + 1)) >= 3) && ((s32) (*(u8 *)((s8 *)&D_800BBE09 + 1)) < 8) && ((s32) (*(u8 *)((s8 *)&D_800BBE09 + 1)) >= 6))) {
            var_s3 = 3;
            if (D_800BBE08 == 5) {
                var_s3 = 5;
            }
            var_v1 = (-(D_800BBE08 == 5) & 7) | 3;
        } else if ((*(u8 *)((s8 *)&D_800BBE09 + 0)) == 1) {
            var_s3 = (*(u8 *)((s8 *)&D_800BBE09 + (-1)));
            var_v1 = var_s3;
        } else {
            var_s3 = D_800BBE0A;
            var_v1 = var_s3;
        }
        if (var_v1 != 5) {
__repair_var_s3_arm = var_s3;
            if (var_v1 < 6U) {
                if (var_v1 < 4U) {
                    if (var_v1 < 2U) {
                        goto block_23;
                    }
                    goto block_17;
                }
                goto block_23;
            }
            if (var_v1 == 7) {
__base_D_800BBE04 = &D_800BBE04;
    block_17:
                (*(u16 *)((s8 *)__base_D_800BBE04 + (-8))) = func_80057108((*(u8 *)((s8 *)__base_D_800BBE04 + 0x0)));
                if (func_80225150_code_80222D60((*(u16 *)((s8 *)__base_D_800BBE04 + (-6)))) == 2) {
                    var_a2 = 0x30 - (*(u16 *)((s8 *)__base_D_800BBE04 + (-8)));
                  func_800578C4(&D_800BBC04, 0, var_a2);
                } else {
                    __base_D_800BBDFC = &D_800BBDFC;
                    var_a2 = -(s16) (*__base_D_800BBDFC);
                  func_800578C4(&D_800BBC04, 0, var_a2);
                }
                func_800578C4(__base_D_800BBDFC - 0x1B8, 0, (s16) ((s32) (*__base_D_800BBDFC) * -1));
                func_800578C4(__base_D_800BBDFC - 0x218, 0, (s16) ((s32) (*__base_D_800BBDFC) * -1));
                func_800578C4(__base_D_800BBDFC - 0x238, 8, (s16) ((s32) (*__base_D_800BBDFC) * -1));
                func_8022489C_code_80222D60(__base_D_800BBDFC - 0x2A8, 0, (s16) ((s32) (*__base_D_800BBDFC) * -1));
                func_8022489C_code_80222D60(__base_D_800BBDFC - 0x270, 0, (s16) ((s32) (*__base_D_800BBDFC) * -1));
                return __repair_var_s3_arm;
            }
block_23:
            temp_s2 = func_80057108((*(u8 *)((s8 *)__base_D_800BBE04 + 0x0)));
            if (func_80225150_code_80222D60((*(u16 *)((s8 *)__base_D_800BBE04 + (-6)))) != 2) {
                var_s0 = (s16) temp_s2;
                func_800578C4(&D_800BBC04, var_s0, 0);
                var_a0 = &D_800BBC44;
                goto block_28;
            }
            func_800578C4(__base_D_800BBE04 - 0x80, (s16) temp_s2, 0x30);
            return __repair_var_s3_arm;
        }
        do { temp_s2 = func_80057108((*(u8 *)((s8 *)__base_D_800BBE04 + 0x0))); } while (0);
        func_800578C4(__base_D_800BBE04 - 0x90, (s16) (temp_s2 + 8), 0);
        var_s0 = (s16) temp_s2;
        func_8022489C_code_80222D60(__base_D_800BBE04 - 0xAC, var_s0, 0);
        func_8022489C_code_80222D60(__base_D_800BBE04 - 0x9E, var_s0, 0);
        func_800578C4(__base_D_800BBE04 - 0x80, var_s0, 0);
        func_800578C4(__base_D_800BBE04 - 0x70, var_s0, 0);
        var_v0 = var_s3;
        if ((*(u8 *)((s8 *)__base_D_800BBE04 + 6)) == 3) {
            (*(u16 *)((s8 *)__base_D_800BBE04 + (-8))) = temp_s2;
            var_a0 = __base_D_800BBE04 - 0x88;
block_28:
            func_800578C4(var_a0, var_s0, 0);
            return var_s3;
        }
        /* Duplicate return node #30. Try simplifying control flow for better match */
        return var_s3;
    }
    var_v0 = (*(u8 *)((s8 *)&D_800BBE09 + 0));
    return var_v0;
}
