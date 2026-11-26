/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8002AA1C(s32 *, s16 *, s16 *, s32);    /* extern */
M2C_UNK func_80031820(s8, u8, void *);              /* extern */
M2C_UNK func_800E8354(M2C_UNK *);                   /* extern */
M2C_UNK func_800E87B8(M2C_UNK *);                   /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern M2C_UNK D_2090830;
extern M2C_UNK D_2090BB0;
extern M2C_UNK D_2091DD0;
extern M2C_UNK D_20CC580;
extern M2C_UNK D_20CCC40;
extern s32 *D_800AD1E4;
extern void *D_800AD200;
extern M2C_UNK D_801260F8;
extern M2C_UNK D_8012BCF8;
extern f32 D_80222D20;
extern f64 D_80222D28;
extern f64 D_80222D30;
extern M2C_UNK D_80228584_code_80222D60;
extern s32 D_802285A4_code_80222D60;
extern M2C_UNK D_802285A8_code_80222D60;
extern M2C_UNK D_802285C8_code_80222D60;
extern M2C_UNK D_802285E8_code_80222D60;
extern M2C_UNK D_80228608_code_80222D60;
extern M2C_UNK D_80228628_code_80222D60;
extern M2C_UNK D_80228648_code_80222D60;
extern M2C_UNK D_80228668_code_80222D60;
extern M2C_UNK D_80228688_code_80222D60;
extern M2C_UNK D_802286A8_code_80222D60;
extern M2C_UNK D_802286B8_code_80222D60;
extern M2C_UNK D_80228734_code_80222D60;

void func_80227A24_code_80222D60(s16 arg0, s16 arg1, s16 arg2, f32 arg3, f32 arg4, f32 arg5, u32 arg6, s32 arg7) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_v0;
    s32 *temp_s2;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v1;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_12;
    s32 *temp_v1_13;
    s32 *temp_v1_14;
    s32 *temp_v1_15;
    s32 *temp_v1_16;
    s32 *temp_v1_17;
    s32 *temp_v1_18;
    s32 *temp_v1_19;
    s32 *temp_v1_20;
    s32 *temp_v1_21;
    s32 *temp_v1_22;
    s32 *temp_v1_23;
    s32 *temp_v1_24;
    s32 *temp_v1_25;
    s32 *temp_v1_26;
    s32 *temp_v1_27;
    s32 *temp_v1_28;
    s32 *temp_v1_29;
    s32 *temp_v1_2;
    s32 *temp_v1_30;
    s32 *temp_v1_31;
    s32 *temp_v1_32;
    s32 *temp_v1_33;
    s32 *temp_v1_34;
    s32 *temp_v1_35;
    s32 *temp_v1_36;
    s32 *temp_v1_37;
    s32 *temp_v1_38;
    s32 *temp_v1_39;
    s32 *temp_v1_3;
    s32 *temp_v1_40;
    s32 *temp_v1_41;
    s32 *temp_v1_42;
    s32 *temp_v1_43;
    s32 *temp_v1_44;
    s32 *temp_v1_45;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *temp_v1_9;
    s32 *var_v1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a0;
    void *temp_a1;
    void *temp_a2;

    temp_v1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80000;
    if (arg6 < 8U) {
        temp_a1 = (arg6 * 0xB80) + &D_801260F8;
        temp_a2 = (arg6 * 2) + &D_802286A8_code_80222D60;
        if (M2C_FIELD(temp_a1, s32 *, 0x870) != *((M2C_FIELD(temp_a2, s16 *, 0) * 4) + ((arg6 * 0x30) + &D_80228734_code_80222D60))) {
            var_a0 = arg6 * 2;
        } else if (M2C_FIELD(temp_a1, u8 *, 0x87B) != 0) {
            if (*(&D_802286B8_code_80222D60 + arg6) != 0) {
                var_a0 = arg6 * 2;
            } else {
                *(&D_802286B8_code_80222D60 + arg6) = 1;
                func_80031820((s8) arg6, M2C_FIELD(temp_a2, u8 *, 1), temp_a2);
                var_a0 = arg6 * 2;
            }
        } else {
            var_a0 = arg6 * 2;
            *(&D_802286B8_code_80222D60 + arg6) = 0;
        }
        func_800E8354(((((var_a0 + arg6) * 8) - arg6) << 7) + &D_801260F8);
    }
    temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
    sp22 = 0;
    sp24 = 0;
    sp20 = 0;
    sp10 = (s32) ((f32) arg0 * D_80222D20);
    sp14 = (s32) ((f32) arg1 * D_80222D20);
    sp18 = (s32) ((f32) arg2 * D_80222D20);
    sp28 = (s16) (s32) (((f64) arg3 / D_80222D28) * D_80222D30);
    sp2A = (s16) (s32) (((f64) arg4 / D_80222D28) * D_80222D30);
    sp2C = (s16) (s32) (((f64) arg5 / D_80222D28) * D_80222D30);
    func_8002AA1C(&sp10, &sp20, &sp28, temp_s0);
    temp_s2 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_s2 + 8;
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
    switch (arg6) {
    case 16:
        func_800E8354(&D_8012BCF8);
        var_a0_2 = &D_8012BCF8;
block_24:
        func_800E87B8(var_a0_2);
        break;
    case 8:
        temp_v1_3 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) D_802285A4_code_80222D60;
        temp_v1_4 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
        temp_v1_5 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x07000000;
        temp_v1_6 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
        temp_v1_7 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x0703C000;
        temp_v1_8 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_8 + 8;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
        temp_v1_9 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_9 + 8;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_20CC580;
        break;
    case 9:
        temp_v1_10 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_10 + 8;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_10, M2C_UNK **, 4) = &D_2090830;
        break;
    case 10:
        temp_v1_11 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_11 + 8;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_11, M2C_UNK **, 4) = &D_20CCC40;
        break;
    case 11:
        temp_v1_12 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_12 + 8;
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_12, s32 *, 4) = (s32) *(&D_80228584_code_80222D60 + (arg7 * 4));
        temp_v1_13 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_13 + 8;
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
        temp_v1_14 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_14 + 8;
        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_14, s32 *, 4) = 0x07000000;
        temp_v1_15 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_15 + 8;
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
        temp_v1_16 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_16 + 8;
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_16, s32 *, 4) = 0x0703C000;
        temp_v1_17 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_17 + 8;
        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
        temp_v1_18 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_18 + 8;
        M2C_FIELD(temp_v1_18, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_18, M2C_UNK **, 4) = &D_2090BB0;
        break;
    case 12:
        temp_v1_19 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_19 + 8;
        M2C_FIELD(temp_v1_19, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_19, M2C_UNK **, 4) = &D_80228668_code_80222D60;
        temp_v1_20 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_20 + 8;
        M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
        temp_v1_21 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_21 + 8;
        M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_21, s32 *, 4) = 0x07000000;
        temp_v1_22 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_22 + 8;
        M2C_FIELD(temp_v1_22, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_22, s32 *, 4) = 0;
        temp_v1_23 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_23 + 8;
        M2C_FIELD(temp_v1_23, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_23, s32 *, 4) = 0x0703C000;
        temp_v1_24 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_24 + 8;
        M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
        var_v1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_v1 + 8;
        var_v0 = &D_80228688_code_80222D60;
        M2C_FIELD(var_v1, s32 *, 0) = 0xFD100000;
block_22:
        M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v0;
        temp_v0 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        temp_v1_25 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_25 + 8;
        M2C_FIELD(temp_v1_25, s32 *, 0) = 0xF5000110;
        M2C_FIELD(temp_v1_25, s32 *, 4) = 0x07000000;
        temp_v0_2 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
        temp_v0_3 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0x0703C000;
        temp_v0_4 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
        temp_v1_26 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_26 + 8;
        M2C_FIELD(temp_v1_26, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_26, M2C_UNK **, 4) = &D_2091DD0;
        break;
    case 13:
        temp_v1_27 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_27 + 8;
        M2C_FIELD(temp_v1_27, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_27, M2C_UNK **, 4) = &D_802285A8_code_80222D60;
        temp_v1_28 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_28 + 8;
        M2C_FIELD(temp_v1_28, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_28, s32 *, 4) = 0;
        temp_v1_29 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_29 + 8;
        M2C_FIELD(temp_v1_29, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_29, s32 *, 4) = 0x07000000;
        temp_v1_30 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_30 + 8;
        M2C_FIELD(temp_v1_30, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_30, s32 *, 4) = 0;
        temp_v1_31 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_31 + 8;
        M2C_FIELD(temp_v1_31, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_31, s32 *, 4) = 0x0703C000;
        temp_v1_32 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_32 + 8;
        M2C_FIELD(temp_v1_32, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_32, s32 *, 4) = 0;
        var_v1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_v1 + 8;
        var_v0 = &D_802285C8_code_80222D60;
        M2C_FIELD(var_v1, s32 *, 0) = 0xFD100000;
        goto block_22;
    case 14:
        temp_v1_33 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_33 + 8;
        M2C_FIELD(temp_v1_33, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_33, M2C_UNK **, 4) = &D_80228628_code_80222D60;
        temp_v1_34 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_34 + 8;
        M2C_FIELD(temp_v1_34, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_34, s32 *, 4) = 0;
        temp_v1_35 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_35 + 8;
        M2C_FIELD(temp_v1_35, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_35, s32 *, 4) = 0x07000000;
        temp_v1_36 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_36 + 8;
        M2C_FIELD(temp_v1_36, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_36, s32 *, 4) = 0;
        temp_v1_37 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_37 + 8;
        M2C_FIELD(temp_v1_37, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_37, s32 *, 4) = 0x0703C000;
        temp_v1_38 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_38 + 8;
        M2C_FIELD(temp_v1_38, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_38, s32 *, 4) = 0;
        var_v1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_v1 + 8;
        var_v0 = &D_80228648_code_80222D60;
        M2C_FIELD(var_v1, s32 *, 0) = 0xFD100000;
        goto block_22;
    case 15:
        temp_v1_39 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_39 + 8;
        M2C_FIELD(temp_v1_39, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_39, M2C_UNK **, 4) = &D_802285E8_code_80222D60;
        temp_v1_40 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_40 + 8;
        M2C_FIELD(temp_v1_40, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_40, s32 *, 4) = 0;
        temp_v1_41 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_41 + 8;
        M2C_FIELD(temp_v1_41, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_41, s32 *, 4) = 0x07000000;
        temp_v1_42 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_42 + 8;
        M2C_FIELD(temp_v1_42, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_42, s32 *, 4) = 0;
        temp_v1_43 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_43 + 8;
        M2C_FIELD(temp_v1_43, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_43, s32 *, 4) = 0x0703C000;
        temp_v1_44 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_44 + 8;
        M2C_FIELD(temp_v1_44, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_44, s32 *, 4) = 0;
        var_v1 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
        M2C_FIELD(&D_800AD1E4, s32 **, 0) = var_v1 + 8;
        M2C_FIELD(var_v1, s32 *, 0) = 0xFD100000;
        var_v0 = &D_80228608_code_80222D60;
        goto block_22;
    default:
        var_a0_2 = (arg6 * 0xB80) + &D_801260F8;
        goto block_24;
    }
    temp_v1_45 = M2C_FIELD(&D_800AD1E4, s32 **, 0);
    M2C_FIELD(&D_800AD1E4, s32 **, 0) = temp_v1_45 + 8;
    M2C_FIELD(temp_v1_45, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_45, s32 *, 4) = 0;
}
