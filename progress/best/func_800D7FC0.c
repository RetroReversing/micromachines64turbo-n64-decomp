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

s32 func_800494A0();
s32 func_80049530();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
s32 func_800D7D10();
s32 func_800E78E8();
extern char D_800958D0[];
extern char D_800BE270[];
extern char D_800BE272[];
extern char D_800BE274[];
extern char D_800BFE40[];
extern u16 D_80100454;

void func_800D7FC0(void *arg0) {
    s32 sp1C;
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s32 sp18;
    s32 sp28;
    s32 temp_a1;
    s32 var_v0;
    
    u16 temp_s1;
    u16 temp_v1;
    u16 var_v0_2;
    void *temp_a0;

    temp_s1 = M2C_FIELD(arg0, u16 *, 0x78);
    func_800E78E8((M2C_FIELD(arg0, u8 *, 0x86) * 0x4D0) + D_800BFE40);
    var_v0 = temp_s1 << 0x10;
    if (temp_s1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x32) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (*(D_800BE270 + (M2C_FIELD(arg0, u16 *, 0x7E) * 8)) << 8);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (*(D_800BE272 + (M2C_FIELD(arg0, u16 *, 0x7E) * 8)) << 8);
        do { { M2C_FIELD(arg0, s32 *, 8) = (s32) (*(D_800BE274 + (M2C_FIELD(arg0, u16 *, 0x7E) * 8)) << 8); } } while (0);
        var_v0 = temp_s1 << 0x10;
    }
    temp_a1 = var_v0 >> 0x10;
    if (temp_a1 < 0x20) {
        if (temp_a1 < 0x11) {
            M2C_FIELD(arg0, u16 *, 0x52) = 0U;
            var_v0_2 = M2C_FIELD(arg0, u16 *, 0x50) + 0x19;
            goto block_10;
        }
        temp_a0 = M2C_FIELD(arg0, s32 **, 0x4C);
        do { { M2C_FIELD(temp_a0, u16 *, 4) += M2C_FIELD(arg0, u16 *, 0x54); } } while (0);
        if (temp_a1 >= 0x18) {
            do { { M2C_FIELD(arg0, u16 *, 0x52) -= ((s16) M2C_FIELD(arg0, u16 *, 0x54) * 5); } } while (0);
            var_v0_2 = M2C_FIELD(arg0, u16 *, 0x50) - 0x32;
block_10:
            M2C_FIELD(arg0, u16 *, 0x50) = var_v0_2;
        } else {
            do { { M2C_FIELD(arg0, u16 *, 0x52) += ((s16) M2C_FIELD(arg0, u16 *, 0x54) * 5); } } while (0);
        }
        do { { M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(arg0, s32 *, 0)); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0x32) + M2C_FIELD(arg0, s32 *, 4)); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 0x34) + M2C_FIELD(arg0, s32 *, 8)); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8); } } while (0);
        do { { M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0x12); } } while (0);
        do { { M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0x16); } } while (0);
        do { { M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x1A); } } while (0);
    }
    if ((s16) temp_s1 >= 0x1E) {
        temp_v1 = D_80100454 + M2C_FIELD(arg0, u16 *, 0x84);
        D_80100454 = temp_v1;
        if ((s16) temp_v1 >= 0x1001) {
            D_80100454 = temp_v1 - 0x1000;
        }
        sp10 = func_800494A0((s16) D_80100454, temp_a1) * 6;
        sp12 = func_80049530((s16) D_80100454) * 3;
        sp14 = 0;
        do { { func_8004AD48(arg0 + 0x58); } } while (0);
        func_8004AD9C(D_800958D0);
        func_8004ADC0(&sp10, &sp18, &sp28);
        do { { M2C_FIELD(arg0, u16 *, 0x50) = (u16) ((s32) (sp18 + 0x96) >> 7); } } while (0);
        do { { M2C_FIELD(arg0, u16 *, 0x52) = (u16) (sp1C >> 6); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) + sp18) >> 8); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 4) + sp1C) >> 8); } } while (0);
        do { { M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 8) + sp1C) >> 8); } } while (0);
    }
    temp_a1 = temp_s1 << 0x10;
    if (temp_s1 == 0) {
        do { { func_800D7D10(arg0); } } while (0);
        temp_a1 = temp_s1 << 0x10;
    }
    if (temp_a1 > 0) {
        M2C_FIELD(arg0, u16 *, 0x78) -= 1;
    }
}
