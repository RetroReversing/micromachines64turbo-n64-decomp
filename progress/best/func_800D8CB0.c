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

s32 func_800296B0();
s32 func_8002FCDC();
s32 func_800302A4();
s32 func_80030A40();
s32 func_800494A0();
s32 func_80049530();
s32 func_8004AAC0();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
s32 func_800D950C();
s32 func_800E775C();
s32 func_800E78E8();
extern char D_20640A0[];
extern s16 D_800936DA;
extern char D_800958D0[];
extern char D_800BFE40[];
extern u8 D_800FFCD0;
extern s16 D_80100458;
extern u8 D_8010045A;
extern s8 D_8010045B;
extern s16 D_8010045C;
extern void *D_8010FB50;
extern void *D_8010FB54;
extern void *D_8010FB58;
extern u16 D_8010FB6A;
extern u8 D_8010FB94;
extern u8 D_8010FB95;
extern u8 D_8010FB96;
extern s16 D_8010FB98;
extern u8 D_8010FB9A;
extern s16 D_8010FB9C;
extern s16 D_8010FB9E;
extern s16 D_8010FBA0;
extern s16 D_8010FBA2;
extern char D_E0B3AA0[];
extern char D_E0B3B50[];
extern char D_E0B3BF0[];
extern char D_E0B3C90[];

int abs(int);
void func_800D8CB0(void *arg0) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    u16 sp20;
    u16 sp22;
    u16 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_a0;
    void *temp_s0;

    func_800E78E8((M2C_FIELD(arg0, u8 *, 0x80) * 0x4D0) + D_800BFE40);
    func_800E78E8((M2C_FIELD(arg0, u8 *, 0x81) * 0x4D0) + D_800BFE40);
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x76);
    if (temp_v1 >= -0x23) {
        if (temp_v1 == -0x23) {
            func_80030A40(D_8010FB9C);
            D_8010FB98 = 0;
            D_8010FB9A = 1;
            M2C_FIELD(arg0, s16 *, 0x76) = -0x24;
            D_800FFCD0 = 0;
            D_8010FB6A = 0;
        } else {
            if (D_8010045C != 0) {
                D_800FFCD0 = 1;
                D_8010FB6A = 0x32;
                D_8010045C = 0;
            }
            if (M2C_FIELD(arg0, s16 *, 0x76) == 0x12C) {
                func_800E775C((M2C_FIELD(arg0, u8 *, 0x80) * 0x4D0) + D_800BFE40, D_E0B3AA0, 0);
                func_800E775C((M2C_FIELD(arg0, u8 *, 0x81) * 0x4D0) + D_800BFE40, D_E0B3C90, 0);
                D_8010FB9C = func_800302A4(D_800936DA, 0x3D, -5, 0x80, 0);
                D_8010FBA0 = -1;
                D_8010FBA2 = -1;
            }
            if (M2C_FIELD(arg0, s16 *, 0x76) == 0xC3) {
                func_80030A40(D_8010FB9C);
                D_8010FB9E = func_800302A4(D_800936DA, 0x3E, 0, 0x80, 0);
            }
            if (M2C_FIELD(arg0, s16 *, 0x76) == 0xA0) {
                func_80030A40(D_8010FB9E);
                func_8002FCDC(0x10, -0xC, 0x80, 0);
                D_8010045C = 1;
            }
            temp_v0 = M2C_FIELD(arg0, s16 *, 0x76);
            if (temp_v0 >= 0x97) {
                M2C_FIELD(arg0, s16 *, 0x76) = (s16) (temp_v0 - 1);
                D_8010045B = 0;
            } else {
                sp18 = func_800494A0(D_8010FB98);
                sp1A = func_80049530(D_8010FB98);
                sp1C = 0;
                func_8004AD48(arg0 + 0x54);
                func_8004AD9C(D_800958D0);
                func_8004ADC0(&sp18, &sp28);
                if (D_8010FB98 < -0x7D00) {
                    D_8010FB98 = -0x7D01;
                    M2C_FIELD(arg0, s16 *, 0x76) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x76) - 1);
                    M2C_FIELD(arg0, s16 *, 0x78) = 0;
                    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
                } else {
                    D_8010FB98 = (u16) D_8010FB98 - (M2C_FIELD(arg0, u16 *, 0x74) - ((s16) D_8010FB98 / 64));
                    do { M2C_FIELD(arg0, s16 *, 0x78) = (s16) (sp28 >> 0xB); } while (0);
                    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) (sp28 >> 0xB);
                }
                var_v0 = abs(func_800494A0(D_8010FB98));
                temp_a0 = (s32) (((s32) M2C_FIELD(arg0, s32 *, 8) >> 8) - var_v0) >> 8;
                M2C_FIELD(arg0, s32 *, 0x18) = temp_a0;
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s16 *, 0xC) = (s16) temp_a0;
            }
            if ((D_8010FB98 < -0x1388) && (D_8010FB9A != 0)) {
                sp18 = 0xE6;
                sp1A = 0xF;
                sp1C = -0x1CC;
                func_8004AD48(arg0 + 0x54);
                func_8004AD9C(D_800958D0);
                func_8004ADC0(&sp18, &sp28);
                sp28 += M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s16 *, 8);
                sp2C += M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s16 *, 0xA);
                sp30 += M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s16 *, 0xC);
                func_800D950C(&sp28, M2C_FIELD(arg0, s32 **, 0x4C));
                D_8010FBA0 = func_800302A4(D_800936DA, 0x26, 0xC, 0x7F, 0);
                D_8010FB9A = 0;
            } else if ((D_8010FB98 < -0x1F40) && (D_8010FBA2 == -1)) {
                D_8010FBA2 = func_800302A4(D_800936DA, 0x26, 0xC, 0x7F, 0);
            }
            if (M2C_FIELD(arg0, s16 *, 0x76) == 0x95) {
                sp20 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), u16 *, 0);
                sp22 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), u16 *, 2);
                sp24 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), u16 *, 4);
                temp_s0 = arg0 + 0x54;
                func_8004AAC0(&sp20, temp_s0);
                sp18 = 0xE6;
                sp1A = 0xF;
                sp1C = -0x1CC;
                func_8004AD48(temp_s0);
                func_8004AD9C(D_800958D0);
                func_8004ADC0(&sp18, &sp28);
                sp28 += M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s16 *, 8);
                sp2C += M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s16 *, 0xA);
                sp30 += M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s16 *, 0xC);
                func_800D950C(&sp28, M2C_FIELD(arg0, s32 **, 0x50));
                D_8010045B = 1;
            }
            if (M2C_FIELD(arg0, s16 *, 0x76) == 0x69) {
                D_8010045C = 0;
                D_8010FB9E = func_800302A4(D_800936DA, 0x3E, 0, 0x80, 0);
                func_80030A40(D_8010FBA0);
                func_80030A40(D_8010FBA2);
            }
            if (M2C_FIELD(arg0, s16 *, 0x76) == 0x46) {
                func_80030A40(D_8010FB9E);
                sp20 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 0);
                sp22 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 2);
                sp24 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 4);
                func_8004AAC0(&sp20, arg0 + 0x54);
                D_8010FB9C = func_800302A4(D_800936DA, 0x3D, -5, 0x80, 0);
                func_800E775C((M2C_FIELD(arg0, u8 *, 0x81) * 0x4D0) + D_800BFE40, D_E0B3B50, 0);
                func_800E775C((M2C_FIELD(arg0, u8 *, 0x80) * 0x4D0) + D_800BFE40, D_E0B3BF0, 0);
            }
        }
        if (D_800FFCD0 == 1) {
            if (D_8010045A == D_800FFCD0) {
                D_8010FB50 = NULL;
                D_8010FB54 = NULL;
                D_8010FB58 = NULL;
            } else {
                D_8010FB6A -= 1;
                D_8010FB94 += 1;
                if ((u8) D_8010FB94 >= 3U) {
                    D_8010FB94 = 0;
                }
                D_8010FB50 = (D_8010FB94 << 0xA) + D_20640A0;
                D_8010FB95 += 1;
                if ((u8) D_8010FB95 >= 3U) {
                    D_8010FB95 = 0;
                }
                D_8010FB54 = (D_8010FB95 << 0xA) + D_20640A0;
                D_8010FB96 += 1;
                if ((u8) D_8010FB96 >= 3U) {
                    D_8010FB96 = 0;
                }
                D_8010FB58 = (D_8010FB96 << 0xA) + D_20640A0;
            }
            if (D_80100458 == 0) {
                if (D_8010045A == 1) {
                    D_80100458 = func_800296B0(6) + 2;
                    D_8010045A = 0;
                    return;
                }
                D_8010045A = 1;
                var_v0_2 = func_800296B0(5) + 5;
                goto block_46;
            }
            var_v0_2 = (u16) D_80100458 - 1;
block_46:
            D_80100458 = var_v0_2;
        }
    }
}
