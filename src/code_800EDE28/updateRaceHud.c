#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 isMenuAnimRunning(s32);
void setHudElementPos(void *, s16, s16);
void *getRacerName(s32);
s32 getHudString(s16);
s32 updateBlinkPhase(void);
s32 getHudSlotValue(u8);
s32 drawHudText(s32, void *, s32);
s32 formatRaceTime(s32, void *);
s32 emitRacerDisplayList(s32 **, s32, s32);
extern void *gameState;
extern void *gfxCursor;
extern s32 D_800CE0E0;
extern s16 gRacerNameBank;
extern s32 D_80108158;
extern void *raceHudBase;
extern void *D_80125F80;
extern s32 D_E008AD0;

typedef struct { u16 f[4]; } Copy8;
typedef struct {
    Copy8 c8a;
    s32 *p;
    s32 arr[3];
    s32 pad0;
    Copy8 c8b;
    s32 a, b, c;
    s64 pad8;
} Dl;

/* Updates race HUD messages and animation, then appends the associated display-list commands. */ /* Update race HUD messages and animation, then append the associated display-list commands. */ void updateRaceHud(s32 unused, s32 progressLimit, s32 *progress) {
    Dl dl;
    s32 swayAmount;
    s32 messageSource;
    u8 suppressMessage;
    s32 var_v0;
    u8 temp_v1;
    void *dlCmdPtr;
void *__repair_phase_temp_v1_2;
    
    void **gfxCursorPtr;

    swayAmount = getHudSlotValue(*(u8 *)((u8 *)raceHudBase + 0x88C));
    dl.c8a = *(Copy8 *)&D_800CE0E0;
    suppressMessage = 1;
    if (*(s16 *)((u8 *)&D_80108158) < 0xA0) {
        suppressMessage = (isMenuAnimRunning((s32) *((u8 *)raceHudBase + 0x28C)) & 0xFF) != 0;
    }
    formatRaceTime(*progress, (u8 *)raceHudBase + 0x6A);
    if (*progress == 0x7FFFFFFF) {
        if ((updateBlinkPhase() != 0) && !(suppressMessage & 0xFF)) {
            if (((gRacerNameBank == 3) | (gRacerNameBank == 1)) != 0) {
                *((s8 *)raceHudBase + 0x2AF) = 0;
            }
            drawHudText(getHudString(0x6E), (u8 *)raceHudBase + 0x290, 0);
            if (((gRacerNameBank == 3) | (gRacerNameBank == 1)) != 0) {
                *((s8 *)raceHudBase + 0x2AF) = 1;
            }
        }
    } else {
        if (*((u8 *)gameState + 0x71) == 0) {
            temp_v1 = *((u8 *)gameState + 0x70);
            switch (temp_v1) {
            case 0xB:
                if (*((u8 *)gameState + 0x6F) == 1) {
                    messageSource = (*((u8 *)gameState + 0x72) << 6) + (u8 *)gameState + 0x2A24;
                } else {
                    messageSource = (*((u8 *)gameState + 0x72) << 6) + (u8 *)gameState + 0x2A34;
                }
                break;
            case 2:
                messageSource = getHudString(0x41);
                break;
            default:
                if (*((u8 *)gameState + 0x6F) == 1) {
                    messageSource = (*((u8 *)gameState + 0x72) << 6) + (u8 *)gameState + 0x2A04;
                } else {
                    messageSource = (*((u8 *)gameState + 0x72) << 6) + (u8 *)gameState + 0x2A14;
                }
                break;
            }
        } else {
            messageSource = D_80125F80;
        }
        if (!(suppressMessage & 0xFF)) {
            drawHudText(messageSource, (u8 *)raceHudBase + 0x290, 0);
        }
        if (((*((u8 *)gameState + 0x296D) == 0) || ((*progress < progressLimit) != 0) || (updateBlinkPhase() != 0)) && ((suppressMessage & 0xFF) == 0)) {
            drawHudText((u8 *)raceHudBase + 0x6A, (u8 *)raceHudBase + 0x2B0, 0);
        }
    }
    setHudElementPos((u8 *)raceHudBase + 0x2F0, (s16) (-swayAmount), 0);
    setHudElementPos((u8 *)raceHudBase + 0x2D0, 0, (s16) swayAmount);
    if ((*(s32 *)((u8 *)gameState + 0x296C) & 0xFFFF0000) && (*((u8 *)gameState + 0x296D) != 0)) {
        if ((*progress >= progressLimit) & (progressLimit <= 0x7FFFFFFE)) {
            if (updateBlinkPhase() != 0) {
                *((s8 *)raceHudBase + 0x2EF) = 0;
                drawHudText(getHudString(6), (u8 *)raceHudBase + 0x2D0, 0);
                *((s8 *)raceHudBase + 0x2EF) = 1;
            }
            D_80125F80 = getRacerName(0);
            *progress = progressLimit;
        } else {
            drawHudText(getHudString(7), (u8 *)raceHudBase + 0x2D0, 0);
            if (updateBlinkPhase() != 0) {
                formatRaceTime(progressLimit, (u8 *)raceHudBase + 0x6A);
                drawHudText((u8 *)raceHudBase + 0x6A, (u8 *)raceHudBase + 0x2F0, 1);
            }
        }
    }
    dl.c8a.f[1] += getHudSlotValue(*((u8 *)raceHudBase + 0x28D));

    messageSource = getHudSlotValue(*((u8 *)raceHudBase + 0x28C));
    *(s16 *)((u8 *)&D_80108158) = (s16) (messageSource + 0x39);
    dl.a = (s32)(s16) (messageSource + 0x39);
    dl.b = (s32) *(s16 *)((u8 *)&D_80108158 + 2);
    dl.c = (s32) *(s16 *)((u8 *)&D_80108158 + 4);
    dl.c8b = dl.c8a;
    dl.arr[0] = 0x1999;
    dl.arr[1] = 0x1999;
    dl.arr[2] = 0x1999;
    dl.p = &D_E008AD0;
    gfxCursorPtr = &gfxCursor;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xE7000000; ((s32 *)dlCmdPtr)[1] = 0;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA001402; ((s32 *)dlCmdPtr)[1] = 0;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA001001; ((s32 *)dlCmdPtr)[1] = 0;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA000E02; ((s32 *)dlCmdPtr)[1] = 0;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA001102; ((s32 *)dlCmdPtr)[1] = 0;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA001301; ((s32 *)dlCmdPtr)[1] = 0x80000;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA000C02; ((s32 *)dlCmdPtr)[1] = 0x2000;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA000903; ((s32 *)dlCmdPtr)[1] = 0xC00;
    dlCmdPtr = *gfxCursorPtr; *gfxCursorPtr = (u8 *)dlCmdPtr + 8; ((s32 *)dlCmdPtr)[0] = 0xBA000801; ((s32 *)dlCmdPtr)[1] = 0;
    __repair_phase_temp_v1_2 = *gfxCursorPtr; *gfxCursorPtr = (u8 *)__repair_phase_temp_v1_2 + 8; ((s32 *)__repair_phase_temp_v1_2)[0] = 0xB9000002; ((s32 *)__repair_phase_temp_v1_2)[1] = 0;
    emitRacerDisplayList(&dl.p, 0x32, 0);
}

