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

u8 getActivePadMask(void);                                /* extern */
void *getPadInput();                              /* extern */
extern void *gameState;
extern s32 gPadButtons;
extern u8 gActivePadCount;
extern s32 gMappedPadButtons;
extern s32 gRawPadButtons;

/* Reads all four controllers into the raw and mapped button tables, sets the pad-0 button word, and counts active pads. */ void func_800681C8(s32 useMapping) {
    int mappingEnabled;
    s32 slotIndex;
    s32 slotIndexNext;
    s32 activePadMask;
    s32 secondaryMap;
    s32 padIndex;
    s32 primaryMap;
    u8 playerSlot;
    void *padInput;
    void *playerState;
    void *gameStateBase;

    activePadMask = getActivePadMask();
    gActivePadCount = 0;
    padInput = getPadInput();
    padIndex = 0;
    gameStateBase = gameState;
    do {
        playerState = gameStateBase + padIndex;
        playerSlot = (*(u8 *)((s8 *)playerState + 0x79));
        if (playerSlot < 8U) {
             mappingEnabled = useMapping & 0xFF; 
            if (mappingEnabled) {
                do { do { do { slotIndex = (s32) (playerSlot << 0x18) >> 0x17; } while (0); } while (0); } while (0);
                slotIndexNext = slotIndex + 1;
                primaryMap = 0;
                secondaryMap = 0;
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x1000) {
                    primaryMap = 0x1000;
                    secondaryMap = 0x1000;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x800) {
                    primaryMap |= 0x200;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x400) {
                    primaryMap |= 0x100;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x200) {
                    primaryMap |= 0x4000;
                } else {
                    primaryMap |= 0x8000;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x20) {
                    primaryMap |= 0x2026;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x100) {
                    primaryMap |= 0x10;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 4) {
                    secondaryMap |= 0x200;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 8) {
                    secondaryMap |= 0x100;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 1) {
                    secondaryMap |= 0x4000;
                } else {
                    secondaryMap |= 0x8000;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 0x10) {
                    secondaryMap |= 0x2026;
                }
                if ((*(u16 *)((s8 *)padInput + 2)) & 2) {
                    secondaryMap |= 0x10;
                }
                (&gMappedPadButtons)[slotIndex] = primaryMap;
                (&gMappedPadButtons)[slotIndexNext] = secondaryMap;
            } else {
                (&gMappedPadButtons)[(*(s8 *)((s8 *)(gameStateBase + padIndex) + 0x79))] = (s32) (*(u16 *)((s8 *)padInput + 2));
            }
        }
        (&gRawPadButtons)[padIndex] = (s32) (*(u16 *)((s8 *)padInput + 2));
        padInput += 0x18;
        if (activePadMask & (1 << padIndex) & 0xFF) {
            gActivePadCount += 1;
        }
        padIndex += 1;
    } while (padIndex < 4);
    gPadButtons = gRawPadButtons;
}

