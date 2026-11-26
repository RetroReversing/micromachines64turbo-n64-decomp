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
s32 func_80070F20();
extern s32 D_80093274;
extern char D_801E5280[];
extern char D_8020827C[];
extern char D_80208280[];

void func_800710C8(void *arg0) {
    u8 *__base_D_801E5280;
    s32 __index_D_801E5280;
    s32 temp_s2;
    s32 *var_v0;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s0;
    void *temp_s4;
    s32 temp;

    temp_s2 = M2C_FIELD(arg0, s16 *, 0x216);
    var_s0 = 0;
    if (var_s0 < D_80093274) {
        temp_s4 = (temp_s2 << 5) + D_801E5280;
        temp_s5 = temp_s2 * 4;
        do {
            if (var_s0 != temp_s2) {
                if (var_s0 < temp_s2) {
                    __index_D_801E5280 = var_s0 << 5;
                    do { __base_D_801E5280 = D_801E5280; } while (0);
                    temp = temp_s5 + __index_D_801E5280;
                    var_v0 = temp + __base_D_801E5280;
                } else {
                    var_v0 = (void *) (((var_s0 * 4)) + (s32) temp_s4);
                }
                if ((*var_v0 < 0xC8) && (M2C_FIELD(arg0, s16 *, 0x25E) == 0)) {
                    temp_v0 = var_s0 * 0x270;
                    if ((u32) (((func_80049630(*(s32 *)(D_8020827C + temp_v0) - M2C_FIELD(arg0, s32 *, 0xD4), *(s32 *)(D_80208280 + temp_v0) - M2C_FIELD(arg0, s32 *, 0xD8)) - (M2C_FIELD(arg0, s16 *, 0xCE) - 0x400)) & 0xFFF) - 0xE3) >= 0xE3BU) {
                        func_80070F20(arg0);
                    }
                }
            }
            var_s0 += 1;
        } while (var_s0 < D_80093274);
    }
}
