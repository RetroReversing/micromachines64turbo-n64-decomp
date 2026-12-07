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

M2C_UNK updateRacerModeHandler(void *);         /* extern */

/* Advances a racer's countdown timer and eases its value toward 150; when the countdown reaches zero it calls updateRacerModeHandler. */ void func_80054F68(void *arg0) {
    s16 easedValue;
    s32 timerValue;
    u16 countdown;
    void *timerObject;

    timerObject = M2C_FIELD(arg0, M2C_UNK **, 0x168);
    timerValue = M2C_FIELD(arg0, s16 *, 0x16C) + M2C_FIELD(timerObject, s32 *, 0x10);
    M2C_FIELD(timerObject, s32 *, 0x10) = timerValue;
    if (timerValue >= 0x65) {
        M2C_FIELD(arg0, s16 *, 0x16C) = -2;
    }
    easedValue = M2C_FIELD(arg0, s16 *, 0x170);
    M2C_FIELD(arg0, s16 *, 0x170) = (s16) (easedValue + (((s32) 0x96 - (s32) easedValue) / 10));
    countdown = M2C_FIELD(arg0, u16 *, 0x16E) - 1;
    M2C_FIELD(arg0, u16 *, 0x16E) = countdown;
    if ((countdown << 0x10) == 0) {
        updateRacerModeHandler(arg0);
    }
}

