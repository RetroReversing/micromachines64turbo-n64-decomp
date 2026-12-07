#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

extern u8 D_800974B3;
extern u8 trackObjectPhase;
extern s32 trackObjectList;

/* Resets the track-object phase when the object is the track object list head, otherwise steps the phase cycle, then stores the phase and a heading byte in the object record. */ /* Resets the track-object phase when the object is the track object list head, otherwise steps the phase cycle, then stores the phase and a heading byte in the object record. */ void *func_80067150(void *record) {
short __repair_constant = 2;

    u8 nextPhase;

    if (record == trackObjectList) {
        trackObjectPhase = 0;
    } else {
        if (trackObjectPhase == 0) {
            nextPhase = 1;
            goto block_9;
        }
        if (trackObjectPhase != 1) {
            if (trackObjectPhase == 2) {
                nextPhase = 3;
                goto block_9;
            }
            if (trackObjectPhase == 3) {
                nextPhase = 2;
                goto block_9;
            }
        } else {
            nextPhase = 2;
block_9:
            trackObjectPhase = nextPhase;
        }
    }
    M2C_FIELD(record, u8 *, 0x19) = (u8) trackObjectPhase;
    M2C_FIELD(record, u8 *, 0x1A) = (u8) D_800974B3;
    return record;
}

