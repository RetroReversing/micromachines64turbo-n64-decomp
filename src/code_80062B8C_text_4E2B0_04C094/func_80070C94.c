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

s16 spawnSceneObject(s32, u16 *, s32 *, s32, s32, s32); /* extern */
s32 drainRacerEffectState();                            /* extern */
extern s32 D_800975C8;

/* Starts a scene event for the racer: sets its event state fields, then spawns a scene object at the racer's position. */ void func_80070C94(void *racer) {
    u16 racerPos[3];

    drainRacerEffectState();
    (*(s16 *)((s8 *)racer + 0x24A)) = 7;
    (*(s8 *)((s8 *)racer + 0x254)) = 1;
    (*(s16 *)((s8 *)racer + 0x25C)) = 0x258;
    (*(s16 *)((s8 *)racer + 0x25E)) = 0;
    (*(s16 *)((s8 *)racer + 0x258)) = 5;
    racerPos[0] = (*(volatile u16 *)((s8 *)racer + 0xD6));
    racerPos[1] = (*(volatile u16 *)((s8 *)racer + 0xDA));
    racerPos[2] = (*(u16 *)((s8 *)racer + 0xDE));
    (*(s16 *)((s8 *)racer + 0x25A)) = spawnSceneObject(0, racerPos, &D_800975C8, 0, 0, 1);
}

