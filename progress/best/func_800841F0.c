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

typedef struct { s32 w0, w1, w2, w3; } Words16;

s32 __osSetFpcCsr();
s32 __osSetSR();
s32 bzero();
s64 func_800753C0();
s32 func_80084530();
s32 func_80084550();
s32 func_800845C0();
s32 func_80084610();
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
extern s32 D_8009A608;
extern s32 D_800CCC30;
extern s32 D_BFF00000;
extern s32 D_BFF00004;
extern s32 func_8007F720;

void func_800841F0(void) {
    s32 t_gk;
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
    while (func_80084550(0x1FC007FC, &sp10) != 0) { }
    while (func_800845C0(0x1FC007FC, sp10 | 8) != 0) { }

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
    func_80084610(4, &sp14);

    temp_a0 = sp14 & ~0xF;
    sp14 = temp_a0;
    if (temp_a0 != 0) {
        D_8009A600 = 0;
        D_8009A604 = temp_a0;
    }
    ret = func_800753C0((D_8009A600 * 2 | ((u32) D_8009A604 >> 31)) + D_8009A600 + ((D_8009A604 * 3) < (u32) D_8009A604), D_8009A604 * 3, 0, 4);
    D_8009A600 = (s32) ret;
    D_8009A604 = (u32) (ret >> 32);

    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        D_8009A608 = 0x02F5B2D2;
    } else if (D_80000300 == 2) {
        D_8009A608 = 0x02E6025C;
    } else {
        D_8009A608 = 0x02E6D354;
    }

    if ((D_800CCC30 == 0) && (D_BFF00000 == 0x4B4D4300)) {
        reg = (volatile s32 *)0xBFF08004;
        cart = &D_BFF00000;
        p = (s32 *)&func_8007F720 + 4;
        D_80000180 = *p++;
        D_80000184 = *p++;
        D_80000188 = *p;
        p += 3;
        D_80000194 = *p++;
        D_80000198 = *p++;
        D_8000019C = *p;
        D_800001A0 = p[1];
        osWritebackDCache(0x80000180, 0x24);
        osInvalICache(0x80000180, 0x24);
        D_800CCC30 = 1;
        if (!(*reg & 0x10)) {
            s32 dest = D_BFF00004;
            if (dest != cart) {
                s32 *d = (s32 *)(dest | 0x20000000);
                s32 *s = cart;
                var_a0 = 0x800;
                do {
                    t_gk = *s;
                    if (s) { *d = t_gk; } else { *d = t_gk; }
                    s++;
                    var_a0--;
                } while (var_a0 != 0);
                d++;
            }
            ((s32 (*)())(D_BFF00004 + 8))(0x4B4D4300, 0, D_BFF00004);
        }
    }
}
