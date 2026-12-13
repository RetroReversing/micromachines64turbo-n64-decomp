#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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
extern short D_802082DC;
s16 getRacerRankValue();
s32 applyPhysicsTuning();
s32 scaleRacerPhysicsValues();
extern u8 gAltSoundMode;
extern char gTurboParamTable[];
extern void *gameState;
extern s8 D_800B2820;
extern s32 D_800B285C;

/* Loads one racer's handling values from its per-character or race-table row, or runs the normal racer update when the race is not in a playable state. */ void func_80038DA4(void *arg0) {
    void *p80096A0C;
    s32 var_v1;
    s32 temp_v0_2;
    u8 temp_v0;
    void *var_a1;
    void *__branch_p80096A0C;
    s8 *base93BA0;
    int temp;

    D_800B2820 = 0;
    p80096A0C = gameState;
    temp_v0 = (*(u8 *)((s8 *)p80096A0C + 0x70));
    if (((temp_v0 == 0xB) | (temp_v0 == 7)) != 0) {
        D_800B2820 = 1;
        if ((gAltSoundMode != 0) && ((*(s16 *)((s8 *)arg0 + 0x216)) == 1)) {
            { u32 idx=(u32)(*(s16 *)((s8 *)&D_802082DC + 0)); var_a1=(void *)(({u32 off=((((((idx<<2)+idx)<<4)+idx)<<4) + 0xA8U); off;}) + (u32)p80096A0C); }
            var_v1 = (*(s16 *)((s8 *)&D_802082DC + (-0x18)));
        } else {
            var_v1=(*(s16 *)((s8 *)arg0 + 0x134)); temp=var_v1 * 0x510 + 0xA8;
            __branch_p80096A0C=gameState;
            var_a1 = (void *)((u32)(temp) + (u32)__branch_p80096A0C);
            var_v1 = (*(s16 *)((s8 *)arg0 + 0x11C));
        }
        var_a1 += ((var_v1 * 0xC) + 0x39A);
        if (((u32)var_v1 & 1U)) { base93BA0 = ((s8 *)gTurboParamTable + var_v1 * 20); } else { base93BA0 = ((s8 *)gTurboParamTable + var_v1 * 20); }
        (*(s32 *)((s8 *)arg0 + 0x1EC)) = (s32) (*(u8 *)((s8 *)var_a1 + 1));
        (*(s32 *)((s8 *)arg0 + 0x1DC)) = (s32) ((*(u8 *)((s8 *)var_a1 + 2)) * 0x64);
        (*(s32 *)((s8 *)arg0 + 0x1D0)) = (s32) ((*(u8 *)((s8 *)var_a1 + 3)) * 0xA);
        (*(s32 *)((s8 *)arg0 + 0x1D4)) = (s32) ((*(u8 *)((s8 *)var_a1 + 4)) * 4);
        (*(s16 *)((s8 *)arg0 + 0x1E4)) = (s16) (*(u8 *)((s8 *)var_a1 + 5));
        (*(s32 *)((s8 *)arg0 + 0x1D8)) = (s32) ((*(u8 *)((s8 *)var_a1 + 6)) * 4);
        (*(s32 *)((s8 *)arg0 + 0x1E8)) = (s32) (*(u8 *)((s8 *)var_a1 + 7));
        (*(s32 *)((s8 *)arg0 + 0x1F0)) = (s32) ((*(u8 *)((s8 *)var_a1 + 8)) * 0x1E);
        (*(s32 *)((s8 *)arg0 + 0x1E0)) = (s32) ((s32) ((*(s16 *)(base93BA0 + 8)) * D_800B285C) / 4096);
        (*(s32 *)((s8 *)arg0 + 0x208)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1E8));
        (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1D4));
        (*(s32 *)((s8 *)arg0 + 0x20C)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1DC));
        (*(s32 *)((s8 *)arg0 + 0x210)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1EC));
        return;
    }
    (*(s16 *)((s8 *)arg0 + 0x122)) = getRacerRankValue(arg0);
    applyPhysicsTuning(arg0);
    if ((*(s16 *)((s8 *)arg0 + 0x120)) != 0) {
        scaleRacerPhysicsValues(arg0, (*(s16 *)((s8 *)arg0 + 0x122)));
    }
    (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1D4));
    { u8 *last = gameState; s32 offset=(*(s16 *)((s8 *)arg0 + 0x216)); u8 *row=(u8 *)((u32)last + (u32)offset*16U);
    if (row[0x298d] != 0) {
        temp_v0_2 = (*(s32 *)((s8 *)arg0 + 0x1D4)) * 2;
        (*(s32 *)((s8 *)arg0 + 0x1D4)) = temp_v0_2;
        (*(s32 *)((s8 *)arg0 + 0x204)) = temp_v0_2;
    }
  }
}

