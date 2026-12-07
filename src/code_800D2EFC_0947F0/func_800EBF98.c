#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

M2C_UNK initRacerAssetHeapCursor();                            /* extern */
M2C_UNK loadRacerAssetBuffers();                            /* extern */
M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK clearMenuPickSlots(void *);                      /* extern */
M2C_UNK freeEffectSlot(s32);                         /* extern */
M2C_UNK initRacerHudEntry(void *, M2C_UNK, u8);         /* extern */
extern void *gameState;
extern u8 D_80096A10[];
extern void *raceHudBase;
extern M2C_UNK D_802082DE;

/* Resets the race HUD: sets its state fields, starts the menu animations, and points the HUD at the current track index. */
void func_800EBF98(void) {
    s32 hudIndex;

    hudIndex = M2C_FIELD(raceHudBase, u8 *, 0x31E);
    M2C_FIELD(raceHudBase, s16 *, 0x898) = 2;
    M2C_FIELD(gameState, s8 *, 0x6E) = 2;
    startMenuAnim(raceHudBase + 0x310, 2, 0xF, 0, 0, 0x1000, 1);
    startMenuAnim(raceHudBase + 0x311, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x312, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x313, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x314, 2, 0xF, 0, 0x64, 0, 1);
    startMenuAnim(raceHudBase + 0x315, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x316, 2, 0xF, 0, 0, 0x1000, 1);
    startMenuAnim(raceHudBase + 0x317, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x318, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x319, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x31A, 2, 0xF, 0, 0x64, 0, 1);
    startMenuAnim(raceHudBase + 0x31B, 2, 0xF, 0, 0, 0, 1);
    startMenuAnim(raceHudBase + 0x31D, 2, 0xF, 0, 0x140, 0, 1);
    startMenuAnim(raceHudBase + 0x31C, 0, 1, 0, 0x140, 0x140, 0);
    freeEffectSlot(M2C_FIELD(raceHudBase, s32 *, 0x410));
    freeEffectSlot(M2C_FIELD(raceHudBase, s32 *, 0x390));
    M2C_FIELD(&D_802082DE, s16 *, 0) = (s16) *(D_80096A10 + hudIndex);
    M2C_FIELD(&D_802082DE, s16 *, 0x270) = (s16) *(D_80096A10 + hudIndex);
    M2C_FIELD(&D_802082DE, s16 *, -0x18) = 0;
    M2C_FIELD(&D_802082DE, s16 *, 0x258) = 1;
    initRacerHudEntry(raceHudBase + 0x320, 0, *(D_80096A10 + hudIndex));
    initRacerHudEntry(raceHudBase + 0x3A0, 1, *(D_80096A10 + hudIndex));
    initRacerAssetHeapCursor();
    loadRacerAssetBuffers();
    clearMenuPickSlots(gameState + 0x79);
    M2C_FIELD((gameState + M2C_FIELD((gameState + hudIndex), u8 *, 0x2964)), u8 *, 0x79) = hudIndex;
}
