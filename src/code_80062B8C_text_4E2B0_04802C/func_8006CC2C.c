#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void clearRacerSoundState(void *); /* matched callee */
extern s32 gRaceHudPage;
extern void *gameState;
extern s32 gLastInputButtons;
extern s32 gLastInputStickX;
extern s32 gLastInputStickY;
extern s32 D_800974DC;
extern s32 D_800974E0;
extern s32 D_800974E4;
extern s8 D_800974E8;
extern s8 gInputRunLength;
extern s8 D_800974EA;
extern s32 gAltSoundRecord;
extern s32 inputRecordCount[];
extern s32 D_801E13F0;
extern s32 inputRecordStickX;
extern s32 inputRecordStickY;
extern s32 inputRecordButtons;
extern s32 inputRecordRunLength;
extern s32 D_801E3334;
extern s32 D_801E3340;
extern s32 D_801E3342;
extern s32 D_801E3344;
extern s32 D_801E3346;
extern s32 D_80208418;

/* Copies live race HUD entries into the snapshot table and flags the end. */ void func_8006CC2C(void) {
    s32 entryIndex;
    s32 entryOffset;
    s32 entryCount;

    if (((*(s32 *)((s8 *)&D_801E13F0 + 0)) == gRaceHudPage) && (((*(u8 *)((s8 *)gameState + 0x296C)) != 0) || ((*(u8 *)((s8 *)gameState + 0x71)) != 1))) {
        if (((*(s32 *)((s8 *)&gAltSoundRecord + 0)) != -1) && (((*(s32 *)((s8 *)&gAltSoundRecord + 0x1F4C)) == -1) || ((*(s32 *)((s8 *)&gAltSoundRecord + 0)) < (*(s32 *)((s8 *)&gAltSoundRecord + 0x1F4C))))) {
            for (entryIndex = 0; entryIndex < inputRecordCount[0]; entryIndex++) {
                entryOffset = entryIndex * 8;
                *((s16 *)((s8 *)&D_801E3340 + entryOffset)) = *((u16 *)((s8 *)&inputRecordStickX + entryOffset));
                *((s16 *)((s8 *)&D_801E3342 + entryOffset)) = *((u16 *)((s8 *)&inputRecordStickY + entryOffset));
                *((s16 *)((s8 *)&D_801E3344 + entryOffset)) = *((u16 *)((s8 *)&inputRecordButtons + entryOffset));
                *((s8 *)((s8 *)&D_801E3346 + entryOffset)) = *((u8 *)((s8 *)&inputRecordRunLength + entryOffset));
            }
            entryCount = inputRecordCount[0];
            if (entryCount < 0x3E7) {
                *((u8 *)((s8 *)&D_801E3346 + (entryCount * 8))) = 0xFF;
            }
            (*(s32 *)((s8 *)&D_801E3334 + 0)) = (s32) (*(s32 *)((s8 *)&D_801E3334 + (-0x1F4C)));
            (*(s32 *)((s8 *)&D_801E3334 + 8)) = (s32) (*(s32 *)((s8 *)&D_801E3334 + (-0x1F44)));
            D_800974EA = 1;
        }
    } else {
        (*(s32 *)((s8 *)&D_801E3334 + 0)) = -1;
    }
    if ((*(s32 *)((s8 *)&D_801E3334 + 0)) == -1) {
        clearRacerSoundState(&D_80208418);
        D_800974EA = 0;
    }
    (*(s32 *)((s8 *)&D_801E13F0 + 0)) = (s32) gRaceHudPage;
    (*(s32 *)((s8 *)&D_801E13F0 + (-4))) = 0;
    (*(s32 *)((s8 *)&D_801E13F0 + (-8))) = 0;
    (*(s32 *)((s8 *)&D_801E13F0 + 0x1F48)) = 0;
    D_800974E8 = 0;
    gInputRunLength = 0;
    gLastInputButtons = 0;
    gLastInputStickX = 0;
    gLastInputStickY = 0;
    D_800974DC = 0;
    D_800974E0 = 0;
    D_800974E4 = 0;
}
