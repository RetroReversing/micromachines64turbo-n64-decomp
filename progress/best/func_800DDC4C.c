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

s32 osVirtualToPhysical();                        /* extern */
M2C_UNK func_800DC0D8(u16 *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_2071780;
extern M2C_UNK D_2072380;
extern s32 D_80093274;
extern void *D_800AD1E4;
extern void *D_800AD200;
extern M2C_UNK D_80100478;
typedef struct { u16 f0; u8 pad[622]; } Slot_8020827E;
extern Slot_8020827E D_8020827E[];
extern M2C_UNK D_80208282;
extern M2C_UNK D_80208286;
extern M2C_UNK D_80208298;
extern M2C_UNK D_802083F1;

void func_800DDC4C(s16 arg0, s16 arg1) {
    struct {
        u16 f18;
        u16 f1A;
        s16 f1C;
    } __repair_frame;
    u16 temp_v0_5;
    s32 temp_a0;
    u8 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0_4;
    s32 var_s3;
    s32 var_v1;
    u32 temp_v0_3;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_6;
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
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFFFCF279;
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x8000;
    temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x80008000;
    temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = &D_2072380;
    temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x07000000;
    temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
    temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x0703C000;
    temp_v0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    var_s3 = 0;
    if (D_80093274 > 0) {
        do { var_v1 = 0 & 0xFF; } while (0);
        do {
            temp_a0 = var_v1 * 0x270;
            if (*((u8 *)((s8 *)&D_80208298 + temp_a0)) == 1) {
                M2C_UNK temp;
                temp_a1 = *((M2C_UNK *)((s8 *)&D_802083F1 + temp_a0));
                temp_v0_3 = temp_a1 & 0xFF;
                if (((temp_v0_3 == 0) | (temp_v0_3 >= 9U)) != 0) {
                    temp_a1 = 8;
                }
                temp_v0_4 = (var_s3 & 0xFF) * 0x270;
                temp_a1 = temp_a1 - 1;
                __repair_frame.f18 = D_8020827E[var_s3 & 0xFF].f0;
                temp = *((M2C_UNK *)((s8 *)&D_80208282 + temp_v0_4));
                __repair_frame.f1A = temp;
                temp_v0_5 = *((M2C_UNK *)((s8 *)&D_80208286 + temp_v0_4)) - 0x64;
                __repair_frame.f1C = temp_v0_5;
                if ((temp_v0_5 < arg0) && (temp_v0_5 >= arg1)) {
                    temp_a0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_a0_2 + 8;
                    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xFD500000;
                    M2C_FIELD(temp_a0_2, M2C_UNK **, 4) = (void *) (((temp_a1 & 0xFF) * 0x180) + &D_2071780);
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
                    M2C_FIELD(temp_v1_12, s32 *, 4) = 0x070BF400;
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
                    M2C_FIELD(temp_v1_15, s32 *, 4) = 0x7C05C;
                    temp_s1 = M2C_FIELD(D_800AD200, s32 *, 0x1130C);
                    M2C_FIELD(D_800AD200, s32 *, 0x1130C) = (s32) (temp_s1 + 0x40);
                    temp_s0 = osVirtualToPhysical(temp_s1, temp_a1);
                    temp_s0_2 = (temp_s0 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000;
                    func_800DC0D8(&__repair_frame, &D_80100478, 0x46, 0x20, 0x18, temp_s1);
                    temp_v1_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_16 + 8;
                    M2C_FIELD(temp_v1_16, s32 *, 0) = 0x0400103F;
                    M2C_FIELD(temp_v1_16, s32 *, 4) = temp_s0_2;
                    temp_v1_17 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_17 + 8;
                    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB1000206;
                    M2C_FIELD(temp_v1_17, s32 *, 4) = 0x60204;
                }
            }
            var_s3 += 1;
            do { var_v1 = var_s3 & 0xFF; } while (0);
        } while ((var_s3 & 0xFF) < D_80093274);
    }
    temp_v1_18 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_18 + 8;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
    temp_v1_19 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_19, s32 *, 4) = 0;
    temp_v0_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0_6 + 8;
    M2C_FIELD(temp_v0_6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
}
