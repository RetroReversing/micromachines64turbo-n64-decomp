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

s32 osVirtualToPhysical();                   /* extern */
M2C_UNK func_800D9E04(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_2062260;
extern M2C_UNK D_2062460;
extern M2C_UNK D_2062480;
extern M2C_UNK D_2062680;
extern void *D_800AD1E4;
extern void *D_800AD200;
extern M2C_UNK D_8010FB40;

void func_800DA208(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    void *temp_v0;
    void *temp_v0_2;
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
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    if (!(arg1 & 0xFF)) {
        temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_2062260;
        temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0x07080200;
        temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
        temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x070FF400;
        temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
        temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF5400400;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80200;
        temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0x7C07C;
        temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_8 + 8;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_8, M2C_UNK **, 4) = &D_2062460;
    } else {
        temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_9 + 8;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xFD500000;
        M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_2062480;
        temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_10 + 8;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF5500000;
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x07080200;
        temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_11 + 8;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
        temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_12 + 8;
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_12, s32 *, 4) = 0x070FF400;
        temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_13 + 8;
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
        temp_v1_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_14 + 8;
        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xF5400400;
        M2C_FIELD(temp_v1_14, s32 *, 4) = 0x80200;
        temp_v1_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_15 + 8;
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF2000000;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0x7C07C;
        temp_v1_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_16 + 8;
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_16, M2C_UNK **, 4) = &D_2062680;
    }
    temp_v1_17 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_17 + 8;
    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
    temp_v1_18 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_18 + 8;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0x07000000;
    temp_v0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0 + 8;
    { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); M2C_FIELD(__fence_temp_v0, s32 *, 0) = 0xE6000000; }
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_19 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_19, s32 *, 4) = 0x0703C000;
    temp_v0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    { void *__fence_temp_v0_2; do { __fence_temp_v0_2 = temp_v0_2; } while (0); M2C_FIELD(__fence_temp_v0_2, s32 *, 4) = 0; }
    temp_v1_20 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_20 + 8;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
    temp_s2 = M2C_FIELD(D_800AD200, s32 *, 0x1130C);
    M2C_FIELD(D_800AD200, s32 *, 0x1130C) = (s32) (temp_s2 + 0x40);
    temp_s1 = osVirtualToPhysical(temp_s2);
    temp_s1_2 = (temp_s1 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000;
    M2C_FIELD(&D_8010FB40, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_8010FB40, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_8010FB40, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 0xA);
    func_800D9E04(&D_8010FB40, 0x1E, 0x20, temp_s2);
    temp_v1_21 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_21 + 8;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0x0400103F;
    M2C_FIELD(temp_v1_21, s32 *, 4) = temp_s1_2;
    temp_v1_22 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_22 + 8;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xB1000206;
    M2C_FIELD(temp_v1_22, s32 *, 4) = 0x60204;
}
