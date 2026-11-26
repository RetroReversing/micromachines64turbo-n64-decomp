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

s32 func_800570B8();                         /* extern */
s32 func_80057108();                   /* extern */
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800578C4(void *, M2C_UNK, s16);        /* extern */
M2C_UNK func_80057B60(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_80059360(void *, M2C_UNK *);           /* extern */
s32 func_800684A0();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800E8B6C(u8);                              /* extern */
M2C_UNK *func_800EA908(M2C_UNK);                    /* extern */
M2C_UNK func_800EFB58(s32 *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
M2C_UNK func_800F62B0_code_800F4F08();              /* extern */
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F87FC_code_800F784C(s32, s32);      /* extern */
M2C_UNK sprintf(); /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800CE270;
extern M2C_UNK D_800CE454;
extern f64 D_800CE460;
extern M2C_UNK D_801081EC;
extern s32 D_80108204;
extern void *D_80108220;

void func_800FA2B4_code_800F784C(s32 arg0, s32 arg1, s32 arg2) {
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    M2C_UNK sp3C;
    M2C_UNK sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    M2C_UNK *temp_s0_2;
    M2C_UNK var_a0_2;
    s16 temp_v0;
    s32 temp_s0;
    s32 var_a1;
    s32 var_v0;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_a0;

    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 0));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE270, M2C_UNK *, 4));
    func_80057108(M2C_FIELD(D_80108220, u8 *, 0xFCC), &D_800CE270);
    if (M2C_FIELD(D_80108220, u8 *, 0xFF3) != 0) {
        M2C_FIELD(D_80108220, s16 *, 0xBE) = (s16) (s32) ((f64) M2C_FIELD(D_80108220, s16 *, 0xBE) + D_800CE460);
        sp20 = 0x3C;
        temp_v0 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x97B)) - 0x11;
        sp22 = temp_v0;
        sp24 = 0;
        sp44 = (s32) sp20;
        sp48 = (s32) temp_v0;
        sp4C = 0;
        sp3C = M2C_UNALIGNED32(M2C_FIELD(D_80108220, M2C_UNK *, 0xBC));
        sp40 = M2C_UNALIGNED32(M2C_FIELD(D_80108220, M2C_UNK *, 0xC0));
        var_v0 = 0x1333;
        if (D_80108204 == 2) {
            var_v0 = 0xC00;
        }
        sp2C = var_v0;
        sp30 = var_v0;
        sp34 = var_v0;
        sp28 = *(&D_801081EC + (D_80108204 * 4));
        func_800EFB58(&sp28, 0, 0);
        var_a1 = arg1 << 0x10;
    } else {
        var_a1 = arg1 << 0x10;
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCD)) & 0xFF)) {
            if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCE), var_a1) & 0xFF)) {
                func_800F62B0_code_800F4F08();
                func_800572EC(D_80108220 + 0xFCC, 2, 0xF, 0x5A, 0x140, 0, 1);
            }
            var_a1 = arg1 << 0x10;
        }
    }
    func_800F87FC_code_800F784C(arg0, var_a1 >> 0x10);
    func_800578C4(D_80108220 + 0x54C, 0, (s16) (arg1 + 0x1E));
    func_800578C4(D_80108220 + 0x56C, 0, (s16) (arg2 - 0xA));
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v1) {
    case 4:
    case 6:
        if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) {
            var_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x2950);
        } else {
            var_a0 = M2C_FIELD(D_80096A0C, u8 *, 0x2950);
        }
        temp_s0 = func_800E8B6C(var_a0);
        sprintf(D_80108220 + 6, &D_800CE454, temp_s0, func_800EA908(0x3F));
        break;
    case 0:
    case 1:
    case 2:
        temp_s0_2 = func_800EA908(0x45);
        sprintf(D_80108220 + 6, temp_s0_2, func_800E8B6C(M2C_FIELD(D_80096A0C, u8 *, 0x2950)));
        break;
    case 8:
        func_80059360(D_80108220 + 6, func_800EA908(0x44));
        break;
    }
    func_80057B60(D_80108220 + 6, D_80108220 + 0x54C, 0);
    if (func_800F557C_code_800F4F08() != 0) {
        func_80057B60(func_800EA908(0x69), D_80108220 + 0x56C, 0);
    }
    if ((M2C_FIELD(D_80108220, u8 *, 0xFF5) == 9) && (func_800684A0() & 0x9000) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCC)) & 0xFF)) {
        temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        if (((s32) temp_v1_2 < 3) && ((s32) temp_v1_2 >= 0)) {
            if (M2C_FIELD(D_80096A0C, u8 *, 0x2950) == 5) {
                var_a0_2 = 0xA;
            } else {
                M2C_FIELD(D_80108220, s8 *, 0xFC4) = 0;
                func_800E6C9C(5, 3);
                var_a0_2 = 6;
            }
        } else {
            M2C_FIELD(D_80108220, s8 *, 0xFC4) = 0;
            func_800E6C9C(5, 3);
            var_a0_2 = 0xB;
        }
        func_800F784C_code_800F784C(var_a0_2, 1, 1);
        func_800572EC(D_80108220 + 0x97B, 3, 0xF, 0, 0, 0x3E8, 1);
    }
}
