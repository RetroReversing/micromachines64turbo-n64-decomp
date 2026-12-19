#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 sortRaceStandings();                            /* extern */
s32 sortRaceEntriesByOrder();                      /* extern */
s32 sortRaceObjectsByOrder();                            /* extern */
s32 getRaceResultValue(void);                          /* extern */
s32 setGroupSlotBits(void *, u8, u8, s32);         /* extern */
s32 checkPlayerRaceResult(s32 *);             /* extern */
s32 getRacerPlacePoints(s32);               /* extern */
s32 getRacerPlacePointsAlt(s32);               /* extern */
extern u8 gAltSoundMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern u8 D_8009328E;
extern void *gameState;
extern void *raceHudBase;

typedef struct { u16 v; } Field_u16;
/* Per-frame race HUD update: runs the state-specific display step, advances race positions, and refreshes the standings entries in the HUD table. */ void func_800F5E14_code_800F4F08(s32 arg0) {
void * __repair_operand;


    s32 sp10[8];
    
    s32 __repair_phase_var_s0_3;
s32 __repair_phase___repair_phase_var_s0_3;
    
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_v1;
    s32 temp_v1_4;
void *__repair_phase_temp_a0;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_s0_2;

    if (D_8009328E != 0) {
        sortRaceObjectsByOrder();
        (*(s8 *)((char *)(gameState) + 0x2962)) = (s8) ((u8) (*(u8 *)((char *)(gameState) + 0x298A)) >> 1);
        goto block_13;
    }
    temp_v1 = (*(u8 *)((char *)(gameState) + 0x70));
    switch (temp_v1) {
    case 2:
    case 3:
    case 4:
    case 11:
        gRaceObjectCount = (s32) (*(u8 *)((char *)(gameState) + 0x6E));
        sortRaceStandings();
        if ((arg0 & 0xFF)) {
            __repair_phase_var_s0_3 = 0;
            if (gRaceObjectCount > 0) {
                do {
                    { s32 base; s32 addend; base = (s32) gameState; addend = __repair_phase_var_s0_3 * 0x10; base += addend; *(s8 *)((char *)base + 0x2988) = __repair_phase_var_s0_3 + 1; }
                    __repair_phase_var_s0_3 = __repair_phase_var_s0_3 + 1;
                } while (__repair_phase_var_s0_3 < gRaceObjectCount);
            }
        }
        if ((*(u8 *)((char *)(gameState) + 0x70)) == 2) {
            var_s0_2 = ((*(u8 *)((char *)(gameState) + 0x2953)) * 0x510) + 0xA8 + gameState;
            if (checkPlayerRaceResult(sp10) & 0xFF) {
                setGroupSlotBits(var_s0_2, (*(u8 *)((char *)(gameState) + 0x2950)), (*(u8 *)((char *)(gameState) + 0x2951)), sp10[0]);
            }
            break;
        }
        break;
    case 5:
    case 6:
    case 7:
    case 9:
        sortRaceEntriesByOrder();
        break;
    case 0:
    case 1:
        var_s0_2 = ((*(u8 *)((char *)(gameState) + 0x2953)) * 0x510) + 0xA8 + gameState;
        sortRaceEntriesByOrder(gameState);
        goto block_11;
    block_11:
        if (checkPlayerRaceResult(sp10) & 0xFF) {
            setGroupSlotBits(var_s0_2, (*(u8 *)((char *)(gameState) + 0x2950)), (*(u8 *)((char *)(gameState) + 0x2951)), sp10[0]);
        }
        break;
    default:
    block_13:
        break;
    }
    if ((arg0 & 0xFF) != 0) {
        __repair_phase_var_s0_3 = 0;
        if (D_8009328E == 0) {
            if (((*(u8 *)((char *)(gameState) + 0x71)) == 0) && (gAltSoundMode != 0)) {
                if ((*(u8 *)((char *)(gameState) + 0x6F)) == 1) {
                    __repair_phase_var_s0_3 = (*(s32 *)((char *)(gameState) + 0x2980));
                } else {
                    __repair_phase_var_s0_3 = (*(s32 *)((char *)(gameState) + 0x2984));
                }
                if (__repair_phase_var_s0_3 < getRaceResultValue()) {
                    __repair_operand = gameState;
                    __repair_phase___repair_phase_var_s0_3 = (u32) (__repair_operand + ((*(u8 *)((char *)(gameState) + 0x298A)) * 0x510));
                    (*(u16 *)((char *)(((void *) __repair_phase___repair_phase_var_s0_3)) + 0x412)) = (u16) ((*(u16 *)((char *)(((void *) __repair_phase___repair_phase_var_s0_3)) + 0x412)) + 1);
                }
            } else if ((u8) (*(u8 *)((char *)(gameState) + 0x2989)) < (u8) (*(u8 *)((char *)(gameState) + 0x6E))) {
                temp_v1_2 = (void *)(gameState); temp_v1_2 = (void *)((char *)temp_v1_2 + (s32)(((*(u8 *)((char *)(gameState) + 0x298A)) * 0x510)));
                (*(u16 *)((char *)(temp_v1_2) + 0x412)) = (u16) ((*(u16 *)((char *)(temp_v1_2) + 0x412)) + 1);
            }
            __repair_phase_var_s0_3 = 0;
            if (gRaceObjectCount > 0) {
                do {
                    { void *base = gameState; s32 off = __repair_phase_var_s0_3 * 0x10; __repair_phase_temp_a0 = base; __repair_phase_temp_a0 += off; }
                    __repair_phase_var_s0_3 += 1;
                    if ((u8) (*(u8 *)((char *)(__repair_phase_temp_a0) + 0x2989)) < (u8) (*(u8 *)((char *)(gameState) + 0x6E))) {
                        temp_v1_3 = (void *)(gameState); temp_v1_3 = (void *)((char *)temp_v1_3 + (s32)(((*(u8 *)((char *)(__repair_phase_temp_a0) + 0x298A)) * 0x510)));
                        ((((Field_u16 *) ((char *)(temp_v1_3) + 0x410))->v)) = (u16) (((((Field_u16 *) ((char *)(temp_v1_3) + 0x410))->v)) + 1);
                    }
                } while (__repair_phase_var_s0_3 < gRaceObjectCount);
            }
        }
        __repair_phase_var_s0_3 = 0;
        do {
            ((s32 (*)[0x1]) raceHudBase)[__repair_phase_var_s0_3][0x14b] = 0;
            __repair_phase_var_s0_3 += 1;
        } while (__repair_phase_var_s0_3 < 8);
        if (D_8009328E != 0) {
            if ((*(u8 *)((char *)(gameState) + 0x70)) != 6) {
                __repair_phase_var_s0_3 = 0;
                if (((s32) gRaceObjectCount / 2) > 0) {
loop_35:
                    (*(s32 *)((char *)(((__repair_phase_var_s0_3 * 4) + raceHudBase)) + 0x52C)) = getRacerPlacePointsAlt(__repair_phase_var_s0_3);
                    __repair_phase_var_s0_3 += 1;
                    if (__repair_phase_var_s0_3 < ((s32) gRaceObjectCount / 2)) {
                        goto loop_35;
                    }
                }
            } else {
                goto block_42;
            }
        } else {
            temp_v1_4 = (*(u8 *)((char *)(gameState) + 0x70));
            if ((temp_v1_4 == 3) || (((*(u8 *)((char *)(gameState) + 0x70))) == 5)) {
                __repair_phase_var_s0_3 = 0;
                if (__repair_phase_var_s0_3 < racersFinished) {
loop_40:
                    (*(s32 *)((char *)(((__repair_phase_var_s0_3 * 4) + raceHudBase)) + 0x52C)) = getRacerPlacePoints(__repair_phase_var_s0_3);
                    __repair_phase_var_s0_3 += 1;
                    if (__repair_phase_var_s0_3 < racersFinished) {
                        goto loop_40;
                    }
                }
            } else {
block_42:
                (*(s32 *)((char *)(raceHudBase) + 0x52C)) = 1;
            }
        }
    }
}

