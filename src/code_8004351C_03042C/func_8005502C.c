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

s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
void *allocPoolNode();                              /* extern */
s32 spawnEffect(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s16 D_800936DA;
extern u16 D_80094192;
extern M2C_UNK D_80096510;

/* Starts the vehicle's smoke effect: sets its effect state, spawns the effect object at the vehicle's position and queues the first pool node that tracks the vehicle's position. */
void func_8005502C(void *vehicle) {
    void *effectPos;
    void *poolNode;
    s32 effectFlags;

    M2C_FIELD(vehicle, s16 *, 0x160) = 6;
    M2C_FIELD(vehicle, u16 *, 0x178) = (u16) D_80094192;
    M2C_FIELD(vehicle, s16 *, 0x17A) = startPositionalSound(D_800936DA, 0x3C, 0, 0x80, (effectPos = vehicle + 0xD4));
    effectFlags = 0x47;
    M2C_FIELD(vehicle, s16 *, 0x172) = 0x64;
    M2C_FIELD(vehicle, s32 *, 0x16C) = spawnEffect(effectPos, &D_80096510, 0x64, 0x64, 1, 1, 0xC8, 0xC8, 0xC8, 0xE6, effectFlags);
    M2C_FIELD(vehicle, s16 *, 0x170) = 0;
    poolNode = allocPoolNode();
    M2C_FIELD(vehicle, M2C_UNK **, 0x168) = poolNode;
    M2C_FIELD(poolNode, s32 *, 0x10) = 0x32;
    M2C_FIELD(vehicle, s16 *, 0x174) = 5;
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x168), u16 *, 4) = (u16) M2C_FIELD(vehicle, u16 *, 0xD6);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x168), u16 *, 6) = (u16) M2C_FIELD(vehicle, u16 *, 0xDA);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x168), u16 *, 8) = (u16) M2C_FIELD(vehicle, u16 *, 0xDE);
    M2C_FIELD(vehicle, s16 *, 0x176) = 0x3C;
    M2C_FIELD(vehicle, s16 *, 0x17C) = 0;
    M2C_FIELD(vehicle, s16 *, 0x17E) = 0;
}

