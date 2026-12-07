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

s32 getRacerName(s32);                             /* extern */
s32 sprintf(s8 *, M2C_UNK *, s32);                  /* extern */
extern u8 D_8009328E;
extern void *gameState;
extern M2C_UNK D_800CDF4C;

/* Writes the names of racers startRacer, startRacer+2, ... into buf, each appended with sprintf; the loop limit is gameState's racer count, halved in the D_8009328E branch. */ void func_800EC880(s8 *buf, s32 startRacer) {
    s32 racerIndex;
    s8 *writePos;

    writePos = buf;
    racerIndex = startRacer;
    if (D_8009328E != 0) {
        *writePos = 0;
        if (racerIndex < (s32) ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >> 1)) {
loop_2:
            writePos = &writePos[sprintf(writePos, &D_800CDF4C, getRacerName(racerIndex * 2))];
            racerIndex += 2;
            if (racerIndex < (s32) ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >> 1)) {
                goto loop_2;
            }
        }
    } else {
        *writePos = 0;
        while (racerIndex < (s32) M2C_FIELD(gameState, u8 *, 0x6E)) {
            writePos = &writePos[sprintf(writePos, &D_800CDF4C, getRacerName(racerIndex))];
            racerIndex += 2;
        }
    }
}

