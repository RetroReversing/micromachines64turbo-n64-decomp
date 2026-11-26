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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 __osSetFpcCsr();
s32 __osSetSR();
s32 bzero();
s32 func_800753C0();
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
    s32 *__base_D_80000000;
    s32 sp10;
    u32 sp14;
    s32 *var_v1;
    s32 temp_ret;
    s32 temp_v0_6;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    u32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    sp14 = 0;
    __osSetSR(func_80084530() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    do {

    } while (func_80084550(0x1FC007FC, &sp10) != 0);
    do {

    } while (func_800845C0(0x1FC007FC, sp10 | 8) != 0);
    __base_D_80000000 = &D_80000000;
    (*__base_D_80000000) = M2C_FIELD(&func_8007F720, s32 *, 0);
    (*__base_D_80000000) = M2C_FIELD(&func_8007F720, s32 *, 4);
    (*__base_D_80000000) = M2C_FIELD(&func_8007F720, s32 *, 8);
    (*__base_D_80000000) = M2C_FIELD(&func_8007F720, s32 *, 0xC);
    do { M2C_FIELD((void *)0x80000080, s32 *, 0) = (s32) M2C_FIELD(&func_8007F720, s32 *, 0);
    M2C_FIELD((void *)0x80000080, s32 *, 4) = (s32) M2C_FIELD(&func_8007F720, s32 *, 4);
    M2C_FIELD((void *)0x80000080, s32 *, 8) = (s32) M2C_FIELD(&func_8007F720, s32 *, 8);
    M2C_FIELD((void *)0x80000080, s32 *, 0xC) = (s32) M2C_FIELD(&func_8007F720, s32 *, 0xC);
    M2C_FIELD((void *)0x80000100, s32 *, 0) = (s32) M2C_FIELD(&func_8007F720, s32 *, 0);
    M2C_FIELD((void *)0x80000100, s32 *, 4) = (s32) M2C_FIELD(&func_8007F720, s32 *, 4);
    M2C_FIELD((void *)0x80000100, s32 *, 8) = (s32) M2C_FIELD(&func_8007F720, s32 *, 8);
    M2C_FIELD((void *)0x80000100, s32 *, 0xC) = (s32) M2C_FIELD(&func_8007F720, s32 *, 0xC);
    M2C_FIELD((void *)0x80000180, s32 *, 0) = (s32) M2C_FIELD(&func_8007F720, s32 *, 0);
    M2C_FIELD((void *)0x80000180, s32 *, 4) = (s32) M2C_FIELD(&func_8007F720, s32 *, 4);
    M2C_FIELD((void *)0x80000180, s32 *, 8) = (s32) M2C_FIELD(&func_8007F720, s32 *, 8);
    M2C_FIELD((void *)0x80000180, s32 *, 0xC) = (s32) M2C_FIELD(&func_8007F720, s32 *, 0xC);
    osWritebackDCache(0x80000000, 0x190, 0x80000180);
    osInvalICache(0x80000000, 0x190);
    osMapTLBRdb();
    func_80084610(4, &sp14); } while (0);
    temp_a0 = sp14 & ~0xF;
    sp14 = temp_a0;
    if (temp_a0 != 0) {
        D_8009A600 = 0;
        D_8009A604 = temp_a0;
    }
    temp_ret = func_800753C0(((D_8009A600 * 2) | ((u32) D_8009A604 >> 0x1F)) + D_8009A600 + ((D_8009A604 * 3) < (u32) D_8009A604), (D_8009A604 * 3), 0, 4);
    D_8009A604 = (u32) (u64) temp_ret;
    D_8009A600 = temp_ret;
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (D_80000300 == 0)
    {
      var_v0 = 0x02F5B2D2;
      D_8009A608 = var_v0;
    }
    else if (D_80000300 == 2)
    {
      var_v0 = 0x02E6025C;
      D_8009A608 = var_v0;
    }
    else
    {
      var_v0 = 0x02E6D354;
      D_8009A608 = var_v0;
    }
    if ((D_800CCC30 == 0) && (D_BFF00000 == 0x4B4D4300)) {
        temp_v0 = (char *)&func_8007F720 + 0x10;
        temp_v0_2 = temp_v0 + 4;
        D_80000180 = M2C_FIELD(&func_8007F720, s32 *, 0x10);
        temp_v0_3 = temp_v0_2 + 4;
        D_80000184 = M2C_FIELD(temp_v0, s32 *, 4);
        temp_v0_4 = temp_v0_3 + 0xC;
        D_80000188 = M2C_FIELD(temp_v0_2, s32 *, 4);
        temp_v0_5 = temp_v0_4 + 4;
        D_80000194 = M2C_FIELD(temp_v0_3, s32 *, 0xC);
        D_80000198 = M2C_FIELD(temp_v0_4, s32 *, 4);
        D_8000019C = M2C_FIELD(temp_v0_5, s32 *, 4);
        D_800001A0 = M2C_FIELD((temp_v0_5 + 4), s32 *, 4);
        osWritebackDCache(0x80000180, 0x24);
        osInvalICache(0x80000180, 0x24);
        D_800CCC30 = 1;
        if (!(*(volatile s32 *)0xBFF08004 & 0x10)) {
            if (D_BFF00004 != &D_BFF00000) {
                var_a1 = D_BFF00004 | 0x20000000;
                var_a0 = 0x800;
                var_v1 = &D_BFF00000;
                do {
                    temp_v0_6 = *var_v1;
                    var_a0 -= 1;
                    *(s32 *)var_a1 = temp_v0_6;
                    var_a1 += 4;
                } while (var_a0 != 0);
            }
            ((s32 (*)())(D_BFF00004 + 8))(0x4B4D4300, 0, D_BFF00004);
        }
    }
}
