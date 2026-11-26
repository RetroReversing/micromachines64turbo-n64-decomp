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

extern u8 D_8009328D;
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern M2C_UNK D_E032920;
extern M2C_UNK D_E033120;
extern M2C_UNK D_E033140;
extern M2C_UNK D_E033940;
extern M2C_UNK D_E033960;
extern M2C_UNK D_E034160;
extern M2C_UNK D_E034180;
extern M2C_UNK D_E034980;
extern M2C_UNK D_E0349A0;
extern M2C_UNK D_E0351A0;
extern M2C_UNK D_E0351C0;
extern M2C_UNK D_E0359C0;
extern M2C_UNK D_E0359E0;
extern M2C_UNK D_E0361E0;
extern M2C_UNK D_E036200;
extern M2C_UNK D_E036A00;
extern M2C_UNK D_E036A20;
extern M2C_UNK D_E037220;
extern M2C_UNK D_E037240;
extern M2C_UNK D_E037A40;
extern M2C_UNK D_E037A60;
extern M2C_UNK D_E038260;
extern M2C_UNK D_E038280;
extern M2C_UNK D_E038A80;

void func_800FE858_code_800F784C(void) {
    void **__base_D_800AD1E4;
    M2C_UNK *var_a1;
    M2C_UNK *var_t2;
    u8 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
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
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    if (D_8009328D != 0) {
        var_a1 = &D_E033940;
        var_t2 = &D_E033140;
    } else {
        temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        switch (temp_v1) {
        case 0:
            var_a1 = &D_E033120;
            var_t2 = &D_E032920;
            break;
        case 1:
            var_a1 = &D_E034160;
            var_t2 = &D_E033960;
            break;
        case 2:
            var_a1 = &D_E037A40;
            var_t2 = &D_E037240;
            break;
        case 3:
            var_a1 = &D_E038260;
            var_t2 = &D_E037A60;
            break;
        case 4:
            var_a1 = &D_E038A80;
            var_t2 = &D_E038280;
            break;
        case 5:
            var_a1 = &D_E0361E0;
            var_t2 = &D_E0359E0;
            break;
        case 6:
            var_a1 = &D_E037220;
            var_t2 = &D_E036A20;
            break;
        case 7:
            var_a1 = &D_E034980;
            var_t2 = &D_E034180;
            break;
        case 9:
            var_a1 = &D_E0359C0;
            var_t2 = &D_E0351C0;
            break;
        case 11:
            var_a1 = &D_E036A00;
            var_t2 = &D_E036200;
            break;
        default:
            var_a1 = &D_E0351A0;
            var_t2 = &D_E0349A0;
            break;
        }
    }
    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA000602;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x2000;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_8, s32 *, 4) = -1;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 4;
    temp_v1_10 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x552048;
    temp_v1_11 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0xFFFCF279;
    temp_v1_12 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_12 + 8;
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_12, s32 *, 4) = 0x8000;
    temp_v1_13 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_13 + 8;
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
    temp_v1_14 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_14 + 8;
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1_14, M2C_UNK **, 4) = var_a1;
    temp_v1_15 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_15 + 8;
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
    temp_v1_16 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_16 + 8;
    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_16, s32 *, 4) = 0x07000000;
    temp_v1_17 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_17 + 8;
    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
    temp_v1_18 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_18 + 8;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0x0703C000;
    temp_v0 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_19 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xFD500000;
    M2C_FIELD(temp_v1_19, M2C_UNK **, 4) = var_t2;
    temp_v1_20 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_20 + 8;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xF5500000;
    M2C_FIELD(temp_v1_20, s32 *, 4) = 0x07018060;
    temp_v0_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    temp_v1_21 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_21 + 8;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF3000000;
    M2C_FIELD(temp_v1_21, s32 *, 4) = 0x073FF200;
    temp_v0_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_3 + 8;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
    temp_v1_22 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_22 + 8;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xF5400800;
    M2C_FIELD(temp_v1_22, s32 *, 4) = 0x18060;
    temp_v1_23 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_23 + 8;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_23, s32 *, 4) = 0xFC0FC;
    temp_v1_24 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_24 + 8;
    M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE45003C0;
    M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
    temp_v1_25 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_25 + 8;
    M2C_FIELD(temp_v1_25, s32 *, 0) = 0xB4000000;
    M2C_FIELD(temp_v1_25, s32 *, 4) = 0;
    temp_v1_26 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_26 + 8;
    M2C_FIELD(temp_v1_26, s32 *, 0) = 0xB3000000;
    M2C_FIELD(temp_v1_26, s32 *, 4) = 0x04000400;
    temp_v0_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_4 + 8;
    M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
    temp_v1_27 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_27 + 8;
    M2C_FIELD(temp_v1_27, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_27, s32 *, 4) = 0x552078;
    temp_v0_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_5 + 8;
    M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
    temp_v1_28 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_28 + 8;
    M2C_FIELD(temp_v1_28, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_28, s32 *, 4) = 0x80000;
}
