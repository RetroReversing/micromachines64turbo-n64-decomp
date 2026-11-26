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

extern int D_800AD200;
s32 func_8002AA1C();
s32 func_80045A18();
s32 func_80046020();
s32 func_800578C4();
s32 func_80057B60();
s32 func_800588E4();
s32 func_800E909C();
s32 func_800EA908();
s32 func_800EABB0();
s32 func_800EAD20();
s32 func_800F557C_code_800F4F08();
s32 func_80227A24_code_80222D60();
s32 osVirtualToPhysical();
extern u8 D_80093268;
extern u8 D_8009328E;
extern void *D_80096A0C;
extern char D_800AD1E4[];
extern f32 D_800CE3DC;
extern f32 D_800CE3E0;
extern s32 D_801081E4;
extern char D_80108210[];
extern void *D_80108220;
extern char D_8010838C[];
extern s32 D_80125FF0;
extern char D_80202898[];

void func_800F87FC_code_800F784C(s32 arg0, s16 arg1) {
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 sp30;
    s16 sp32;
    s16 sp34;
    s16 sp38;
    s16 sp3A;
    s16 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s16 sp50;
    s16 sp52;
    s16 sp54;
    s16 sp58;
    s16 sp5A;
    s16 sp5C;
    s32 var_a0;
    f32 temp_fs0;
    s16 temp_s2_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 var_s1;
    u16 temp_s0_4;
    u16 temp_s0_5;
    u16 temp_s0_6;
    void *temp_s2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    int temp;
    int temp2;

    sp20 = 0xAAA;
    sp22 = 0;
    sp24 = (M2C_FIELD(D_80108220, s16 *, 0x520) * -0x1000) / 360;
    sp28 = 0xAAA;
    sp2A = 0;
    sp2C = (M2C_FIELD(D_80108220, s16 *, 0x520) << 0xC) / 360;
    sp30 = arg1 - 0x2D;
    sp32 = 0x32;
    sp34 = 0xC8;
    temp = arg1 - 0x87;
    sp38 = temp;
    sp3A = 0x32;
    sp3C = 0xC8;
    func_800578C4(D_80108220 + 0x1EC, arg1, 0);
    if ((D_8009328E != 0) & (arg0 != 9)) {
        temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
        M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
        sp50 = 0;
        sp52 = 0;
        sp54 = 0;
        sp40 = 0;
        sp44 = 0;
        sp48 = 0;
        sp58 = 0xCC;
        sp5A = -0xCC;
        sp5C = 0xCC;
        func_8002AA1C(&sp40, &sp50, &sp58, temp_s0);
        temp_s2 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_s2 + 8);
        M2C_FIELD(temp_s2, s32 *, 0) = 0x01040040;
        temp_s0_2 = osVirtualToPhysical(temp_s0);
        M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(D_800AD200)) + 0x01000000);
        temp_v1 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1 + 8);
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_2 + 8);
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = -1;
        temp_v1_3 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_3 + 8);
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001301;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0x80000;
        temp_v1_4 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_4 + 8);
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB7000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x20205;
        temp_v1_5 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_5 + 8);
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x552078;
        temp_v1_6 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_6 + 8);
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBC000002;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80000040;
        temp_v1_7 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_7 + 8);
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0x03860010;
        M2C_FIELD(temp_v1_7, s32 **, 4) = D_80108210;
        temp_v1_8 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_8 + 8);
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0x03880010;
        M2C_FIELD(temp_v1_8, s32 **, 4) = (void *) (D_80108210 - 8);
        var_s1 = 0;
        do {
            temp_s0_3 = var_s1 * 8;
            func_80046020(M2C_FIELD((D_80108220 + temp_s0_3), s32 *, 0x510), &sp30 + temp_s0_3, &sp20 + temp_s0_3);
            func_80045A18((M2C_FIELD((D_80108220 + temp_s0_3), s32 *, 0x510) * 0x54) + D_80202898);
            var_s1 += 1;
        } while (var_s1 < 2);
        temp_v1_9 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_9 + 8);
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
        temp_v1_10 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_10 + 8);
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x20000;
        temp_v1_11 = M2C_FIELD(D_800AD1E4, s32 **, 0);
        M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_11 + 8);
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
        M2C_FIELD(D_80108220, s16 *, 0x520) = (s16) ((u16) M2C_FIELD(D_80108220, s16 *, 0x520) + 3);
        func_80057B60(func_800588E4(0), D_80108220 + 0x1EC, 0);
        if ((arg0 == 3) || ((arg0 == 5) && (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 6) && (temp_s0_4 = M2C_FIELD(((M2C_FIELD(D_80096A0C, u8 *, 0x298A) & 0xFE) + D_80096A0C), u16 *, 0x295A), (((s32) temp_s0_4 < func_800E909C(M2C_FIELD(D_80096A0C, u8 *, 0x2950))) == 0)))) {
            var_a0 = 0x3F;
            if (func_800F557C_code_800F4F08() != 0) {
                goto block_22;
            }
        }
    } else {
        temp2 = arg1 - 0x43;
        temp_s2_2 = temp2;
        func_800EABB0((s16) (temp_s2_2 + 0x7E), 0x54, (s16) (temp_s2_2 + 0xC3), 0xC6);
        if (D_8009328E != 0) {

        } else {
            temp_fs0 = D_800CE3DC;
            func_80227A24_code_80222D60(temp_s2_2, -0x4E, 0, temp_fs0, temp_fs0, temp_fs0, D_801081E4, 0);
        }
        func_80227A24_code_80222D60(temp_s2_2, -0x4E, 0, 0.8f);
        func_80057B60(D_80125FF0, D_80108220 + 0x1EC, 0);
        func_800EAD20(D_8010838C, 0, (s16) ((temp_s2_2 + 0xA0) - 0x28), 0xB7);
        func_800EABB0(0, 0, 0x140, 0xF0);
        func_80227A24_code_80222D60(temp_s2_2, -0x4E, 0, D_800CE3E0, D_800CE3E0, D_800CE3E0, 0xA, 0);
        if (arg0 == 8) {
            var_a0 = 0x39;
            goto block_22;
        }
        if (((arg0 == 3) || ((arg0 == 5) && (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 1) && (temp_s0_5 = M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x298A) * 0x510)), u16 *, 0x416), (((s32) temp_s0_5 < func_800E909C(M2C_FIELD(D_80096A0C, u8 *, 0x2950))) == 0)))) && ((D_80093268 == 0) || ((M2C_FIELD(D_80096A0C, u8 *, 0x71) == 1) && (temp_s0_6 = M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x298A) * 0x510)), u16 *, 0x416), (((s32) temp_s0_6 < func_800E909C(M2C_FIELD(D_80096A0C, u8 *, 0x2950))) == 0))))) {
            if (func_800F557C_code_800F4F08() != 0) {
var_a0 = 0x3E;
block_22:
                func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
            }
        }
    }
}
