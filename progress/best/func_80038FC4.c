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

M2C_UNK func_80039244(void *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_80039454(void *, s32, s16);            /* extern */
extern s32 D_80093274;
extern s32 D_80094024;
extern s32 D_800941C0;
extern s32 D_800941C4;
extern s32 D_800941C8;
extern s32 D_800941CC;
extern u16 D_800941D2;
extern s32 D_800B31B0;
extern M2C_UNK D_802081A8;
extern s16 D_802082C8;

void func_80038FC4(void) {
    s16 temp_a2;
    s16 var_v0_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s2;

    if (D_802082C8 == 0) {
        temp_v0 = D_80094024 + 1;
        D_80094024 = temp_v0;
        if (temp_v0 >= (D_80093274 * 0xA)) {
            D_80094024 = 0;
        }
        temp_v1 = D_80094024 / 10;
        temp_s2 = (temp_v1 * 0x270) + &D_802081A8;
        if ((D_80094024 == (temp_v1 * 0xA)) && (M2C_FIELD(temp_s2, s16 *, 0x120) != 0)) {
            temp_v1_2 = D_800B31B0 - 1;
            temp_s1 = (M2C_FIELD(&D_802081A8, s16 *, 0x13E) * temp_v1_2) + M2C_FIELD(&D_802081A8, s16 *, 0x142);
            temp_s0 = (M2C_FIELD(temp_s2, s16 *, 0x13E) * temp_v1_2) + M2C_FIELD(temp_s2, s16 *, 0x142);
            func_80039244(temp_s2, D_80094024, &D_802081A8, MULT_HI(D_80094024, 0x66666667));
            temp_a2 = M2C_FIELD(temp_s2, s16 *, 0x124);
            temp_lo = temp_a2 * D_800941CC;
            var_v0 = temp_lo;
            if (temp_lo < 0) {
                var_v0 = temp_lo + 0xFFF;
            }
            temp_a1 = var_v0 >> 0xC;
            temp_lo_2 = temp_a2 * D_800941C8;
            var_v0_2 = temp_lo_2;
            if (temp_lo_2 < 0) {
                var_v0_2 = temp_lo_2 + 0xFFF;
            }
            temp_v1_3 = var_v0_2 >> 0xC;
            temp_a0 = temp_s1 - temp_s0;
            if (temp_s0 < temp_s1) {
                if (D_800941C4 < temp_a0) {
                    var_a0 = temp_a1;
                } else {
                    var_a0 = temp_a2 + ((s32) ((temp_a1 - temp_a2) * temp_a0) / (s32) D_800941C4);
                }
                if (var_a0 >= 0x1001) {
                    var_v0_3 = (u16) M2C_FIELD(temp_s2, s16 *, 0x124) - D_800941D2;
                    goto block_20;
                }
            } else {
                temp_a0_2 = temp_s0 - temp_s1;
                if (D_800941C0 < temp_a0_2) {
                    var_a0 = temp_v1_3;
                } else {
                    var_a0 = temp_a2 - ((s32) ((temp_a2 - temp_v1_3) * temp_a0_2) / (s32) D_800941C0);
                }
                if (var_a0 < 0x1000) {
                    var_v0_3 = (u16) M2C_FIELD(temp_s2, s16 *, 0x124) + D_800941D2;
block_20:
                    M2C_FIELD(temp_s2, s16 *, 0x124) = var_v0_3;
                }
            }
            temp_lo_3 = var_a0 * M2C_FIELD(temp_s2, s16 *, 0x122);
            var_a1 = temp_lo_3;
            if (temp_lo_3 < 0) {
                var_a1 = temp_lo_3 + 0xFFF;
            }
            func_80039454(temp_s2, var_a1 >> 0xC, temp_a2);
        }
    }
}
