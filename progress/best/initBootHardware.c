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

typedef struct { s32 w[4]; } Words16;

s32 __osSetFpcCsr();
s32 __osSetSR();
s32 bzero();
s64 unsignedDiv64();
s32 func_80084530();
s32 osSiRawReadIo();
s32 writeWordIfSiIdle();
s32 cartReadWord();
s32 osInvalICache();
s32 osMapTLBRdb();
s32 osWritebackDCache();
extern s32 D_80000000;
extern s32 D_80000180;
extern s32 D_80000184;
extern s32 D_80000188;
extern s32 D_80000194;
extern s32 D_80000198;
extern s32 D_8000019C;
extern s32 D_800001A0;
extern s32 D_80000300;
extern s32 D_8000030C;
extern char D_8000031C[];
extern s32 D_8009A600;
extern u32 D_8009A604;
extern s32 osViClock;
extern s32 D_800CCC30;
extern s32 D_BFF00000;
extern s32 D_BFF00004;
extern s32 func_8007F720;

void initBootHardware(void) {
    s32 t_gk_1;
    s32 t_gk_2;
    s32 t_gk_3;
    s32 t_gk_4;
    s32 t_gk_5;
    s32 t_gk_6;
    s32 t_gk_7;
    s32 sp10;
    u32 sp14;
    s64 ret;
    s32 var_a0;
    s32 *p;
    volatile s32 *reg;
    s32 *cart;
    u32 temp_a0;

    sp14 = 0;
    __osSetSR(func_80084530() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (osSiRawReadIo(0x1FC007FC, &sp10) != 0) { }
    while (writeWordIfSiIdle(0x1FC007FC, sp10 | 8) != 0) { }

    {
        Words16 *s = (Words16 *)&func_8007F720;
        *(Words16 *)&D_80000000 = *s;
        *(Words16 *)0x80000080 = *s;
        *(Words16 *)0x80000100 = *s;
        *(Words16 *)0x80000180 = *s;
    }
    osWritebackDCache(0x80000000, 0x190);
    osInvalICache(0x80000000, 0x190);
    osMapTLBRdb();
    cartReadWord(4, &sp14);

    temp_a0 = sp14 & ~0xF;
    sp14 = temp_a0;
    if (temp_a0 != 0) {
        *(u64 *)&D_8009A600 = temp_a0;
    }
    {
        u32 hi = D_8009A600;
        u32 lo = D_8009A604;
        u32 twice_hi = hi << 1;
        u32 carry = lo >> 31;
        u32 thrice_lo;
        twice_hi |= carry;
        thrice_lo = lo << 1;
        thrice_lo += lo;
        carry = thrice_lo < lo;
        twice_hi += hi;
        twice_hi += carry;
        ret = unsignedDiv64(twice_hi, thrice_lo, (u64)4);
    }
    temp_a0 = D_8000030C;
    *(s64 *)&D_8009A600 = ret;

    if (temp_a0 == 0) {
        bzero(D_8000031C, 0x40);
    }
    { s32 tv = D_80000300;
    if (tv == 0) {
        osViClock = 0x02F5B2D2;
    } else if (tv == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }

    }
    if ((D_800CCC30 == 0) && (D_BFF00000 == 0x4B4D4300)) {
        reg = (volatile s32 *)0xBFF08004;
        cart = &D_BFF00000;
        p = (s32 *)&func_8007F720 + 4;
        t_gk_1 = *p; p++; D_80000180 = t_gk_1;
        t_gk_2 = *p; p++; D_80000184 = t_gk_2;
        t_gk_3 = *p; p += 3; D_80000188 = t_gk_3;
        t_gk_4 = *p; p++; D_80000194 = t_gk_4;
        t_gk_4 = *p; p++; D_80000198 = t_gk_4;
        t_gk_4 = ((volatile s32 *)p)[0];
        D_8000019C = t_gk_4;
        t_gk_5 = ((volatile s32 *)p)[1];
        D_800001A0 = t_gk_5;
        osWritebackDCache(0x80000180, 0x24);
        osInvalICache(0x80000180, 0x24);
        t_gk_6 = *reg;
        D_800CCC30 = 1;
        if (!(t_gk_6 & 0x10)) {
            s32 dest = D_BFF00004;
            if (dest != cart) {
                s32 *d = (s32 *)(dest | 0x20000000);
                s32 *s;
                var_a0 = 0x800;
                s = (s32 *)((char *)&D_BFF00004 - 4);
                do {
                    t_gk_7 = *s++;
                    var_a0--;
                    *d = t_gk_7;
                    d++;
                } while (var_a0 != 0);
            }
            ((s32 (*)())(dest + 8))(0x4B4D4300, 0, dest);
        }
    }
}
