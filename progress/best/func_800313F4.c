/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80087C70(s32, s32);                    /* extern */
extern f32 D_80025E4C;
extern f32 D_80025E50;
extern f32 D_80025E54;
extern f32 D_80025E58;
extern f32 D_80025E5C;
extern s32 D_80093994;
extern u8 D_8009399D;
extern u8 D_8009399E;
extern u8 D_8009399F;
extern s16 D_800AD3F0;
extern volatile f32 D_800AD3F4;

void func_800313F4(void) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 var_condition_bit;

    if (D_8009399D != 0) {
        if (D_8009399E != 0) {
            D_800AD3F0 = 0;
        }
        if (D_8009399F != 0) {
            temp_ft0 = (f32) D_800AD3F0;
            var_fv1 = temp_ft0;
            if (!((D_800AD3F4 - D_80025E4C) < temp_ft0)) {
                do { var_fv1 = D_800AD3F4 - D_80025E50; } while (0);
            }
            do { do { do { D_800AD3F4 = var_fv1; } while (0); } while (0); } while (0);
            var_fv0 = (f32) D_800AD3F0;
            do { do { do { var_condition_bit = var_fv1 <= var_fv0; } while (0); } while (0); } while (0);
        } else {
            temp_ft0_2 = (f32) D_800AD3F0;
            var_fv1_2 = temp_ft0_2;
            if (!(temp_ft0_2 < (D_800AD3F4 + D_80025E54))) {
                do { var_fv1_2 = D_800AD3F4 + D_80025E58; } while (0);
            }
            D_800AD3F4 = var_fv1_2;
            var_fv0 = (f32) D_800AD3F0;
            var_condition_bit = var_fv0 <= var_fv1_2;
        }
        if (var_condition_bit) {
            D_800AD3F4 = var_fv0;
            D_8009399D = 0;
        }
        func_80087C70(D_80093994, (s32) (D_800AD3F4 * D_80025E5C));
    }
}
