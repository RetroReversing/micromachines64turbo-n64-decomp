/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 func_8003EDC4();
extern s32 D_800AD208;
extern s32 D_800B8560;
extern char D_800B8584[];
extern char D_802081A8[];

s32 func_800CFA70(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 sp14;
    s16 temp_a0;
    s16 temp_v0_2;
    s32 temp_v1;
    s16 temp_v1_2;
    s32 temp_v1_3_1;
    s32 temp_v1_3_2;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 var_a1;
    s16 var_a3;
    s16 var_s1;
    s16 var_s2_3;
    s16 var_s3;
    s16 var_s4;
    s16 var_s4_1;
    s16 var_s5;
    s16 var_s5_1;
    s16 var_s6;
    s16 var_s6_1;
    s16 var_t0;
    s16 var_t1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_3_1;
    s32 var_v0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;

    var_s6 = 0x2710;
    var_s4 = -0x2710;
    var_t1 = 0xF4240;
    var_t0 = 0xF4240;
    var_a3 = 0xFFF0BDC0;
    var_s5 = 0x2710;
    var_s3 = -0x2710;
    var_a1 = 0xFFF0BDC0;
    /*__repair_loop_weight*/do { var_s2 = 0; } while (0);
    if (D_800AD208 > 0) {
        do {
            temp_s0 = (((((var_s2 * 4) + var_s2) * 8) - var_s2) * 0x10) + D_802081A8;
            if ((*(u8 *)((s8 *)temp_s0 + 0x12E)) == 0) {
                temp_v1 = (*(s16 *)((s8 *)temp_s0 + 0xE4));
                if (temp_v1 < var_t1) {
                    var_t1 = temp_v1;
                }
                temp_v1_2 = (*(s16 *)((s8 *)temp_s0 + 0xE6));
                if (temp_v1_2 < var_t0) {
                    var_t0 = temp_v1_2;
                }
                temp_v1_3_1 = (*(s16 *)((s8 *)temp_s0 + 0xE4));
                if (var_a3 < temp_v1_3_1) {
                    var_a3 = temp_v1_3_1;
                }
                temp_v1_3_2 = (*(s16 *)((s8 *)temp_s0 + 0xE6));
                if (var_a1 < temp_v1_3_2) {
                    var_a1 = temp_v1_3_2;
                }
            }
            do { var_s2 += 1; } while (0);
            
        } while (var_s2 < D_800AD208);
    }
    do { var_s2_2 = 0; } while (0);
    if (D_800AD208 > 0) {
        var_v0_2 = 0 * 4;
        do {
            temp_s0_2 = ((((var_v0_2 + var_s2_2) * 8) - var_s2_2) * 0x10) + D_802081A8;
            if ((*(u8 *)((s8 *)temp_s0_2 + 0x12E)) == 0) {
                if ((((*(s16 *)((s8 *)temp_s0_2 + 0xE4))) != var_t1) && (((*(s16 *)((s8 *)temp_s0_2 + 0xE4))) != var_a3) && (temp_v0_2 = (*(s16 *)((s8 *)temp_s0_2 + 0xE6)), (temp_v0_2 != var_t0))) {
                    if (temp_v0_2 != var_a1) {
                        (*(s8 *)((s8 *)temp_s0_2 + 0xA3)) = 0;
                    } else {
                        goto block_22;
                    }
                } else {
block_22:
                    (*(s8 *)((s8 *)temp_s0_2 + 0xA3)) = 1;
                }
            }
            do { var_s2_2 += 1; } while (0);
            var_v0_2 = var_s2_2 * 4;
        } while (var_s2_2 < D_800AD208);
    }
    do {*arg0 = -1;}while(0);
    *arg1 = -1;
    do { var_s2_3 = 0; } while (0);
    if (D_800AD208 > 0) {
        sp14 = (arg2 & 0xFF) != 0;
        var_v0_3 = 0 * 4;
        loop_2: {
            temp_s0_3 = ((((var_v0_3 + var_s2_3) * 8) - var_s2_3) * 0x10) + D_802081A8;
            if (((*(u16 *)((s8 *)temp_s0_3 + 0x12E)) == 0) && ((*(u8 *)((s8 *)temp_s0_3 + 0xA3)) != 0)) {
                if ((*(s32 *)((s8 *)temp_s0_3 + 0x9C)) & 0xFFFF0000 & sp14) {
                    var_s1 = (*(s16 *)((s8 *)temp_s0_3 + 0x13E)) - 0x3E8;
                } else if ((D_800B8560 == 1) && (*(D_800B8584 + ((*(s16 *)((s8 *)temp_s0_3 + 0x216)) * 0x18)) != 0)) {
                    var_s1 = (*(s16 *)((s8 *)temp_s0_3 + 0x13E)) + 0x3E8;
                } else {
                    var_s1 = (*(s16 *)((s8 *)temp_s0_3 + 0x13E));
                }
                if ((var_s1 < var_s6) || ((var_v0_4 = var_s3 < var_s1, (var_s1 == var_s6)) && ((temp_v1_4 = (*(s16 *)((s8 *)temp_s0_3 + 0x142)), ((temp_v1_4 < var_s5) != 0)) || ((var_v0_4 = var_s3 < var_s1, (temp_v1_4 == var_s5)) && (var_v0_4 = var_s3 < var_s1, ((func_8003EDC4(temp_s0_3, (*arg1 * 0x270) + D_802081A8) & 0xFF) == 0)))))) {
                    var_s6_1 = var_s1;
                    var_s5_1 = (*(s16 *)((s8 *)temp_s0_3 + 0x142));
                    *arg1 = var_s2_3;
                    var_v0_4 = var_s3 < var_s1;
                }
                if ((var_v0_4 != 0) || ((var_s1 == var_s3) && ((temp_v1_5 = (*(s16 *)((s8 *)temp_s0_3 + 0x142)), ((var_s4 < temp_v1_5) != 0)) || ((temp_v1_5 == var_s4) && (func_8003EDC4(temp_s0_3, (*arg0 * 0x270) + D_802081A8) & 0xFF))))) {
                    var_s3 = var_s1;
                    var_s4_1 = (*(s16 *)((s8 *)temp_s0_3 + 0x142));
                    *arg0 = var_s2_3;
                }
            }
            do { var_s2_3 += 1; } while (0);
            var_v0_3_1 = var_s2_3 * 4;
        } if (var_s2_3 < D_800AD208) { goto loop_2; }
    }
    return var_s3 >= -0x64;
}
