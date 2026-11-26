/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK func_80049884(M2C_UNK *, s16, void *);      /* extern */
M2C_UNK func_80049A2C(void *);                      /* extern */
s32 func_8004A74C(M2C_UNK *, void *);               /* extern */
M2C_UNK func_8004A964(M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_8004AA6C(void *);                      /* extern */
M2C_UNK func_8004AD48();              /* extern */
M2C_UNK func_8004AD9C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004ADC0(s16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8004B0A0(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK func_8004BF20(s16, s16, M2C_UNK, s32);      /* extern */
s16 func_8004C0B8(void *, void *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_800E2C38(void *, M2C_UNK *, s16);      /* extern */
extern s32 D_80093278;
extern M2C_UNK D_800958D0;
extern u8 D_800AD1D6;
extern M2C_UNK D_800B31C0;
extern M2C_UNK D_800B31D4;
extern M2C_UNK D_800B31E0;
extern M2C_UNK D_800B3200;
extern M2C_UNK D_800B3280;
extern M2C_UNK D_800B3284;
extern M2C_UNK D_800B3288;
extern s32 D_800B3324;
extern void *D_800B3328;
extern void *D_800B332C;
extern u8 D_800B37D0;
extern s32 D_800B37D4;
extern M2C_UNK D_800B37D8;
extern M2C_UNK D_80125000;
extern s32 D_8013289C;

s32 func_8004A350(M2C_UNK *arg0, void *arg1) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    void **temp_v1;
    void *var_s1;

    if (D_80093278 == 0x36) {
        M2C_FIELD(&D_800B37D8, u16 *, 0) = (u16) ((M2C_FIELD(&D_80125000, s16 *, 0) * 0xB) / 10);
        M2C_FIELD(&D_800B37D8, u16 *, 2) = (u16) ((M2C_FIELD(&D_80125000, s16 *, 2) * 0xB) / 10);
    } else {
        M2C_FIELD(&D_800B37D8, u16 *, 0) = (u16) M2C_FIELD(&D_80125000, s16 *, 0);
        M2C_FIELD(&D_800B37D8, u16 *, 2) = (u16) M2C_FIELD(&D_80125000, s16 *, 2);
    }
    do { func_8004B0A0(arg0, arg1 + 0x58, &D_800B31C0); } while (0);
    sp18 = M2C_FIELD(arg0, u16 *, 0x16) + M2C_FIELD(arg1, u16 *, 0);
    sp1A = M2C_FIELD(arg0, u16 *, 0x1A) + M2C_FIELD(arg1, u16 *, 2);
    sp1C = M2C_FIELD(arg0, u16 *, 0x1E) + M2C_FIELD(arg1, u16 *, 4);
    var_v0 = 0;
    do { do { do { func_8004AD9C(&D_800958D0);
    func_8004AD48(arg0); } while (0); } while (0); } while (0);
    func_8004ADC0(&sp18, &D_800B31D4);
    if (!(func_8004A74C(&D_800B31C0, arg1) & 0xFF)) {
        D_800B37D4 = 0;
        var_s1 = D_800B3328;
        if (var_s1 != NULL) {
            do {
                if ((M2C_FIELD(var_s1, s16 *, 8) >= 0x14) && (M2C_FIELD(var_s1, s16 *, 0xA) >= 0x14)) {
                    D_800B3324 += 1;
                    func_8004A964(&D_800B31C0, &D_800B31E0, var_s1);
                    func_8004BF20(M2C_FIELD(var_s1, s16 *, 8), M2C_FIELD(var_s1, s16 *, 0xA), 0x100, D_8013289C);
                    func_8004AD48(&D_800B31E0);
                    func_8004AD9C(&D_800B31E0);
                    temp_v0 = func_8004C0B8(arg1 + 0x18, arg1 + 0x20, arg1 + 0x28, arg1 + 0x30, &D_800B3200);
                    var_a1 = 0; if (temp_v0 >= 2) {
                        if (temp_v0 > 0) {
                            var_a0 = 0 * 0x10;
                            __repair_rows: {
                                temp_v1 = (var_a1 * 4) + &D_800B3200;
                                *(&D_800B3280 + var_a0) = (s32) M2C_FIELD(*temp_v1, s16 *, 0);
                                *(&D_800B3284 + var_a0) = (s32) M2C_FIELD(*temp_v1, s16 *, 2);
                                *(&D_800B3288 + var_a0) = (s32) M2C_FIELD(*temp_v1, s16 *, 4);
                                var_a1 += 1;
                                var_a0 = var_a1 * 0x10;
                            }
if (var_a1 < temp_v0) goto __repair_rows;
                        }
                        func_8004AD48(&D_800B31C0, var_a1);
                        func_8004AD9C(&D_800B31C0);
                        func_800E2C38(arg1, &D_800B3280, temp_v0);
                    }
                    if ((D_800B37D0 != 0) && (D_800AD1D6 != 0)) {
                        func_80049884(&D_800B3200, temp_v0, var_s1);
                    }
                    D_800B37D4 += 1;
                }
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x6C);
            } while (var_s1 != NULL);
        }
        if ((D_800B37D0 != 0) && (D_800AD1D6 != 0)) {
            if ((D_800B3328 != NULL) && (D_800B332C != NULL) && (M2C_FIELD(D_800B3328, s32 *, 8) == M2C_FIELD(D_800B332C, s32 *, 8))) {
                D_800B37D0 = 1;
            } else if (M2C_FIELD(arg1, u8 *, 0xB0) != 0) {
                D_800B37D0 = 0;
            }
            if (D_800B37D0 != 0) {
                func_80049A2C(D_800B332C);
                D_800B332C = NULL;
                func_8004AA6C(D_800B3328);
            } else {
                func_80049A2C(D_800B3328);
                D_800B3328 = D_800B332C;
                D_800B332C = NULL;
            }
        }
        var_v0 = D_800B3328 == NULL;
    }
    return var_v0;
}
