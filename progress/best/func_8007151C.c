/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80049630();
s32 func_80071404();
extern s32 D_80093274;
extern char D_801E5280[];
extern char D_8020827C[];
extern char D_80208280[];

void func_8007151C(void *arg0) {
    s32 __index_D_801E5280;
    s32 temp_s2;
    s16 temp_v0;
    s32 *var_v0;
    s32 temp_s5;
    s32 temp_v0_2;
    s32 var_s0;
    void *temp_s4;
    s32 temp;


    temp_s2 = M2C_FIELD(arg0, s16 *, 0x216);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x25A);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x25A) = (s16) (temp_v0 - 1);
    }
    var_s0 = 0;
    if (var_s0 < D_80093274) {
        s32 temp;
        temp = temp_s2 * 4;
        temp = temp_s2 << 5;
        temp_s4 = temp + D_801E5280;
        temp_s5 = temp;
        do {
            if (var_s0 != temp_s2) {
                if (var_s0 < temp_s2) {
                    __index_D_801E5280 = var_s0 << 5;
                    var_v0 = temp_s5 + (D_801E5280 + __index_D_801E5280);
                } else {
                    var_v0 = (void *) (((var_s0 * 4)) + (s32) temp_s4);
                }
                if ((*var_v0 < 0x2BC) && (M2C_FIELD(arg0, s16 *, 0x25A) == 0)) {
                    temp_v0_2 = var_s0 * 0x270;
                    if ((u32) (((func_80049630(*(s32 *)(D_8020827C + temp_v0_2) - M2C_FIELD(arg0, s32 *, 0xD4), *(s32 *)(D_80208280 + temp_v0_2) - M2C_FIELD(arg0, s32 *, 0xD8)) - (M2C_FIELD(arg0, s16 *, 0xCE) - 0x400)) & 0xFFF) - 0xE3) >= 0xE3BU) {
                        M2C_FIELD(arg0, s16 *, 0x25A) = 0x1E;
                        func_80071404(arg0);
                    }
                }
            }
            var_s0 += 1;
        } while (var_s0 < D_80093274);
    }
}
