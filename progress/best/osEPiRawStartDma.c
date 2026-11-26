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

s32 osVirtualToPhysical(M2C_UNK);                 /* extern */
extern M2C_UNK D_8009A2E0;
extern s32 D_A4600000;

s32 osEPiRawStartDma(void *arg0, u8 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 *var_v0;
    s32 *var_v0_b1;
    s32 *var_v0_b2;
    s32 *var_v1;
    u8 temp_a1;
    u8 temp_a1_2;
    u8 temp_a1_3;
    u8 temp_a1_4;
    s32 temp_a2;
    u8 temp_s1;
    u8 var_a1;
    void *temp_v1;

    do { var_a1 = arg1; } while (0);
    do { temp_s1 = var_a1; } while (0);
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {
            {

            }
        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    temp_a2 = M2C_FIELD(arg0, u8 *, 9);
    temp_v1 = *(&D_8009A2E0 + temp_a2);
    if (temp_v1 != arg0) {
        if (temp_a2 == 0) {
            temp_a1 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_v1, u8 *, 5) != temp_a1) {
                *(volatile s32 *)0xA4600014 = (s32) temp_a1;
            }
            temp_a1_2 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_v1, u8 *, 6) != temp_a1_2) {
                *(volatile s32 *)0xA460001C = (s32) temp_a1_2;
            }
            var_a1 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_v1, u8 *, 7) != var_a1) {
                *(volatile s32 *)0xA4600020 = (s32) var_a1;
            }
            if (M2C_FIELD(temp_v1, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
                var_v0 = (s32 *)0xA4600018;
                *var_v0 = (s32) M2C_FIELD(arg0, u8 *, 8);
            }
        } else {
            temp_a1_3 = M2C_FIELD(arg0, u8 *, 5);
            if (M2C_FIELD(temp_v1, u8 *, 5) != temp_a1_3) {
                *(volatile s32 *)0xA4600024 = (s32) temp_a1_3;
            }
            temp_a1_4 = M2C_FIELD(arg0, u8 *, 6);
            if (M2C_FIELD(temp_v1, u8 *, 6) != temp_a1_4) {
                *(volatile s32 *)0xA460002C = (s32) temp_a1_4;
            }
            temp_a1_4 = M2C_FIELD(arg0, u8 *, 7);
            if (M2C_FIELD(temp_v1, u8 *, 7) != temp_a1_4) {
                *(volatile s32 *)0xA4600030 = (s32) temp_a1_4;
            }
            if (M2C_FIELD(temp_v1, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
                var_v0_b1 = (s32 *)0xA4600028;
                *var_v0_b2 = (s32) M2C_FIELD(arg0, u8 *, 8);
            }
        }
        *(&D_8009A2E0 + temp_a2) = arg0;
    }
    D_A4600000 = osVirtualToPhysical(arg3);
    *(volatile s32 *)0xA4600004 = (M2C_FIELD(arg0, s32 *, 0xC) | arg2) & 0x1FFFFFFF;
    if (temp_s1 != 0) {
        if (temp_s1 != 1) {
            return -1;
        }
        var_v1 = (s32 *)0xA4600008;
        goto block_28;
    }
    var_v1 = (s32 *)0xA460000C;
block_28:
    *var_v1 = arg4 - 1;
    return 0;
}
