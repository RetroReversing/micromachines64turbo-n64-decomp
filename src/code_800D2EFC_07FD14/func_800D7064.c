#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK setObjectSize(s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK freeObject(void *);                      /* extern */

/* Advances an object's position and speed each frame, counts down its timer and age, and frees the object when it expires. */ void func_800D7064(void *obj) {
    s16 zSpeed;
    u16 timer;
    u16 age;

    M2C_FIELD(obj, s32 *, 0) = (s32) (M2C_FIELD(obj, s16 *, 0x30) + M2C_FIELD(obj, s32 *, 0));
    M2C_FIELD(obj, s32 *, 4) = (s32) (M2C_FIELD(obj, s16 *, 0x32) + M2C_FIELD(obj, s32 *, 4));
    M2C_FIELD(obj, s32 *, 8) = (s32) (M2C_FIELD(obj, s16 *, 0x34) + M2C_FIELD(obj, s32 *, 8));
    M2C_FIELD(obj, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(obj, s32 *, 0) / 256);
    M2C_FIELD(obj, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(obj, s32 *, 4) / 256);
    M2C_FIELD(obj, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(obj, s32 *, 8) / 256);
    M2C_FIELD(obj, s16 *, 0x30) = (s16) ((M2C_FIELD(obj, s16 *, 0x30) << 0xC) / 4200);
    M2C_FIELD(obj, s16 *, 0x32) = (s16) ((M2C_FIELD(obj, s16 *, 0x32) << 0xC) / 4200);
    zSpeed = M2C_FIELD(obj, s16 *, 0x34);
    M2C_FIELD(obj, s16 *, 0x34) = (s16) (((zSpeed << 0xC) / 4200) + 0x64);
    timer = M2C_FIELD(obj, u16 *, 0x50) - 1;
    M2C_FIELD(obj, u16 *, 0x50) = timer;
    if (!(timer & 0xFFFF)) {
        setObjectSize(M2C_FIELD(obj, s32 *, 0x4C), 0x14, 0x14);
        M2C_FIELD(obj, u16 *, 0x50) = 2U;
    }
    age = M2C_FIELD(obj, u16 *, 0x54) + 1;
    M2C_FIELD(obj, u16 *, 0x54) = age;
    if ((u32) (age & 0xFFFF) >= 0x64U) {
        freeObject(obj);
    }
}

