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

s32 func_80044C74();
s32 func_800E2DD0();
extern u8 D_800AD1D6;
extern s32 D_800B2FE0;
extern char D_80202898[];
extern char D_802028D0[];
extern char D_802028D2[];
extern char D_802028DC[];
extern char D_802028E0[];

void func_80045924(void) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0;
    s32 temp;

    var_s0 = D_800B2FE0;
    var_v0 = var_s0 * 4;
    if (var_s0 >= 0) {
        do {
            temp_v1 = (((var_v0 + var_s0) * 4) + var_s0) * 4;
            var_v0_2 = var_s0 * 4;
            if (*(u16 *)(D_802028D0 + temp_v1) != 0) {
                var_v0_2 = var_s0 * 4;
                if (*(u16 *)(D_802028D2 + temp_v1) != 0) {
                    temp_v0 = *(u16 *)(D_802028DC + temp_v1);
                    var_a0 = var_s0 + (var_s0 * 3);
                    if (temp_v0 != NULL) {
                        do { var_a0_2 = var_s0 * 5; } while (0);
                        if (M2C_FIELD(temp_v0, u8 *, 0xAE) == 0) {
                            var_v0_2 = var_s0 * 4;
                            if (D_800AD1D6 == 0) {
                                var_a0 = var_s0 * 4;
                                var_a0_2 = var_a0 + var_s0;
                                goto block_9;
                            }
                        } else {
                            goto block_9;
                        }
                    } else {
block_8:
                        var_a0_2 = var_a0 + var_s0;
block_9:
                        func_800E2DD0((((var_a0_2 * 4) + var_s0) * 4) + D_80202898);
                        var_v0 = var_s0 * 4;
                    }
                }
            }
            temp = (((var_v0 + var_s0) * 4) + var_s0) * 4;
            var_s0 = *(u16 *)(D_802028E0 + temp);
            var_v0 = var_s0 * 4;
        } while (var_s0 >= 0);
    }
    func_80044C74();
}
