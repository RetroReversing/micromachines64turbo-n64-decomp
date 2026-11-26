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

M2C_UNK func_8005046C(void);                    /* extern */
extern s32 D_800B8450;
extern s32 D_800B8454;
extern s16 D_800B84B4;
extern s16 D_800B84B6;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s32 D_800B84F8;
extern s32 D_800B84FC;
extern s16 D_800B854C;
extern s16 D_800B854E;

void func_8005021C(void) {
    s32 *__base_D_800B8450;
    s32 temp_v0_2;
    s32 temp_v1;
    
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    int temp;
    int temp2;
    s32 temp3;

    if (D_800B854C > D_800B854E) {
        var_a1 = D_800B84B6 * (D_800B84E8 - D_800B84F8);
        do { var_a0 = var_a1 & 0xFF800000; } while (0);
        temp = (var_a0 != 0) & (var_a0 != 0xFF800000);
        if (!temp) {
            temp3 = var_a1 >> 8;
            var_a1 = (temp3 + D_800B84FC) - D_800B84EC;
            do { temp_v1 = D_800B84B4 - D_800B84B6; } while (0);
            if (temp_v1 != 0) {
                __base_D_800B8450 = &D_800B8450;
                (*__base_D_800B8450) = ((s32) (var_a1 << 8) / temp_v1) + D_800B84E8;
                var_a1 = D_800B84B6 * ((*__base_D_800B8450) - D_800B84F8);
                do { do { do { var_a0 = var_a1 & 0xFF800000; } while (0); } while (0); } while (0);
                temp2 = (var_a0 != 0) & (var_a0 != 0xFF800000);
                if (!temp2) {
                    s32 var_v0_a1;
                    var_v0_a1 = (var_a1 >> 8) + D_800B84FC;
                    D_800B8454 = var_v0_a1; goto block_10;
                }
            }
        }
        goto block_8;
    }
    var_a1 = D_800B84B4 * (D_800B84F8 - D_800B84E8);
    do { do { do { var_a0 = var_a1 & 0xFF800000; } while (0); } while (0); } while (0);
    if (((var_a0 != 0) & (var_a0 != 0xFF800000)) || (var_a1 = ((var_a1 >> 8) + D_800B84EC) - D_800B84FC, temp_v1 = D_800B84B6 - D_800B84B4, (temp_v1 == 0)) || (temp_v0_2 = ((s32) (var_a1 << 8) / temp_v1) + D_800B84F8, (*__base_D_800B8450) = temp_v0_2, var_a1 = D_800B84B4 * (temp_v0_2 - D_800B84E8), var_a0 = var_a1 & 0xFF800000, (((var_a0 != 0) & (var_a0 != 0xFF800000)) != 0))) {
block_8:
        func_8005046C();
        return;
    }
    var_v0 = (var_a1 >> 8) + D_800B84EC;
D_800B8454 = var_v0;
block_10: ;
}
