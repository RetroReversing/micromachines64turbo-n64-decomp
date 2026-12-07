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

s32 atan2Angle(s16, s16);                        /* extern */
M2C_UNK spawnRacerDustEffect(void *, s32, s32, M2C_UNK);   /* extern */

int abs(int);
/* Spawns two dust effects behind a racer when it is moving fast enough and its flag at 0x9B is set. */ void func_800D63F4(void *racer) {
    s32 dustAngle;
    s32 signedSpeed;
    s32 speed;
    void *dustPos;

    if (M2C_FIELD(racer, u8 *, 0x9B) != 0) {
        signedSpeed = M2C_FIELD(racer, s32 *, 0x88);
        speed = abs(signedSpeed);
        if (speed >= 0x1F5) {
            dustPos = racer + 0xD4;
            dustAngle = atan2Angle(M2C_FIELD(racer, s16 *, 0x3C), M2C_FIELD(racer, s16 *, 0x3E)) + 0x400;
            spawnRacerDustEffect(dustPos, dustAngle, speed, 0);
            spawnRacerDustEffect(dustPos, dustAngle, speed, 1);
        }
    }
}

