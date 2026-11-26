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

extern float D_80248130;
extern float D_80248134;
extern float D_80248138;
extern short D_8024813C;
extern short D_8024813E;
extern short D_80248140;
extern short D_80248142;
extern short D_80248144;
extern short D_80248146;
s32 func_80029B4C();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_8022EED0_code_8022EED0();
s32 func_80230C30_code_8022EED0();
s32 func_80230EE4_code_8022EED0();
s32 func_80235840_code_8022EED0();
extern char D_3036C68[];
extern s32 D_80094268;
extern s32 D_80100AC4;
extern f32 D_8022E290;
extern f32 D_8022E294;
extern f32 D_8022E298;
extern f32 D_8022E29C;
extern s32 D_802440C4;
extern char D_80246324[];
extern char D_80246325[];
extern char D_802468BC[];
extern unsigned char D_802468BD[];
extern char D_802468BE[];
extern char D_802468C8[];
extern char D_80246C40[];
extern char D_80246C44[];
extern char D_80246C48[];
extern char D_80246C4C[];
extern char D_80246C50[];
extern u8 D_80246F24;
extern char D_80248160[];
extern char D_80248161[];
extern char D_80248162[];
extern s32 D_8024C2E0;
extern char D_E09E0E8[];
extern char D_E09E230[];
extern char D_E09E2E0[];
extern char D_E09FB30[];

void func_80230630_code_8022EED0(void) {
    f32 sp10[3];
    f32 sp20[3];
    s32 *var_a1;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 var_s0;
    s16 var_s1;
    s16 var_s2;
    s16 var_s2_2;
    s16 var_s3;
    s16 var_v0_3;
    s16 var_v0_5;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s2_3;
    s32 var_v0;
    s32 var_v0_2;
    s16 var_v0_4;
    s32 var_v0_6;
    s32 var_v1;
    u8 temp_a0_2;
    u8 temp_a1;
    void *temp_s1_2;
    
    void *temp_v0_3;
    void *var_a0;
    int temp;

    D_802440C4 = 0xFFFF;
    D_80100AC4 = 8;
    var_s1 = 0;
    func_80235840_code_8022EED0();
    func_8022EED0_code_8022EED0();
    var_s0 = 0;
    do {
        var_v0 = 0 << 0x10;
for (;;)
{
        var_v0_2 = var_s0 << 0x10;
        if ((((var_s1 == 0) | ((var_v0 >> 0x10) == 0)) != 0) || (var_v0_2 = var_s0 << 0x10, (((var_s1 == 0x39) | ((var_v0 >> 0x10) == 0x31)) != 0))) {
            temp_v1_2 = (var_s1 * 3) + ((var_v0_2 >> 0x10) * 0xAB);
            *(D_80248160 + temp_v1_2) = 0;
            *(D_80248161 + temp_v1_2) = 0x7F;
            *(D_80248162 + temp_v1_2) = 0;
            var_v0_3 = var_s0 + 1;
        } else {
            func_80230EE4_code_8022EED0(var_s1 & 0xFFFF, var_s0 & 0xFFFF);
            var_v0_3 = var_s0 + 1;
        }
        var_s0 = var_v0_3;
        var_v0 = var_s0 << 0x10;
        if (var_v0_3 != 0x31) {
            continue;
        }
break;
}
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
        var_s0 = 0;
    } while (temp_v0 != 0x39);
    sp20[0] = D_8022E290;
    sp20[1] = D_8022E294;
    sp20[2] = D_8022E298;
    func_80029B4C(sp20, sp10);
    D_80248130 = sp10[0];
    D_80248134 = sp10[1];
    D_80248138 = sp10[2];
    D_8024813C = 0x2D;
    D_8024813E = 0x2D;
    D_80248140 = 0x2D;
    D_80248142 = 0xD2;
    D_80248144 = 0xD2;
    D_80248146 = 0xD2;
    func_80230C30_code_8022EED0();
    D_8024C2E0 = D_80094268;
    D_80246F24 = 0;
    var_s2 = 0;
    var_v0_4 = 0;
    do {
        temp_s1 = var_v0_4;
        temp_s0 = temp_s1 * 0x14;
        func_800E76F4((temp_s1 * 0x4D0) + D_8024C2E0, *(s32 *)(D_802468C8 + temp_s0), 0, 2U);
        if (*(s32 *)(D_802468C8 + temp_s0) == D_3036C68) {
            if (temp_s1 == 1) {
                var_a0 = D_8024C2E0 + 0x4D0;
                var_a1 = D_E09E230;
            } else {
                temp = (var_s2 * 0x4D0) + D_8024C2E0;
                var_a1 = D_E09E2E0;
                var_a0 = temp;
            }
        } else if ((u32) ((var_s2 - 7) & 0xFFFF) < 4U) {
            var_a0 = (var_s2 * 0x4D0) + D_8024C2E0;
            var_a1 = D_E09FB30;
        } else {
            var_a0 = (var_s2 * 0x4D0) + D_8024C2E0;
            var_a1 = D_E09E0E8;
        }
        func_800E775C(var_a0, var_a1, 0);
        temp_v0_3 = (var_s2 * 0x4D0) + D_8024C2E0;
        M2C_FIELD(temp_v0_3, f32 *, 0x3B8) = (f32) D_8022E29C;
        M2C_FIELD(temp_v0_3, s16 *, 0x3BC) = 0;
        D_80246F24 += 1;
        temp_v0_2 = var_s2 + 1;
        var_s2 = temp_v0_2;
        var_v0_4 = var_s2;
    } while (temp_v0_2 != 0x16);
    var_s2_2 = 0;
    var_v1 = 0 << 0x10;
    do {
        temp_a0 = (var_v1 >> 0x10) * 0x14;
        temp_a1 = *(D_802468BC + temp_a0);
        if ((temp_a1 & 0xFF) != 0xFA) {
            *(D_802468BE + temp_a0) = D_80246F24;
            var_s3 = 0;
            if (*(D_802468BD + temp_a0) != 0) {
                do {
                    temp_s1_2 = (D_80246F24 * 0x4D0) + D_8024C2E0;
                    temp_s0_2 = ((temp_a1 & 0xFF) + var_s3) * 0x14;
                    func_800E76F4(temp_s1_2, *(s32 *)(D_80246C40 + temp_s0_2), 0, *(D_80246C48 + temp_s0_2));
                    func_800E775C(temp_s1_2, *(s32 *)(D_80246C44 + temp_s0_2), 0);
                    M2C_FIELD(temp_s1_2, f32 *, 0x3B8) = *(f32 *)(D_80246C4C + temp_s0_2);
                    M2C_FIELD(temp_s1_2, u16 *, 0x3BC) = (u16) *(u16 *)(D_80246C50 + temp_s0_2);
                    D_80246F24 += 1;
                    temp_v0_4 = var_s3 + 1;
                    var_s3 = temp_v0_4;
                } while (temp_v0_4 != *(D_802468BD + (var_s2_2 * 0x14)));
            }
        }
        var_v0_5 = var_s2_2 + 1;
        var_s2_2 = var_v0_5;
        var_v1 = var_s2_2 << 0x10;
    } while (var_v0_5 != 0x16);
    var_s2_3 = 0;
    var_v0_6 = 0 << 0x10;
    do {
        temp_v1_3 = var_v0_6 >> 0xC;
        temp_a0_2 = *(D_80246324 + temp_v1_3);
        if (temp_a0_2 != 0xFA) {
            *(D_80246325 + temp_v1_3) = D_80246F24;
            temp_s1_2 = (D_80246F24 * 0x4D0) + D_8024C2E0;
            temp_s0_3 = temp_a0_2 * 0x14;
            func_800E76F4(temp_s1_2, *(s32 *)(D_80246C40 + temp_s0_3), 0, *(D_80246C48 + temp_s0_3));
            func_800E775C(temp_s1_2, *(s32 *)(D_80246C44 + temp_s0_3), 1);
            M2C_FIELD(temp_s1_2, f32 *, 0x3B8) = *(f32 *)(D_80246C4C + temp_s0_3);
            M2C_FIELD(temp_s1_2, u16 *, 0x3BC) = (u16) *(u16 *)(D_80246C50 + temp_s0_3);
            D_80246F24 += 1;
        }
        var_s2_3 += 1;
        var_v0_6 = var_s2_3 << 0x10;
    } while ((var_s2_3 & 0xFFFF) != 0x50);
}
