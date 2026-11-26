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
s32 func_800705B4();
s32 func_80070718();
extern s32 D_80093274;
extern char D_801E5280[];
extern char D_8020827C[];
extern char D_80208280[];

void func_8007081C(void *arg0, s32 arg1) {
    u8 *__base_D_801E5280;
u8 *__repair_phase___base_D_801E5280;
    s32 __index_D_801E5280;
    s32 temp_s2;
    s16 temp_v0;
    s16 var_v0_2;
    s32 *var_v0;
    
    
    s32 var_s0;
    void *temp_s5;
    u8 *temp;

    __base_D_801E5280 = 0;

    temp_s2 = M2C_FIELD(arg0, s16 *, 0x216);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x25C);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x25C) = (s16) (temp_v0 - 1);
    }
    var_s0 = 0;
    if (var_s0 < D_80093274) {
        temp_s5 = (temp_s2 << 5) + D_801E5280;
        do {
            if (var_s0 != temp_s2) {
                if (var_s0 < temp_s2) {
                    s32 __index_D_801E5280_a1;
                    __repair_phase___base_D_801E5280 = D_801E5280;
                    temp = (temp_s2 * 4) + __repair_phase___base_D_801E5280;
                    __index_D_801E5280_a1 = var_s0 << 5;
                    var_v0 = temp + __index_D_801E5280_a1;
                } else {
                    var_v0 = (var_s0 * 4) + temp_s5;
                }
                temp_s2 = *var_v0;
                if (((arg1 - 0x64) < temp_s2) && (temp_s2 < (arg1 + 0x64)) && (M2C_FIELD(arg0, s16 *, 0x25C) == 0)) {
                    __index_D_801E5280 = var_s0 * 0x270;
                    if ((u32) (((func_80049630(*(s32 *)(D_8020827C + __index_D_801E5280) - M2C_FIELD(arg0, s32 *, 0xD4), *(s32 *)(D_80208280 + __index_D_801E5280) - M2C_FIELD(arg0, s32 *, 0xD8)) - (M2C_FIELD(arg0, s16 *, 0xCE) - 0x400)) & 0xFFF) - 0xE3) >= 0xE3BU) {
                        if (M2C_FIELD(arg0, u16 *, 0x24A) == 8) {
                            func_800705B4(arg0);
                            var_v0_2 = 0xA;
                        } else {
                            func_80070718(arg0);
                            var_v0_2 = 0x1E;
                        }
                        M2C_FIELD(arg0, s16 *, 0x25C) = var_v0_2;
                    }
                }
            }
            var_s0 += 1;
        } while (var_s0 < D_80093274);
    }
}
