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

s32 func_800589B0();
extern s32 D_80093264;
extern s32 D_80093270;
extern s32 D_80093274;
extern u8 D_8009328D;
extern char D_80094030[];
extern char D_80094120[];
extern char D_800941B0[];
extern s16 D_80094250;
extern void *D_80096A0C;

s32 func_80038BAC(void *arg0) {
    s32 temp_s2;
    
s32 __repair_phase_var_s0;
    s32 var_s1;
    
    s32 var_v0;
    s32 temp_a0;
    u8 temp_a1;
    int temp;
    s32 temp2;

    var_s1 = 0;
    temp_s2 = *(s16 *)(D_800941B0 + ((func_800589B0(M2C_FIELD(arg0, s16 *, 0x216)) & 0xFF) * 2));
    __repair_phase_var_s0 = D_80093270;
    if (__repair_phase_var_s0 < D_80093274) {
        do {
            temp_a0 = *(s16 *)(((func_800589B0((s16) __repair_phase_var_s0) & 0xFF) * 2) + D_800941B0); temp = temp_s2 >= temp_a0; var_s1 += temp;
            __repair_phase_var_s0 += 1;
        } while ((temp = temp_a0 = __repair_phase_var_s0) < D_80093274);
    }
    temp_s2 = var_s1 - 1;
    if (D_80094250 != 0) {
        temp_s2 = D_80094250 - 1;
    }
    if (D_8009328D == 0) {
        temp_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x2950);
        temp_a1 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
        if (D_80093264 == 1) {
            temp = ((temp_a0 * 5) + temp_a1) * 2;
            var_v0 = *(s16 *)(D_80094120 + temp) << 0x10;
        } else {
            temp2 = ((temp_s2 * 0x1E) + ((temp_a0 * 5) + temp_a1)) * 2;
            var_v0 = *(s16 *)(D_80094030 + temp2) << 0x10;
        }
    } else {
        var_v0 = ((temp_s2 * 0x64) + 0xE10) << 0x10;
    }
    return var_v0 >> 0x10;
}
