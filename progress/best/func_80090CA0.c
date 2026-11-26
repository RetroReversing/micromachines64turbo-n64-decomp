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

M2C_UNK func_8008FB10(M2C_UNK *, s32 *);            /* extern */
s32 func_800912A0(s32, s32);                        /* extern */
s32 func_80091D20(f32, f32, f32, s32);              /* extern */
s32 func_80091ECC(s32);                             /* extern */
s32 func_80091F6C();                                /* extern */
s32 osAiSetFrequency(s32);                          /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800CCFE0;
extern s32 D_800CD190;
extern s32 D_800CD194;
extern s32 D_800CD198;
extern M2C_UNK D_800CD1A0;
extern M2C_UNK func_80090EB0;

void func_80090CA0(void *arg0, s32 arg1, u8 arg2) {
    s32 sp18;
    s32 sp20[3];
    s32 sp30;
    s32 sp34;
    s32 sp38;
    u8 sp3C;
    s32 sp48;
    s32 sp4C;
    s32 temp_v1;
    

    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    sp20[1] = temp_v1;
    sp20[0] = temp_v1;
    sp20[2] = M2C_FIELD(arg0, s32 *, 0x28);
    sp30 = func_800912A0(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    sp3C = arg2;
    sp38 = osAiSetFrequency(M2C_FIELD(arg0, s32 *, 0x2C));
    sp34 = func_80091F6C();
    func_8008FB10(&D_800CD1A0, sp20);
    if (M2C_FIELD(arg0, s32 *, 0x2C) < 0x5622) {
      s32 sp48_1;
        sp48_1 = 0x50;
      sp4C = func_80091D20((f32) M2C_FIELD(arg0, f32 *, 0x34), (f32) sp38, (f32) arg1, sp48_1);
    } else {
      s32 sp48_2;
        sp48_2 = 0xF0;
      sp4C = func_80091D20((f32) M2C_FIELD(arg0, s32 *, 0x34), (f32) sp38, (f32) arg1, sp48_2);
    }
    
    D_800CD198 = func_80091ECC(M2C_FIELD(arg0, s32 *, 0x30) * 8);
    D_800CD194 = func_80091ECC(0x18);
    sp18 = 0;
loop_4:
    if (sp18 < 3) {
        sp38 = sp18 * 8;
        *(s32 *)(sp38 + D_800CD194) = func_80091ECC(sp4C * 4);
        sp18 += 1;
        goto loop_4;
    }
    D_800CD190 = func_80091ECC(0x2000);
    osCreateThread(&D_800CCFE0, 3, &func_80090EB0, 0, D_800CD190 + 0x2000, M2C_FIELD(arg0, s32 *, 0xC));
    osStartThread(&D_800CCFE0);
}
