#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u16 h[2]; } Unal4;
typedef struct { u16 f0; u8 pad[54]; } Slot_800BC218;
typedef struct { s32 w[4]; } Words4;
typedef struct { u8 w[4]; s8 b; } Bytes5;

extern u8 *gameState;
extern u8 D_800BC1D8;
extern Slot_800BC218 D_800BC218[];
extern u8 gCurrentSlotIndex;
extern s8 gSlotMenuState;
extern u16 D_80247DC8;

void resetRaceState(void *);
void setMenuHudPos(void *, s16, s16);
s32 hasSlotWithId(s32);
void refreshSlotEntryFlags(void);
void advanceSlotSelection(void);

/* Removes the last slot record, shifts the records above the current one down, reselects a remaining slot and refreshes the entry flags. */
void func_8023ED14_code_8022EED0(void) {
    u8 *state;
    u8 *state2;
    u8 *state3;
    u8 *slotRec;
    s32 *src;
    s32 *dst;
    s32 *srcEnd;
    u8 *entry;
    u8 *entryC;
    u8 *currentIndexPtr;

    s8 __repair_phase_v;
    s32 __repair_phase___repair_phase_v;
    s8 __repair_v_1;
    s32 __repair___repair_v_1_2;
    s32 __repair_phase_s1;
    u8 *__repair_phase_p80096A0C;

    __repair_v_1 = gCurrentSlotIndex + 1;
    __repair_phase_v = __repair_v_1;
    __repair_v_1 = __repair_phase_v;
    do { if ((s8)__repair_phase_v < gameState[0x84]) {
        do {
            __repair_phase_s1 = (s8)__repair_v_1;
            setMenuHudPos((u8 *)&D_800BC1D8 + __repair_phase_s1 * 56, 0, 0);
            D_800BC218[__repair_phase_s1 - 1].f0 = D_800BC218[__repair_phase_s1].f0;
            state = gameState;
            slotRec = state + __repair_phase_s1 * 0x510;
            dst = (s32 *)(slotRec - 0x468);
            src = (s32 *)(slotRec + 0xA8);
            srcEnd = (s32 *)(slotRec + 0x5B8);
            do {
                *(Words4 *)dst = *(Words4 *)src;
                src += 4;
                dst += 4;
            } while (src != srcEnd);
            state2 = gameState;
            entry = state2 + (s8)__repair_v_1 * 5;
            *(Bytes5 *)(entry + 0x2923) = *(Bytes5 *)(entry + 0x2928);
            __repair_phase_v = __repair_v_1 + 1;
            __repair_v_1 = __repair_phase_v;
        } while ((s8)__repair_v_1 < gameState[0x84]);
    } } while (0);
    __repair_v_1 = 0;
    currentIndexPtr = &gCurrentSlotIndex;
    do {
        state3 = gameState;
        entryC = state3 + (s8)__repair_v_1 * 16;
        if (entryC[0x298A] > *currentIndexPtr) {
            entryC[0x298A] = entryC[0x298A] - 1;
        }
        __repair_phase_v = __repair_v_1 + 1;
        __repair_v_1 = __repair_phase_v;
    } while ((s8)__repair_v_1 < 8);
    __repair_phase_p80096A0C = gameState;
    __repair_phase_p80096A0C[0x84] = __repair_phase_p80096A0C[0x84] - 1;
    resetRaceState(gameState + (gameState[0x84] * 0x510 + 0xA8));
    __repair___repair_v_1_2 = gameState[0x84];
    if (__repair___repair_v_1_2 == 0 || gCurrentSlotIndex == __repair___repair_v_1_2) {
        __repair_phase_v = 0xD;
    } else if ((hasSlotWithId(gCurrentSlotIndex) & 0xFF) != 0) {
        advanceSlotSelection();
        goto skip;
    } else {
        __repair_phase_v = 0xA;
    }
    gSlotMenuState = __repair_phase_v;
skip:
    D_80247DC8 = D_80247DC8 - 1;
    refreshSlotEntryFlags();
}

