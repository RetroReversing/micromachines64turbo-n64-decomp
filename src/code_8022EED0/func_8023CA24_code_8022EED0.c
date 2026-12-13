#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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
typedef struct { u8 bytes[8]; } Byte8;

void func_80041E88();
void func_80043E4C();
void func_80044A90();
s32 func_80044D48();
s32 func_80043E70();

extern s32 D_80093274;
extern u8 *D_80096A0C;
extern s16 D_80096B10;
extern s32 D_800B2D78;
extern s16 D_802082C6;
extern Byte8 D_8022E88C;
extern Byte8 D_8022E894;
extern s16 D_8025A7D0;

void func_8023CA24_code_8022EED0(s32 arg0)
{
    Byte8 sp18;
    Byte8 sp20;
    u16 temp_s0;
    s16 *record;
    s16 temp_s2;

    temp_s2 = arg0;
    sp18 = D_8022E88C;
    sp20 = D_8022E894;
    func_80044A90();
    D_80093274 = 1;
    arg0 = (s16)arg0;
    func_80041E88(arg0, 3);
    {
        u8 *base = D_80096A0C;
        u8 *p1 = base + D_80096B10 * 0x10;
        temp_s0 = p1[0x298A];
        {
            s32 addend = temp_s0 * 0x510;
            temp_s0 = (base + addend)[0xB2];
        }
    }
    record = &D_802082C6;
    *record = 3;
    (&D_802082C6)[12] = temp_s0;
    (&D_802082C6)[-1] = temp_s2;
    func_80043E4C();
    func_80043E70();
    D_800B2D78 = 0;
    D_8025A7D0 = func_80044D48(0x4E, &sp18, &sp20, temp_s0, 0U, 1U);
}

