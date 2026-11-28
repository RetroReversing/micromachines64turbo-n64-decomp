/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_8002AA1C(s32 *, s16 *, s16 *, s32);    /* extern */
s32 func_800E7DD4(void *);                      /* extern */
s32 func_80234648_code_8022EED0(f32, f32, s32, u8 *, u8 *, s32 *, s32 *); /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern s32 D_800AD1E4;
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
extern s32 D_80246F30;
extern s32 D_80246F34;
extern s32 D_80246F38;
extern s32 D_80246F3C;
extern s32 D_80246F40;
extern s32 D_80246F44;
extern s32 D_80257F68;
extern u8 D_8025A5E8;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    char pad18[0x18];
    f32 m30;
    char pad34[0x2];
    s16 m36;
    char pad38[0x4];
} IndexedRow;
extern IndexedRow D_80257AF4[];

void func_80236590_code_8022EED0(void) {
    s32 sp18[3];
    s16 sp28[3];
    s16 sp30[3];
    u8 sp38[2];
    s32 sp3A;
    s32 sp3B;
    f32 temp_fs1;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 var_ft1;
    f64 temp_fs0;
    f64 var_fv0;
    s16 temp_v0;
    s16 var_s4;
    s32 temp_ft0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_v0;
    s16 var_a0;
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

    temp_v1 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1 + 8);
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_2 + 8);
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0x552230;
    temp_v1_3 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_3 + 8);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xFC121824;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0xFF33FFFF;
    var_s4 = 0;
    if (D_8025A5E8 != 0) {
        var_v0 = 0 << 0x10;
        temp_fs1 = D_8022E4A8;
        temp_fs0 = D_8022E4B0;
        do {
            var_a0 = D_80257AF4[var_v0 >> 0x10].m36;
            if (D_80257AF4[var_v0 >> 0x10].m36 >= 9) {
                var_a0 = 8;
            }
            temp_v1_5 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_5 + 8);
            (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xFD100000;
            (*(s32 *)((s8 *)temp_v1_5 + 4)) = (s32) *(&D_80246F30 + ((s32) ((s16) var_a0 * 0x18)));
            temp_v1_6 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_6 + 8);
            (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xE8000000;
            (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0;
            temp_v1_7 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_7 + 8);
            (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xF5000120;
            (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0x07000000;
            temp_v1_8 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_8 + 8);
            (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xE6000000;
            (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0;
            temp_v1_9 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_9 + 8);
            (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xF0000000;
            (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0x0703C000;
            temp_v1_10 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_10 + 8);
            (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0;
            temp_v1_11 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_11 + 8);
            (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xFD100000;
            (*(s32 *)((s8 *)temp_v1_11 + 4)) = (s32) *(&D_80246F34 + ((s32) ((s16) var_a0 * 0x18)));
            temp_v1_12 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_12 + 8);
            (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xE8000000;
            (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0;
            temp_v1_13 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_13 + 8);
            (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xF5000130;
            (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0x07000000;
            temp_v1_14 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_14 + 8);
            (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xE6000000;
            (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0;
            temp_v1_15 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_15 + 8);
            (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xF0000000;
            (*(s32 *)((s8 *)temp_v1_15 + 4)) = 0x0703C000;
            temp_v1_16 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_16 + 8);
            (*(s32 *)((s8 *)temp_v1_16 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_16 + 4)) = 0;
            temp_v1_17 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_17 + 8);
            (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xFD100000;
            (*(s32 *)((s8 *)temp_v1_17 + 4)) = (s32) *(&D_80246F38 + ((s32) ((s16) var_a0 * 0x18)));
            temp_v1_18 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_18 + 8);
            (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xE8000000;
            (*(s32 *)((s8 *)temp_v1_18 + 4)) = 0;
            temp_v1_19 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_19 + 8);
            (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xF5000140;
            (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0x07000000;
            temp_v1_20 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_20 + 8);
            (*(s32 *)((s8 *)temp_v1_20 + 0)) = 0xE6000000;
            (*(s32 *)((s8 *)temp_v1_20 + 4)) = 0;
            temp_v1_21 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_21 + 8);
            (*(s32 *)((s8 *)temp_v1_21 + 0)) = 0xF0000000;
            (*(s32 *)((s8 *)temp_v1_21 + 4)) = 0x0703C000;
            temp_v1_22 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_22 + 8);
            (*(s32 *)((s8 *)temp_v1_22 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_22 + 4)) = 0;
            temp_v1_23 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_23 + 8);
            (*(s32 *)((s8 *)temp_v1_23 + 0)) = 0xFD100000;
            (*(s32 *)((s8 *)temp_v1_23 + 4)) = (s32) *(&D_80246F3C + ((s32) ((s16) var_a0 * 0x18)));
            temp_v1_24 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_24 + 8);
            (*(s32 *)((s8 *)temp_v1_24 + 0)) = 0xE8000000;
            (*(s32 *)((s8 *)temp_v1_24 + 4)) = 0;
            temp_v1_25 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_25 + 8);
            (*(s32 *)((s8 *)temp_v1_25 + 0)) = 0xF5000150;
            (*(s32 *)((s8 *)temp_v1_25 + 4)) = 0x07000000;
            temp_v1_26 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_26 + 8);
            (*(s32 *)((s8 *)temp_v1_26 + 0)) = 0xE6000000;
            (*(s32 *)((s8 *)temp_v1_26 + 4)) = 0;
            temp_v1_27 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_27 + 8);
            (*(s32 *)((s8 *)temp_v1_27 + 0)) = 0xF0000000;
            (*(s32 *)((s8 *)temp_v1_27 + 4)) = 0x0703C000;
            temp_v1_28 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_28 + 8);
            (*(s32 *)((s8 *)temp_v1_28 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_28 + 4)) = 0;
            temp_v1_29 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_29 + 8);
            (*(s32 *)((s8 *)temp_v1_29 + 0)) = 0xFD100000;
            (*(s32 *)((s8 *)temp_v1_29 + 4)) = (s32) *(&D_80246F40 + ((s32) ((s16) var_a0 * 0x18)));
            temp_v1_30 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_30 + 8);
            (*(s32 *)((s8 *)temp_v1_30 + 0)) = 0xE8000000;
            (*(s32 *)((s8 *)temp_v1_30 + 4)) = 0;
            temp_v1_31 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_31 + 8);
            (*(s32 *)((s8 *)temp_v1_31 + 0)) = 0xF5000160;
            (*(s32 *)((s8 *)temp_v1_31 + 4)) = 0x07000000;
            temp_v1_32 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_32 + 8);
            (*(s32 *)((s8 *)temp_v1_32 + 0)) = 0xE6000000;
            (*(s32 *)((s8 *)temp_v1_32 + 4)) = 0;
            temp_v1_33 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_33 + 8);
            (*(s32 *)((s8 *)temp_v1_33 + 0)) = 0xF0000000;
            (*(s32 *)((s8 *)temp_v1_33 + 4)) = 0x0703C000;
            temp_v1_34 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_34 + 8);
            (*(s32 *)((s8 *)temp_v1_34 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_34 + 4)) = 0;
            temp_v1_35 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_35 + 8);
            (*(s32 *)((s8 *)temp_v1_35 + 0)) = 0xFD100000;
            (*(s32 *)((s8 *)temp_v1_35 + 4)) = (s32) *(&D_80246F44 + ((s32) ((s16) var_a0 * 0x18)));
            temp_v1_36 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_36 + 8);
            (*(s32 *)((s8 *)temp_v1_36 + 0)) = 0xE8000000;
            (*(s32 *)((s8 *)temp_v1_36 + 4)) = 0;
            temp_v1_37 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_37 + 8);
            (*(s32 *)((s8 *)temp_v1_37 + 0)) = 0xF5000170;
            (*(s32 *)((s8 *)temp_v1_37 + 4)) = 0x07000000;
            temp_v1_38 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_38 + 8);
            (*(s32 *)((s8 *)temp_v1_38 + 0)) = 0xE6000000;
            (*(s32 *)((s8 *)temp_v1_38 + 4)) = 0;
            temp_v1_39 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_39 + 8);
            (*(s32 *)((s8 *)temp_v1_39 + 0)) = 0xF0000000;
            (*(s32 *)((s8 *)temp_v1_39 + 4)) = 0x0703C000;
            temp_v1_40 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_40 + 8);
            (*(s32 *)((s8 *)temp_v1_40 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_40 + 4)) = 0;
            temp_fv1 = D_80257AF4[var_s4].m0;
            if (!(D_8022E4B8 < temp_fv1)) {
                func_80234648_code_8022EED0(D_80257AF4[var_s4].m0, D_80257AF4[var_s4].m8, ((s32) ((s16) var_a0 * 0x18)), sp38, &sp38[1], &sp3A, &sp3B);
                var_ft1 = D_8022E4D4;
                if ((sp38[0] == 1) && (sp38[1] != 0x13)) {
                }
                goto block_15;
            }
            if (!(D_8022E4C0 < temp_fv1)) {
                var_ft1 = (f32) (D_8022E4C8 - (f64) ((D_80257AF4[var_s4].m0 - D_8022E4B8) / D_8022E4BC));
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
            temp_s0 = (*(s32 *)((s8 *)D_800AD200 + 0x11308));
            (*(s32 *)((s8 *)D_800AD200 + 0x11308)) = (s32) (temp_s0 + 0x40);
            sp28[0] = (s16) (s32) ((f64) (D_80257AF4[var_s4].mC * temp_fs1) / temp_fs0);
            sp28[1] = (s16) (s32) ((f64) ((D_80257AF4[var_s4].m10 + D_8022E4E8) * temp_fs1) / temp_fs0);
            sp28[2] = (s16) (s32) ((f64) (D_80257AF4[var_s4].m14 * temp_fs1) / temp_fs0);
            sp18[0] = (s32) (D_80257AF4[var_s4].m0 * D_8022E4EC);
            sp18[1] = (s32) (D_80257AF4[var_s4].m4 * D_8022E4EC);
            sp18[2] = (s32) (D_80257AF4[var_s4].m8 * D_8022E4EC);
            temp_ft0 = (s32) (temp_ft1 * D_8022E4F0);
            sp30[1] = (s16) temp_ft0;
            sp30[0] = (s16) temp_ft0;
            sp30[2] = (s16) (s32) ((temp_ft1 + D_80257AF4[var_s4].m30) * D_8022E4F0);
            func_8002AA1C(sp18, sp28, sp30, temp_s0);
            temp_s1 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_s1 + 8);
            (*(s32 *)((s8 *)temp_s1 + 0)) = 0x01040040;
            temp_s0_2 = osVirtualToPhysical(temp_s0);
            (*(s32 *)((s8 *)temp_s1 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1E4 + 0x1C)))) + 0x01000000);
            func_800E7DD4((var_s4 * 0x4D0) + &D_80257F68);
            temp_v1_43 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_43 + 8);
            (*(s32 *)((s8 *)temp_v1_43 + 0)) = 0xBD000000;
            (*(s32 *)((s8 *)temp_v1_43 + 4)) = 0;
            temp_v1_44 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
            (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_44 + 8);
            (*(s32 *)((s8 *)temp_v1_44 + 0)) = 0xBD000000;
            (*(s32 *)((s8 *)temp_v1_44 + 4)) = 0;
            temp_v0 = var_s4 + 1;
            var_s4 = temp_v0;
            var_v0 = var_s4 << 0x10;
        } while (temp_v0 != D_8025A5E8);
    }
}
