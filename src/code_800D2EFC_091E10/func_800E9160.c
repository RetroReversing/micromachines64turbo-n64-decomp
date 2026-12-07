#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;
extern volatile u8 D_8009328D;
extern s8 levelResetPending;
extern u8 D_80100AC8;
extern u8 D_80100AC9;
extern u8 raceStatus;
extern volatile u8 D_80100ACB;

s32 isTimedFadeIdle(void);
void setScreenFade(s8 arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5);
void *getPadInput(void);
void updateRaceSlotsForState(void);
void handleFlyCameraCommand(u8 arg0);
void func_80234884_code_8022EED0(s32 arg0);

/* Polls the controller once per frame and steps the menu state machine: a pending menu action updates the racer slot table, and the result says whether a pad press was handled. */ s32 func_800E9160(s32 arg0) {
    s32 s0;
    s32 s1;
    
    s0 = arg0;
    s1 = 0;

    getPadInput();
    if (!(isTimedFadeIdle() & 0xFF)) {
        return 0;
    }
    if (D_80100AC8 != 0) {
        goto loop1;
    }
    if (D_80100ACB != 0) {
        do { raceStatus = D_80100ACB; } while (0);
        do { D_80100ACB = 0; } while (0);
    }
    switch (raceStatus) {
    case 1:
        *((s8 *)gameState + 0x73) = 1;
        D_80100ACB = 2;
        break;
    case 2:
        do { func_80234884_code_8022EED0(s0 & 0xFF); } while (0);
        break;
    }
    handleFlyCameraCommand(raceStatus);
    if (D_80100AC8 == 0) {
        return s1 & 0xFF;
    }
    if ((u32)(*((u8 *)gameState + 0x71) - 1) >= 2U) {
        *((s8 *)gameState + 0x74) = 1;
    }
    if (D_80100AC9 == 0) {
        setScreenFade(0, 0x3F800000, 0, 0, 0, 10);
        return s1 & 0xFF;
    }
    setScreenFade(0, 0x3F800000, 0, 0, 0, 1);
    s1 = 1;
    D_80100AC8 = 0;
    {
        u32 i;
        do {do {do { i = 0; } while (0);} while (0);} while (0);
        do {
            s8 *base = gameState;
            base += (i & 255) * 16;
            base[0x2989] = i;
            i++;
        } while ((i & 255) < 8);
    }
    goto post;

loop1:
    s1 = 1;
    D_80100AC8 = 0;
    {
        u32 i = 0;
        do {
            s8 *base = gameState;
            base += (i & 255) * 16;
            base[0x2989] = i;
            i++;
        } while ((i & 255) < 8);
    }

post:
    D_8009328D = *((s8 *)gameState + 0x68) > 0;
    if (D_8009328D != 0) {
        levelResetPending = 1;
    }
    updateRaceSlotsForState();
    return s1 & 0xFF;
}

