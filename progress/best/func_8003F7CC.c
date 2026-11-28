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

s32 func_8004AAC0(u16 *, s32 *);            /* extern */
s32 func_8004AD28(s32 *, s32 *);        /* extern */
s32 func_8004AD48(s32 *);                   /* extern */
s32 func_8004AD9C(s32 *);                       /* extern */
s32 func_8004ADC0(u16 *, s32 *);                /* extern */
s32 func_8004AEA4(u16 *, void *);                   /* extern */
s32 func_8004BBC8(s32, s32);                    /* extern */
s32 func_8004BBE0(s32);                     /* extern */
s32 func_800CFDEC();                            /* extern */
s32 func_800D041C();                            /* extern */
s32 func_800E3E90(void *, u16 *);                       /* extern */
extern f64 D_800267C8;
extern f64 D_800267D0;
extern f32 D_800267D8;
extern f64 D_800267E0;
extern s32 D_80093264;
extern s32 D_80094028;
extern u8 D_800941A4;
extern s32 D_800958D0;
extern s32 D_800AD1A8;
extern s32 D_800AD208;
extern s32 D_800B27D4;
extern s32 D_800B27E0;
extern s32 D_800B2800;
extern s32 D_800B2814;
extern u16 D_800B2816;
extern u16 D_800B281A;
extern u16 D_800B281E;
extern s32 D_800B2858;
extern s32 D_800B2864;
extern f32 D_800B28A8;
extern s16 D_80100670;
extern u16 D_80100672;
extern s32 D_80125000;
extern s32 D_802081A8;

int abs(int);
typedef struct { f32 x, y, z; } F32x3;
void func_8003F7CC(void *arg0) {
    s32 sp6C;
  int late_zero;
    char sp10[0x20];
    u16 sp30[3];
    u16 sp38[3];
    u16 sp40[3];
    s32 sp48[4];
    s32 sp58[4];
    u16 sp68;
    char sp70[0x10];
    s32 sp80[2];
    s32 sp9C;
    s32 spA4;
    s32 spAC;
    u16 *spB4;
    f32 var_fv0;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    int var_fp;
    s16 var_s4;
    int var_s5;
    int var_s6;
    int var_s7;
    s16 var_v0_7;
    s32 temp_a0;
    
s32 __repair_phase_temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v1;
    u16 var_v0_9;
    void *temp_s0;
    

    sp9C = 0;
    sp40[0] = 0;
    sp40[1] = 0;
    sp40[2] = 0;
    sp48[0] = 0;
    sp48[1] = 0;
    sp48[2] = 0;
    sp58[0] = 0;
    sp58[1] = 0;
    sp58[2] = 0;
    func_800E3E90(arg0, &sp68);
    sp30[0] = 0;
    sp30[1] = 0;
    sp30[2] = -(s16) sp6C;
    func_8004AAC0(sp30, &D_800B27E0);
    sp30[0] = -(s16) sp68;
    func_8004AAC0(sp30, sp10);
    func_8004AAC0(&sp68, &D_800B2800);
    func_8004AD28(&D_800B2800, sp70);
    if (D_800941A4 != 0) {
        D_800B28A8 = 0.0f;
    } else {
        if (D_800267D0 < ((f64) D_800B28A8 + D_800267C8)) {
            var_fv0 = D_800267D8;
        } else {
            var_fv0 = (f32) ((f64) D_800B28A8 + D_800267E0);
        }
        D_800B28A8 = var_fv0;
    }
    D_800B2858 = (s32) D_800B28A8;
    if (D_800AD1A8 != -1) {
        sp48[0] = 0;
        goto block_66;
    }
    if ((*(u8 *)((s8 *)arg0 + 0x66)) != 0) {
        sp48[0] = 0;
        goto block_66;
    }
    if (D_800941A4 != 0) {
        sp48[0] = 0;
block_66:
        sp48[1] = 0;
        sp48[2] = 0;
        goto block_67;
    }
    func_8004BBC8(0x140, 0xF0);
    func_8004BBE0(0x200);
    spB4 = sp40;
loop_16:
    sp30[0] = D_800B2816 + ((u16 *) sp48)[1];
    sp30[1] = D_800B281A + ((u16 *) sp48)[3];
    sp30[2] = D_800B281E;
    func_8004AD9C(&D_800958D0);
    func_8004AD48(&D_800B2814 - 0x14);
    func_8004ADC0(sp30, &D_800B27D4);
    func_8004AD9C(&D_800B27D4 - 0x14);
    var_fp = 0xF4240;
    var_s6 = 0xF4240;
    var_s3 = 0xF4240;
    var_s7 = 0xFFF0BDC0;
    var_s5 = 0xFFF0BDC0;
    spA4 = 0xF4240;
    spAC = -0xF4240;
    var_s2 = 0;
    var_s4 = 0;
    late_zero = 0;
    var_s1 = 0;
    if (D_800AD208 > late_zero) {
        do {
            temp_s0 = (((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10) + (u8 *)&D_802081A8;
            if ((*(u8 *)((s8 *)temp_s0 + 0x12E)) == 0) {
                temp_a1 = (*(s32 *)((s8 *)temp_s0 + 0xDC));
                if (temp_a1 < var_s3) {
                    var_s3 = temp_a1;
                }
            }
            var_s1 += 1;
            
        } while ((var_s1 < D_800AD208) & 1);
    }
    if (D_800AD208 > 0) {
        var_s1 = 0;
        var_v0_2 = 0 * 4;
        do {
            temp_s0 = ((((var_v0_2 + var_s1) * 8) - var_s1) * 0x10) + (u8 *)&D_802081A8;
            if ((*(u8 *)((s8 *)temp_s0 + 0x12E)) == 0) {
                sp38[0] = (*(u16 *)((s8 *)temp_s0 + 0xD6));
                sp38[1] = (*(u16 *)((s8 *)temp_s0 + 0xDA));
                sp38[2] = (s16) var_s3;
                temp_a0 = func_8004AEA4(sp38, temp_s0 + 0xE4);
                temp_v1 = (*(s16 *)((s8 *)temp_s0 + 0xE4));
                if (temp_v1 < var_fp) {
                    var_fp = temp_v1;
                }
                temp_v1_2 = (*(s16 *)((s8 *)temp_s0 + 0xE6));
                if (temp_v1_2 < var_s6) {
                    var_s6 = temp_v1_2;
                }
                temp_v1_3 = (*(s16 *)((s8 *)temp_s0 + 0xE4));
                if (var_s7 < temp_v1_3) {
                    var_s7 = temp_v1_3;
                }
                temp_v1_3 = (*(s16 *)((s8 *)temp_s0 + 0xE6));
                if (var_s5 < temp_v1_3) {
                    var_s5 = temp_v1_3;
                }
                if ((*(u8 *)((s8 *)temp_s0 + 0x99)) != 0) {
                    temp_v1_5 = (*(s32 *)((s8 *)temp_s0 + 0xDC));
                    if (temp_v1_5 < spA4) {
                        spA4 = temp_v1_5;
                    }
                    if ((*(u8 *)((s8 *)temp_s0 + 0x99)) != 0) {
                        temp_a1_2 = (*(s32 *)((s8 *)temp_s0 + 0xDC));
                        if (spAC < temp_a1_2) {
                            spAC = temp_a1_2;
                        }
                    }
                }
                var_s2 += temp_a0;
                var_s4 += 1;
            }
            var_s1 += 1;
            var_v0_2 = var_s1 * 4;
        } while (var_s1 < D_800AD208);
    }
    if (var_s4 != 0) {
        temp_lo = (s32) (var_s2 * 2) / var_s4;
        temp_a0 = (s32) (var_fp + var_s7) / 2;
        sp80[0] = temp_a0;
        temp_v0 = (s32) (var_s6 + var_s5) / 2;
        sp80[1] = temp_v0;
        sp80[0] = temp_a0 - 0x140;
        temp_v0_2 = temp_v0 - 0xF0; var_v1 = temp_lo * temp_v0_2;
        sp80[1] = temp_v0_2;
        if (var_v1 < 0) {
            var_v1 += 0xFF;
        }
        sp40[1] -= var_v1 >> 8;
        var_v0_3 = temp_lo * sp80[0];
        if (var_v0_3 < 0) {
            var_v0_3 += 0xFF;
        }
        __repair_phase_temp_a0_2 = var_v0_3 >> 8; sp40[0] -= __repair_phase_temp_a0_2;
        func_8004AD9C(&D_800958D0);
        func_8004AD48(&D_800B27E0);
        func_8004ADC0(spB4, sp48);
        func_8004AD48(sp10);
        func_8004ADC0(spB4, sp58);
        *(F32x3 *)&sp48[0] = *(F32x3 *)&sp58[0];
        sp48[3] = sp58[3];
        sp9C += 1;
        var_v0_4 = abs(sp80[0]);
        if (var_v0_4 < 3) {
            var_v0_5 = abs(sp80[1]);
            if (var_v0_5 >= 3) {
                goto block_53;
            }
            goto block_54;
        }
block_53:
        if (sp9C >= 8) {
block_54:
            func_8004BBC8((s32) ((s16) (*(u16 *)((s8 *)&D_80125000 + 0)) + ((u32) ((*(u16 *)((s8 *)&D_80125000 + 0)) << 0x10) >> 0x1F)) >> 1, (s32) ((s16) (*(u16 *)((s8 *)&D_80125000 + 2)) + ((u32) ((*(s16 *)((s8 *)&D_80125000 + 2)) << 0x10) >> 0x1F)) >> 1);
            func_8004BBE0(0x100);
            if (sp9C < 8) {
                D_80094028 = 0;
            } else {
                D_80094028 += 1;
            }
            if (((((var_s6 < 0x3C) | (var_s5 >= 0x1A5)) != 0) || (((var_fp < 0x3C) | (var_s7 >= 0x245)) != 0) || (D_800B2864 < (spAC - spA4))) && ((sp9C < 8) || (D_80094028 >= 3))) {
                temp_v1_6 = D_80093264;
                if (temp_v1_6 == 1) {
                    func_800CFDEC();
                }
                if (temp_v1_6 == 2) {
                    func_800D041C();
                }
            }
block_67:
            var_a0 = 0xF;
            if (D_800AD1A8 == -1) {
                var_a0 = D_800B2858;
            }
            temp_v1_7 = (*(s16 *)((s8 *)&D_80100670 + 0)) - sp48[0];
            temp_a1_3 = (*(s16 *)((s8 *)&D_80100670 + 2)) - sp48[1];
            var_v0_6 = abs(temp_v1_7);
            if (var_v0_6 < var_a0) {
                (*(s16 *)((s8 *)&D_80100670 + 0)) = (s16) ((u16 *) sp48)[1];
            } else {
                if (temp_v1_7 < 0) {
                  s16 var_v0_7_1;
                    var_v0_7_1 = (u16) (*(s16 *)((s8 *)&D_80100670 + 0)) + var_a0;
                  (*(s16 *)((s8 *)&D_80100670 + 0)) = var_v0_7_1;
                } else {
                  s16 var_v0_7_2;
                    var_v0_7_2 = (u16) (*(s16 *)((s8 *)&D_80100670 + 0)) - var_a0;
                  (*(s16 *)((s8 *)&D_80100670 + 0)) = var_v0_7_2;
                }
            }
            var_v0_8 = abs(temp_a1_3);
            if (var_v0_8 < var_a0) {
                D_80100672 = ((u16 *) sp48)[3];
                return;
            }
            if (temp_a1_3 < 0) {
                var_v0_9 = D_80100672 + var_a0;
            } else {
                var_v0_9 = D_80100672 - var_a0;
            }
            D_80100672 = var_v0_9;
        } else {
            goto loop_16;
        }
    }
}
