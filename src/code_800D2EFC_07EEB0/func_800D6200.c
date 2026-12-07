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

s32 lcgRandomMod(s32);                         /* extern */
s32 spawnEffect(void *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *allocObjectNode();                              /* extern */
extern s32 effectFreeCount;
extern s32 D_8010FAF8;

/* Spawns a burst of 4 to 7 debris objects at pos, each with a random velocity and a fixed lifetime, while effectFreeCount is positive. */ /* Spawns a burst of 4 to 7 debris objects at pos (16.8 fixed point), each with random velocity and a fixed lifetime, while effectFreeCount is positive. */ void func_800D6200(void *pos) {
    s32 burstCount;
    s32 burstIndex;
    void *debris;

    (*(s16 *)((s8 *)&D_8010FAF8 + 0)) = 0;
    (*(s16 *)((s8 *)&D_8010FAF8 + 2)) = 0;
    (*(s16 *)((s8 *)&D_8010FAF8 + 4)) = 0;
    burstCount = lcgRandomMod(4) + 4;
    burstIndex = 0;
    if (burstIndex < burstCount) {
        do {
            if (effectFreeCount > 0) {
                debris = allocObjectNode();
                if (debris != NULL) {
                    (*(s32 *)((s8 *)debris + 0)) = (s32) ((*(s32 *)((s8 *)pos + 0)) << 8);
                    (*(s32 *)((s8 *)debris + 4)) = (s32) ((*(s32 *)((s8 *)pos + 4)) << 8);
                    (*(s32 *)((s8 *)debris + 8)) = (s32) (((*(s32 *)((s8 *)pos + 8)) - 4) << 8);
                    (*(s32 *)((s8 *)debris + 0x10)) = (s32) ((s32) (*(s32 *)((s8 *)debris + 0)) >> 8);
                    (*(s32 *)((s8 *)debris + 0x14)) = (s32) ((s32) (*(s32 *)((s8 *)debris + 4)) >> 8);
                    (*(s32 *)((s8 *)debris + 0x18)) = (s32) ((s32) (*(s32 *)((s8 *)debris + 8)) >> 8);
                    (*(s16 *)((s8 *)debris + 0x30)) = (s16) (lcgRandomMod(0x320) - 0x190);
                    (*(s16 *)((s8 *)debris + 0x32)) = (s16) (lcgRandomMod(0x320) - 0x190);
                    (*(s16 *)((s8 *)debris + 0x34)) = (s16) (0xF448U - lcgRandomMod(0x3E8));
                    (*(s16 *)((s8 *)debris + 0x3C)) = 0;
                    (*(s16 *)((s8 *)debris + 0x46)) = 0x11;
                    (*(s8 *)((s8 *)debris + 0x44)) = 1;
                    (*(s32 *)((s8 *)debris + 0x4C)) = spawnEffect(pos, &D_8010FAF8, 0x14, 0x14, 1, 1, 0xFF, 0xFF, 0xFF, 0xC8, 0x2F);
                }
            }
            burstIndex += 1;
        } while (burstIndex < burstCount);
    }
}

