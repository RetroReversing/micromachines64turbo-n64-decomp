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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_800494A0(s32);                             /* extern */
M2C_UNK func_80054190(void *);                      /* extern */
extern M2C_UNK D_80026DD4;
extern M2C_UNK D_80026DE8;
extern u16 D_80096518;
extern u16 D_800B8654;
extern s32 D_801252A0;
extern s8 D_801252E6;

void func_80055848(void *arg0) {
    s32 sp10[16];
    M2C_UNK sp14;
    M2C_UNK sp18;
    M2C_UNK sp1C;
    M2C_UNK sp20;
    M2C_UNK sp28;
    M2C_UNK sp2C;
    M2C_UNK sp30;
    M2C_UNK sp34;
    M2C_UNK sp38;
    s16 temp_v0_3;
    s16 temp_v0_6;
    s16 var_v0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_a1;
    s32 var_v0_3;
    u16 temp_v0_5;
    u16 var_a0;
    u16 var_s0;
    u16 var_v0;
    void *temp_a0;
    void *temp_s1;

    sp10[0] = M2C_UNALIGNED32(M2C_FIELD(&D_80026DD4, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DD4, M2C_UNK *, 4));
    sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DD4, M2C_UNK *, 8));
    sp1C = M2C_UNALIGNED32(M2C_FIELD(&D_80026DD4, M2C_UNK *, 0xC));
    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DD4, M2C_UNK *, 0x10));
    sp28 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DE8, M2C_UNK *, 0));
    sp2C = M2C_UNALIGNED32(M2C_FIELD(&D_80026DE8, M2C_UNK *, 4));
    sp30 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DE8, M2C_UNK *, 8));
    sp34 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DE8, M2C_UNK *, 0xC));
    sp38 = M2C_UNALIGNED32(M2C_FIELD(&D_80026DE8, M2C_UNK *, 0x10));
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x168);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x16C) + M2C_FIELD(temp_a0, s32 *, 0x10);
    M2C_FIELD(temp_a0, s32 *, 0x10) = temp_v0;
    temp_s1 = arg0 + 0x168;
    if (temp_v0 >= 0x65) {
        M2C_FIELD(arg0, s16 *, 0x16C) = -2;
    }
    D_801252E6 = 0;
    M2C_FIELD(temp_s1, s32 *, 0x14) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x14) - (M2C_FIELD(temp_s1, s32 *, 0x18) * 4));
    if (M2C_FIELD(temp_s1, s16 *, 6) < 7) {
        M2C_FIELD(temp_s1, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x18) + 0x104);
    } else {
        temp_v0_2 = M2C_FIELD(temp_s1, s32 *, 0x18) - 0x9C;
        M2C_FIELD(temp_s1, s32 *, 0x18) = temp_v0_2;
        if (temp_v0_2 < 0) {
            M2C_FIELD(temp_s1, s32 *, 0x18) = 0;
        }
    }
    temp_v0_3 = D_800B8654 - 0x898;
    if (temp_v0_3 >= 0) {
        var_v0 = 0x898;
        if (temp_v0_3 >= 0x30) {
            var_v0 = D_800B8654 - 0x30;
        }
    } else if (temp_v0_3 >= -0x2F) {
        var_v0 = 0x898;
    } else {
        var_v0 = D_800B8654 + 0x30;
    }
    D_800B8654 = var_v0;
    if (M2C_FIELD(temp_s1, s16 *, 0xA) == 0) {
        var_s0 = M2C_FIELD(temp_s1, u16 *, 8);
        temp_v0_4 = var_s0 << 0x10;
        var_a1 = temp_v0_4;
        var_a0 = M2C_FIELD(((temp_v0_4 >> 0xF) + &sp10[0]), u16 *, 2);
        if (var_a0 & 0x8000) {
            var_v0_2 = (s16) var_a0;
            do {
                if (var_v0_2 != -1) {
                    var_s0 = 0;
                    D_80096518 = (u16) -(s32) D_80096518;
                    func_8002FCDC(0x64, 0, 0x80, arg0 + 0xD4);
                } else {
                    M2C_FIELD(temp_s1, u16 *, 0xE) = (u16) *(s32 *)((var_a1 >> 0xF) + &sp10[0]);
                    var_s0 += 2;
                }
                var_a1 = var_s0 << 0x10;
                var_a0 = M2C_FIELD(((var_a1 >> 0xF) + &sp10[0]), u16 *, 2);
                var_v0_2 = (s16) var_a0;
            } while (var_a0 & 0x8000);
        }
        M2C_FIELD(temp_s1, s16 *, 0xA) = (s16) var_a0;
        M2C_FIELD(temp_s1, u16 *, 0xC) = (u16) (&sp10[0])[(s16) var_s0];
        if ((s16) var_s0 == 4) {
            func_8002FCDC(0x65, 0, 0x80, arg0 + 0xD4);
        }
        M2C_FIELD(temp_s1, u16 *, 8) = (u16) (var_s0 + 2);
    }
    temp_v0_5 = M2C_FIELD(temp_s1, u16 *, 0x10) + M2C_FIELD(temp_s1, u16 *, 0xE);
    M2C_FIELD(temp_s1, u16 *, 0x10) = temp_v0_5;
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((s16) temp_v0_5 + M2C_FIELD(temp_s1, s32 *, 0x14));
    M2C_FIELD(temp_s1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_s1, u16 *, 0xE) + M2C_FIELD(temp_s1, u16 *, 0xC));
    M2C_FIELD(temp_s1, s16 *, 0xA) = (s16) ((u16) M2C_FIELD(temp_s1, s16 *, 0xA) - 1);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) / 256);
    D_801252A0 = (s32) M2C_FIELD(temp_s1, s32 *, 0x14) / 256;
    M2C_FIELD(arg0, s16 *, 0xCA) = (s16) -(func_800494A0((M2C_FIELD(arg0, s16 *, 0x16E) * 0xAB) + 0x800) / 16);
    M2C_FIELD(arg0, s16 *, 0xCE) = (s16) (D_800B8654 + (((s16) D_80096518 * (s16) M2C_FIELD(temp_s1, u16 *, 0x10)) / 12));
    var_v0_3 = func_800494A0(M2C_FIELD(arg0, s16 *, 0x16E) * 0x55);
    if (var_v0_3 < 0) {
        var_v0_3 += 0xF;
    }
    M2C_FIELD(arg0, s16 *, 0xCE) = (s16) (D_800B8654 + (var_v0_3 >> 4));
    M2C_FIELD(arg0, s16 *, 0xCC) = (s16) (func_800494A0(M2C_FIELD(arg0, s16 *, 0x16E) * 0x55) / 12);
    temp_v0_6 = (u16) M2C_FIELD(arg0, s16 *, 0x16E) + 1;
    M2C_FIELD(arg0, s16 *, 0x16E) = temp_v0_6;
    if (temp_v0_6 == 0x5A) {
        func_80054190(arg0);
    }
}
