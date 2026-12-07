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

s32 playSfxAtPosition(s32, s16, s32, void *); /* extern */
s32 enableAudioObjectMode(void *);                      /* extern */
s32 spawnRacerJitterEffect(void *);                      /* extern */
s32 setRacerTrackProbes(s32 *, s32, s32, s32, s32); /* extern */
extern s32 cameraState;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


/* Puts a racer into start-sequence state 9, resets its timers, and plays engine/start sound scaled by speed; a very low speed also triggers track probes and an effect. */ void func_80055D54(void *racer) {
    s16 speed;
    u16 clampedSpeed;
    u16 var_v0;

    (*(s16 *)((s8 *)racer + 0x160)) = 9;
    (*(s16 *)((s8 *)racer + 0x168)) = 0;
    (*(s32 *)((s8 *)racer + 0x174)) = (s32) (*(s32 *)((s8 *)racer + 8));
    (*(s32 *)((s8 *)racer + 0x170)) = 0;
    speed = (*(s16 *)((s8 *)racer + 0x40));
    if (speed < -0x1F4) {
      u16 var_v0_1;
        var_v0_1 = ((s32) (speed * 3) / 2) - 0x1388;
      (*(u16 *)((s8 *)racer + 0x16C)) = var_v0_1;
    } else {
      u16 var_v0_2;
        var_v0_2 = -0x1388U;
      (*(u16 *)((s8 *)racer + 0x16C)) = __repair_store_halfword(var_v0_2);
    }
    
    clampedSpeed = (*(u16 *)((s8 *)racer + 0x16C));
    (*(u16 *)((s8 *)racer + 0x16A)) = clampedSpeed;
    if ((s16) clampedSpeed < -0x1770) {
        setRacerTrackProbes(&cameraState, 0x320, 0x320, 0x200, 0x46);
        spawnRacerJitterEffect(racer);
        playSfxAtPosition(4, 0, 0x80, racer + 0xD4);
    }
    playSfxAtPosition(8, (s16) (((s16) (*(u16 *)((s8 *)racer + 0x16A)) + 0x1388) / 800), 0x80, racer + 0xD4);
    if ((*(s32 *)((s8 *)racer + 0x1C)) == 0) {
        (*(s8 *)((s8 *)racer + 0x178)) = 1;
    } else {
        (*(s8 *)((s8 *)racer + 0x178)) = 0;
    }
    (*(s16 *)((s8 *)racer + 0xCA)) = 0;
    (*(s16 *)((s8 *)racer + 0xCC)) = 0;
    (*(s8 *)((s8 *)racer + 0x98)) = 1;
    (*(s8 *)((s8 *)racer + 0x24C)) = 0;
    enableAudioObjectMode(racer);
}

