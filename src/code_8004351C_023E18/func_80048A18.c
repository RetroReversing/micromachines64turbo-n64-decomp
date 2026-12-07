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

/* Moves an object forward along its heading by speed, decays its speed value, and updates its 2D and 3D position from fixed-point sin and cos. */ void func_80048A18(void *obj, s32 speed) {
    s32 angle;
    s32 speedValue;
    s32 dx;
    s32 dz;
    int relAngle;

    relAngle = ((*(u16 *)((s8 *)obj + 0x166)) << 8) - (*(s16 *)((s8 *)(*(s32 **)((s8 *)obj + 0x138)) + 0xC));
    angle = relAngle;
    speedValue = (*(s32 *)((s8 *)obj + 0x84));
    if (speedValue >= 0x191) {
        (*(s32 *)((s8 *)obj + 0x84)) = (s32) (speedValue - 0xA);
    }
    dx = fixedSin12(angle) * speed;
    if (dx < 0) {
        dx += 0xFFF;
    }
    (*(u16 *)((s8 *)obj + 0x3C)) = (u16) ((*(u16 *)((s8 *)obj + 0x3C)) + (dx >> 0xC));
    dz = fixedCos12(angle) * speed;
    if (dz < 0) {
        dz += 0xFFF;
    }
    (*(u16 *)((s8 *)obj + 0x3E)) = (u16) ((*(u16 *)((s8 *)obj + 0x3E)) - (dz >> 0xC));
    (*(s32 *)((s8 *)obj + 0)) = (s32) (((s32) (fixedSin12(angle) * speed) >> 0xA) + (*(s32 *)((s8 *)obj + 0)));
    (*(s32 *)((s8 *)obj + 4)) = (s32) ((*(s32 *)((s8 *)obj + 4)) - ((s32) (fixedCos12(angle) * speed) >> 0xA));
}

