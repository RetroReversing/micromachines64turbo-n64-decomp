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

M2C_UNK func_8006077C(M2C_UNK);           /* extern */
extern u8 D_80093268;
extern s32 D_80093274;
extern s32 D_800B2CE8;
extern u8 D_800BD390;

s32 func_8003F46C(void *arg0) {
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    u16 temp_v0;
    s16 temp;
    s32 temp2;
    s32 temp3;

    (void)&temp_v0;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x216);
    var_a1 = 0;
    temp = (s16) temp_v0;
    if (D_800BD390 != temp) {
        do {
            var_a1 += 1;
        } while ((&D_800BD390)[var_a1] != (s16) temp_v0);
    }
    temp_v1 = D_80093274 - var_a1;
    temp_v0_2 = D_800B2CE8 + 1;
    D_800B2CE8 = temp_v0_2;
    if (temp_v1 != temp_v0_2) {
        var_a1 = temp_v1;
        if (temp_v1 < temp_v0_2) {
loop_5:
            (&D_800BD390)[D_80093274 - var_a1] = (&D_800BD390)[(temp2 = D_80093274 - 1) - var_a1];
            var_a1 += 1;
            if (var_a1 < D_800B2CE8) {
                goto loop_5;
            }
        } else {
            while (D_800B2CE8 < var_a1) {
                (&D_800BD390)[D_80093274 - var_a1] = (&D_800BD390)[(temp3 = D_80093274 + 1) - var_a1];
                var_a1 -= 1;
            }
        }
        (&D_800BD390)[D_80093274 - D_800B2CE8] = M2C_FIELD(arg0, u8 *, 0x217);
    }
    if (D_80093268 == 0) {
        M2C_FIELD(arg0, s8 *, 0xF0) = 1;
        func_8006077C(1);
    }
    return D_800B2CE8;
}
