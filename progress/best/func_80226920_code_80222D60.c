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

void func_80031B14(s32); /* matched callee */
s32 func_800570B8(s32); /* matched callee */
void func_800579AC(void *, s8, s8, s8, s32, s32, u16, u16); /* matched callee */
void func_80059868(s32); /* matched callee */
void func_800598D0(void); /* matched callee */
u8 func_8005992C(void); /* matched callee */
s32 func_80068454(void); /* matched callee */
s32 func_800684A0(void); /* matched callee */
s32 func_800684FC(s8 *); /* matched callee */
void func_800E6A18(s32, s32, s32); /* matched callee */
void func_800EA908(s16); /* matched callee */
void func_802248D4_code_80222D60(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_800572EC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_800683A0(s8 *);                            /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_802253FC_code_80222D60();              /* extern */
s32 func_80225670_code_80222D60();                  /* extern */
M2C_UNK func_80225A14_code_80222D60();              /* extern */
s32 func_80225DB4_code_80222D60();                  /* extern */
M2C_UNK func_8022650C_code_80222D60(M2C_UNK);       /* extern */
M2C_UNK func_802265F8_code_80222D60();              /* extern */
M2C_UNK func_80237BBC_code_8022EED0(u8);            /* extern */
s32 func_8023AA74(u8);                              /* extern */
M2C_UNK func_802424D8(M2C_UNK, u8);                 /* extern */
s32 func_80242BBC();                                /* extern */
extern void *D_80096A0C;
extern s32 D_80096B14;
extern M2C_UNK D_800BBB54;
extern M2C_UNK D_800BBB8C;
extern M2C_UNK D_800BBBC4;
extern M2C_UNK D_800BBC64;
extern s8 D_800BBDF4;
extern u16 D_800BBDFE;
extern M2C_UNK D_800BBE04;
extern M2C_UNK D_800BBE08;
extern u8 D_800BBE09;
extern M2C_UNK D_800BBE0B;
extern u8 D_800BBE0D;
extern M2C_UNK D_800BBE0F;
extern M2C_UNK D_800BD0A0;
extern s32 D_800BD0A4;
extern u8 D_80125590;
extern s32 D_80228460_code_80222D60;
extern s32 D_802286F0_code_80222D60;
extern M2C_UNK D_802288C0_code_80222D60;

s32 func_80226920_code_80222D60(void) {
    s32 unset_v0;
    M2C_UNK var_a0;
    s16 temp_v0_2;
    s16 var_a0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0_3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_5;
    u16 var_v0_4;
    u8 temp_s6;
    u8 temp_v1_2;
    u8 var_v0_2;

    temp_s6 = M2C_FIELD(D_80096A0C, u8 *, 0x85);
    var_s7 = 0;
    var_s2 = 1;
    if (D_800BBE0D != 0) {
        var_s0 = func_800684A0();
    } else {
        var_s0 = func_800684FC(&D_800BBDF4);
    }
    temp_v1 = var_s0 ^ D_802286F0_code_80222D60;
    temp_v0 = var_s0 & 0xFFFF;
    D_802286F0_code_80222D60 = temp_v0;
    temp_s0 = temp_v1 & temp_v0;
    if (D_800BBE0D != 0) {
        var_s1 = func_80068454();
    } else {
        var_s1 = func_800683A0(&D_800BBDF4);
    }
    if ((u32) (D_800BBE09 - 6) >= 2U) {
        var_s2 = func_80225DB4_code_80222D60();
    }
    temp_v1_2 = D_800BBE09;
    switch (temp_v1_2) {
    case 0:
    case 1:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BBE04, u8 *, 0)) & 0xFF) && !(func_800570B8((s32) M2C_FIELD(&D_800BBE04, u8 *, 1)) & 0xFF) && (var_s2 & 0xFF)) {
            M2C_FIELD(&D_800BBE04, u8 *, 5) = (u8) M2C_FIELD(&D_800BBE04, u8 *, 6);
            if (M2C_FIELD(&D_800BBE04, u8 *, 5) != 7) {
                if ((s32) M2C_FIELD(&D_800BBE04, u8 *, 5) < 8) {
                    if (M2C_FIELD(&D_800BBE04, u8 *, 5) != 6) {

                    } else {
                        func_802424D8(1, 0U);
                    }
                } else if (M2C_FIELD(&D_800BBE04, u8 *, 5) != 0xB) {

                } else {
                    D_80228460_code_80222D60 = 6;
                }
            } else {
                func_802424D8(0, *(&D_802288C0_code_80222D60 + D_800BBDFE));
            }
        }
block_76:
    default:
        if (temp_v1_2 != 9) {
            if (temp_v1_2 != 0xA) {
                return var_s7 & 0xFF;
            }
            if (D_800BBDFE == 0) {
                var_v0_2 = temp_s6;
            } else {
                var_v0_2 = D_800BBDFE - 1;
            }
            D_800BBDFE = (u16) var_v0_2;
            M2C_FIELD(&D_800BBE08, u8 *, 0) = (u8) M2C_FIELD(&D_800BBE08, u8 *, 1);
            M2C_FIELD(&D_800BBE08, s8 *, 2) = 0xB;
            M2C_FIELD(&D_800BBE08, u8 *, 1) = 1U;
            var_v0_3 = -0x44;
            goto block_90;
        }
        if (D_800BBDFE == temp_s6) {
            var_v0_4 = 0;
        } else {
            var_v0_4 = D_800BBDFE + 1;
        }
        D_800BBDFE = var_v0_4;
        M2C_FIELD(&D_800BBE08, u8 *, 0) = (u8) M2C_FIELD(&D_800BBE08, u8 *, 1);
        M2C_FIELD(&D_800BBE08, s8 *, 2) = 0xB;
        M2C_FIELD(&D_800BBE08, u8 *, 1) = 1U;
        var_v0_3 = 0x44;
block_90:
        func_800572EC(&D_800BBE08 - 3, 0, 7, 0, var_v0_3, 0, 1);
        func_800572EC(&D_800BBE08 - 4, 2, 7, 0, -0xA0, 0, 0);
        var_v0 = var_s7 & 0xFF;
        return var_v0;
    case 6:
        if (func_80242BBC() & 0xFF) {
            if (!(func_8005992C() & 0xFF)) {
                func_802253FC_code_80222D60();
                func_800EA908(0x76);
                func_800E6A18(unset_v0, -1, 0);
                func_800E6C9C(5, 3);
block_53:
                func_80031B14(0xA);
            } else {
block_56:
                D_800BBE09 = 3;
            }
        }
        goto block_76;
    case 2:
        func_80225A14_code_80222D60();
        D_800BBE09 = 0xB;
        goto block_76;
    case 11:
        if (temp_s0 & 0x9000) {
            func_80031B14(6);
            func_802265F8_code_80222D60();
        } else if (!(temp_s0 & 0x400)) {
            if (!(var_s1 & 2)) {
                if ((temp_s0 & 0x800) || (var_s1 & 1)) {
                    func_80031B14(0);
                    M2C_FIELD(&D_800BBC64, s8 *, 0) = 0;
                    M2C_FIELD(&D_800BBC64, s8 *, 0x1A6) = 0xA;
                    M2C_FIELD(&D_800BBC64, s8 *, 0x1A5) = 0;
                    func_800572EC((M2C_UNK *)((s8 *)&D_800BBC64 + 0x1A1), 0, 7, 0, 0, 0x44, 0);
                    goto block_36;
                }
                if (func_800684A0() & 0x4000) {
                    func_800598D0();
                    var_a0 = 3;
block_52:
                    func_8022650C_code_80222D60(var_a0);
                    goto block_53;
                }
                if (D_80228460_code_80222D60 > 0) {
                    D_80228460_code_80222D60 -= 1;
                } else {
                    func_80225A14_code_80222D60();
                }
            } else {
                goto block_32;
            }
        } else {
block_32:
            func_80031B14(0);
            M2C_FIELD(&D_800BBC64, s8 *, 0) = 0;
            M2C_FIELD(&D_800BBC64, s8 *, 0x1A6) = 9;
            M2C_FIELD(&D_800BBC64, s8 *, 0x1A5) = 0;
            func_800572EC((M2C_UNK *)((s8 *)&D_800BBC64 + 0x1A1), 0, 7, 0, 0, -0x44, 0);
block_36:
            func_800572EC((M2C_UNK *)((s8 *)&D_800BBC64 + 0x1A0), 3, 7, 0, 0, -0xA0, 0);
            func_800572EC((M2C_UNK *)((s8 *)&D_800BBC64 + 0x1A3), 0, 0xA, 0, 0x3FFF, 0, 1);
        }
        goto block_76;
    case 4:
        if (func_8023AA74(M2C_FIELD(&D_800BBE0B, u8 *, 0)) & 0xFF) {
            func_800579AC(&D_800BBE0B - 0x247, 3, 1, 1, -0xA0, 8, 0x9CU, 0x20U);
            func_802248D4_code_80222D60(&D_800BBE0B - 0x27F, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x52, 0x3C, 0x40, 0x14);
            func_802248D4_code_80222D60(&D_800BBE0B - 0x2B7, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x52, 0x5C, 0x40, 0x14);
            M2C_FIELD(&D_800BBE0B, s8 *, 4) = 0;
            M2C_FIELD(&D_800BBE0B, s8 *, -2) = 0;
            M2C_FIELD(&D_800BBE0B, s8 *, -1) = 5;
block_45:
            func_800572EC(&D_800BBE04, 2, 0xF, 0, -0xA0, 0, 1);
            func_80031B14(9);
        }
        goto block_76;
    case 8:
        func_800579AC(&D_800BBBC4, 3, 1, 1, -0xA0, 8, 0x9CU, 0x20U);
        func_802248D4_code_80222D60(&D_800BBB8C, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x52, 0x3C, 0x40, 0x14);
        func_802248D4_code_80222D60(&D_800BBB54, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x52, 0x5C, 0x40, 0x14);
        M2C_FIELD(&D_800BBE0F, u8 *, 0) = 0U;
        M2C_FIELD(&D_800BBE0F, s8 *, -5) = 5;
        M2C_FIELD(&D_800BBE0F, s8 *, -6) = 0;
        goto block_45;
    case 5:
        if (func_80225670_code_80222D60() & 0xFF) {
            var_a0 = 3;
            if (!(func_8005992C() & 0xFF)) {
                if (M2C_FIELD(&D_800BBE0F, u8 *, 0) != 0) {
                    func_800E6C9C(6, 3);
                    var_a0 = 7;
                } else {
                    var_a0 = 3;
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x86) == (M2C_FIELD(D_80096A0C, u8 *, 0x6E) - 1)) {
                        func_800E6C9C(6, 3);
                        var_a0 = 3;
                    }
                }
            }
            goto block_52;
        }
        goto block_76;
    case 7:
        if (func_80242BBC() & 0xFF) {
            func_8005992C();
            goto block_56;
        }
        goto block_76;
    case 3:
        if (var_s2 & 0xFF) {
            if (func_8005992C() & 0xFF) {
                var_s7 = 1;
                goto block_76;
            }
            M2C_FIELD(D_80096A0C, u8 *, 0x86) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x86) + 1);
            func_802253FC_code_80222D60();
            func_800EA908(0x76);
            func_800E6A18(unset_v0, -1, 0);
            if (!(func_8005992C() & 0xFF) && ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x86) < (u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E))) {
                func_800E6C9C(5, 3);
                func_80031B14(9);
            }
            if (M2C_FIELD(D_80096A0C, u8 *, 0x86) == M2C_FIELD(D_80096A0C, u8 *, 0x6E)) {
                var_a0_2 = 0;
                if (D_800BBE0D == 0) {
                    do {
                        M2C_FIELD((D_80096A0C + var_a0_2), u8 *, 0x79) = (u8) (&D_800BBDF4)[var_a0_2];
                        temp_v0_2 = var_a0_2 + 1;
                        var_a0_2 = temp_v0_2;
                    } while (temp_v0_2 < 8);
                }
                func_80237BBC_code_8022EED0(M2C_FIELD(D_80096A0C, u8 *, 0x6E));
                D_800BBE09 = 3;
                if (D_80096B14 == 0) {
                    D_800BD0A4 = 6;
                    var_a0_3 = 6;
                    goto block_75;
                }
                var_v0 = 0;
                if (D_80125590 == 0) {
                    var_v0_5 = 4;
                    if (D_80096B14 == 1) {
                        D_80125590 = 0;
                        goto block_74;
                    }
                    var_v0_5 = 0xC;
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 3) {
                        var_v0_5 = 8;
                        if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 4) {
                            return 1;
                        }
                    }
block_74:
                    D_800BD0A4 = var_v0_5;
                    var_a0_3 = D_800BD0A4;
block_75:
                    func_80059868(var_a0_3);
                    return 0;
                }
                /* Duplicate return node #91. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_76;
        }
        goto block_76;
    }
}
