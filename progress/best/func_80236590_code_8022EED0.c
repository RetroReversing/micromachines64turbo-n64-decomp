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
M2C_UNK func_800E7DD4(void *);                      /* extern */
M2C_UNK func_80234648_code_8022EED0(f32, f32, s32, u8 *, u8 *, M2C_UNK *, M2C_UNK *); /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern f32 D_8022E4A8;
extern f64 D_8022E4B0;
extern f32 D_8022E4B8;
extern f32 D_8022E4BC;
extern f32 D_8022E4C0;
extern f64 D_8022E4C8;
extern f32 D_8022E4D0;
extern f32 D_8022E4D4;
extern f32 D_8022E4D8;
extern f64 D_8022E4E0;
extern f32 D_8022E4E8;
extern f32 D_8022E4EC;
extern f32 D_8022E4F0;
extern M2C_UNK D_80246F30;
extern M2C_UNK D_80246F34;
extern M2C_UNK D_80246F38;
extern M2C_UNK D_80246F3C;
extern M2C_UNK D_80246F40;
extern M2C_UNK D_80246F44;
extern M2C_UNK D_80257AF4;
extern M2C_UNK D_80257AF8;
extern M2C_UNK D_80257AFC;
extern M2C_UNK D_80257B00;
extern M2C_UNK D_80257B04;
extern M2C_UNK D_80257B08;
extern M2C_UNK D_80257B24;
extern M2C_UNK D_80257B2A;
extern M2C_UNK D_80257F68;
extern u8 D_8025A5E8;

void func_80236590_code_8022EED0(void) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 sp30;
    s16 sp32;
    s16 sp34;
    u8 sp38;
    u8 sp39;
    M2C_UNK sp3A;
    M2C_UNK sp3B;
    f32 temp_fs1;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_ft1_1;
    f64 temp_fs0;
    f64 var_fv0;
    s16 temp_v0;
    s16 var_s4;
    s32 temp_a0;
    s32 temp_ft0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1_41;
    s32 temp_v1_42;
    s32 temp_v1_4;
    s32 var_v0;
    u16 var_a0;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_29;
    void *temp_v1_2;
    void *temp_v1_30;
    void *temp_v1_31;
    void *temp_v1_32;
    void *temp_v1_33;
    void *temp_v1_34;
    void *temp_v1_35;
    void *temp_v1_36;
    void *temp_v1_37;
    void *temp_v1_38;
    void *temp_v1_39;
    void *temp_v1_3;
    void *temp_v1_40;
    void *temp_v1_43;
    void *temp_v1_44;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    M2C_UNK temp;

    temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x552230;
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFC121824;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0xFF33FFFF;
    var_s4 = 0;
    if (D_8025A5E8 != 0) {
        var_v0 = 0 << 0x10;
        temp_fs1 = D_8022E4A8;
        temp_fs0 = D_8022E4B0;
        do {
            temp_v1_4 = (var_v0 >> 0x10) * 0x3C;
            temp = *(&D_80257B2A + temp_v1_4);
            var_a0 = temp;
            if (*(&D_80257B2A + temp_v1_4) >= 9) {
                var_a0 = 8;
            }
            temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFD100000;
            temp_a0 = (s16) var_a0 * 0x18;
            M2C_FIELD(temp_v1_5, s32 *, 4) = (s32) *(&D_80246F30 + temp_a0);
            temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
            M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
            temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF5000120;
            M2C_FIELD(temp_v1_7, s32 *, 4) = 0x07000000;
            temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
            temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
            M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_9, s32 *, 4) = 0x0703C000;
            temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
            M2C_FIELD(temp_v1_10, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
            temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_11, s32 *, 4) = (s32) *(&D_80246F34 + temp_a0);
            temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_12 + 8);
            M2C_FIELD(temp_v1_12, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
            temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_13 + 8);
            M2C_FIELD(temp_v1_13, s32 *, 0) = 0xF5000130;
            M2C_FIELD(temp_v1_13, s32 *, 4) = 0x07000000;
            temp_v1_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_14 + 8);
            M2C_FIELD(temp_v1_14, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
            temp_v1_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_15 + 8);
            M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_15, s32 *, 4) = 0x0703C000;
            temp_v1_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_16 + 8);
            M2C_FIELD(temp_v1_16, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
            temp_v1_17 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_17 + 8);
            M2C_FIELD(temp_v1_17, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_17, s32 *, 4) = (s32) *(&D_80246F38 + temp_a0);
            temp_v1_18 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_18 + 8);
            M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
            temp_v1_19 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_19 + 8);
            M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF5000140;
            M2C_FIELD(temp_v1_19, s32 *, 4) = 0x07000000;
            temp_v1_20 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_20 + 8);
            M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
            temp_v1_21 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_21 + 8);
            M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_21, s32 *, 4) = 0x0703C000;
            temp_v1_22 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_22 + 8);
            M2C_FIELD(temp_v1_22, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_22, s32 *, 4) = 0;
            temp_v1_23 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_23 + 8);
            M2C_FIELD(temp_v1_23, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_23, s32 *, 4) = (s32) *(&D_80246F3C + temp_a0);
            temp_v1_24 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_24 + 8);
            M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
            temp_v1_25 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_25 + 8);
            M2C_FIELD(temp_v1_25, s32 *, 0) = 0xF5000150;
            M2C_FIELD(temp_v1_25, s32 *, 4) = 0x07000000;
            temp_v1_26 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_26 + 8);
            M2C_FIELD(temp_v1_26, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
            temp_v1_27 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_27 + 8);
            M2C_FIELD(temp_v1_27, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_27, s32 *, 4) = 0x0703C000;
            temp_v1_28 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_28 + 8);
            M2C_FIELD(temp_v1_28, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_28, s32 *, 4) = 0;
            temp_v1_29 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_29 + 8);
            M2C_FIELD(temp_v1_29, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_29, s32 *, 4) = (s32) *(&D_80246F40 + temp_a0);
            temp_v1_30 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_30 + 8);
            M2C_FIELD(temp_v1_30, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_30, s32 *, 4) = 0;
            temp_v1_31 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_31 + 8);
            M2C_FIELD(temp_v1_31, s32 *, 0) = 0xF5000160;
            M2C_FIELD(temp_v1_31, s32 *, 4) = 0x07000000;
            temp_v1_32 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_32 + 8);
            M2C_FIELD(temp_v1_32, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_32, s32 *, 4) = 0;
            temp_v1_33 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_33 + 8);
            M2C_FIELD(temp_v1_33, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_33, s32 *, 4) = 0x0703C000;
            temp_v1_34 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_34 + 8);
            M2C_FIELD(temp_v1_34, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_34, s32 *, 4) = 0;
            temp_v1_35 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_35 + 8);
            M2C_FIELD(temp_v1_35, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_35, s32 *, 4) = (s32) *(&D_80246F44 + temp_a0);
            temp_v1_36 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_36 + 8);
            M2C_FIELD(temp_v1_36, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_36, s32 *, 4) = 0;
            temp_v1_37 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_37 + 8);
            M2C_FIELD(temp_v1_37, s32 *, 0) = 0xF5000170;
            M2C_FIELD(temp_v1_37, s32 *, 4) = 0x07000000;
            temp_v1_38 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_38 + 8);
            M2C_FIELD(temp_v1_38, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_38, s32 *, 4) = 0;
            temp_v1_39 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_39 + 8);
            M2C_FIELD(temp_v1_39, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_39, s32 *, 4) = 0x0703C000;
            temp_v1_40 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_40 + 8);
            M2C_FIELD(temp_v1_40, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_40, s32 *, 4) = 0;
            temp_fv1 = *(&D_80257AF4 + (var_s4 * 0x3C));
            if (!(D_8022E4B8 < temp_fv1)) {
                temp_v1_41 = var_s4 * 0x3C;
                func_80234648_code_8022EED0(*(&D_80257AF4 + temp_v1_41), *(&D_80257AFC + temp_v1_41), temp_a0, &sp38, &sp39, &sp3A, &sp3B);
                var_ft1 = D_8022E4D4;
                if ((sp38 == 1) && (sp39 != 0x13)) {
                    var_ft1_1 = D_8022E4D8;
                }
                goto block_15;
            }
            if (!(D_8022E4C0 < temp_fv1)) {
                var_ft1 = (f32) (D_8022E4C8 - (f64) ((*(&D_80257AF4 + (var_s4 * 0x3C)) - D_8022E4B8) / D_8022E4BC));
                if (D_8022E4D0 < var_ft1) {
                    var_ft1 = D_8022E4D0;
                }
                if (var_ft1 < 0.0f) {
                    goto block_11;
                }
block_15:
                var_fv0 = (f64) var_ft1;
            } else {
block_11:
                var_fv0 = (f64) 0.0f;
            }
            temp_ft1 = (f32) (var_fv0 * D_8022E4E0);
            temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
            M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
            temp_v1_42 = var_s4 * 0x3C;
            sp28 = (s16) (s32) ((f64) (*(&D_80257B00 + temp_v1_42) * temp_fs1) / temp_fs0);
            sp2A = (s16) (s32) ((f64) ((*(&D_80257B04 + temp_v1_42) + D_8022E4E8) * temp_fs1) / temp_fs0);
            sp2C = (s16) (s32) ((f64) (*(&D_80257B08 + temp_v1_42) * temp_fs1) / temp_fs0);
            sp18 = (s32) (*(&D_80257AF4 + temp_v1_42) * D_8022E4EC);
            sp1C = (s32) (*(&D_80257AF8 + temp_v1_42) * D_8022E4EC);
            sp20 = (s32) (*(&D_80257AFC + temp_v1_42) * D_8022E4EC);
            temp_ft0 = (s32) (temp_ft1 * D_8022E4F0);
            sp32 = (s16) temp_ft0;
            sp30 = (s16) temp_ft0;
            sp34 = (s16) (s32) ((temp_ft1 + *(&D_80257B24 + temp_v1_42)) * D_8022E4F0);
            func_8002AA1C(&sp18, &sp28, &sp30, temp_s0);
            temp_s1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s1 + 8);
            M2C_FIELD(temp_s1, s32 *, 0) = 0x01040040;
            temp_s0_2 = osVirtualToPhysical(temp_s0);
            M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
            func_800E7DD4((var_s4 * 0x4D0) + &D_80257F68);
            temp_v1_43 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_43 + 8);
            M2C_FIELD(temp_v1_43, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v1_43, s32 *, 4) = 0;
            temp_v1_44 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_44 + 8);
            M2C_FIELD(temp_v1_44, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v1_44, s32 *, 4) = 0;
            temp_v0 = var_s4 + 1;
            var_s4 = temp_v0;
            var_v0 = var_s4 << 0x10;
        } while (temp_v0 != D_8025A5E8);
    }
}
