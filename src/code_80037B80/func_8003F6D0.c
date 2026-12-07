#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */

/* When targetSpeed is below the object's max speed, sets speed to max minus decel (never below targetSpeed) and writes the x/z velocity from the heading; always keeps the lowest speed seen in the object. */ /* Moves the object's speed toward targetSpeed by decel (capped at its max speed), writes the resulting x/z velocity from the heading, and records the lowest speed seen. */ void func_8003F6D0(void *obj, void *velocity, s32 targetSpeed, s32 decel) {
    s32 angle;
    s32 maxSpeed;
    s32 speed;

    maxSpeed = M2C_FIELD(obj, s32 *, 0x88);
    if (targetSpeed < maxSpeed) {
        speed = maxSpeed - decel;
        if (speed < targetSpeed) {
            speed = targetSpeed;
        }
        angle = 0x400 - M2C_FIELD(obj, s16 *, 0x90);
        M2C_FIELD(velocity, s16 *, 0) = (s16) ((fixedSin12(angle) * speed) / 4296);
        M2C_FIELD(velocity, s16 *, 2) = (s16) ((fixedCos12(angle) * speed) / 4296);
    } else {
        speed = targetSpeed;
    }
    if (speed < M2C_FIELD(obj, s32 *, 0x84)) {
        M2C_FIELD(obj, s32 *, 0x84) = speed;
    }
}

