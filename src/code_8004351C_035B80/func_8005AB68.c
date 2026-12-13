#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 emitTexturedSpriteDl(s16, s16, s32, s32, void *, void *, s32);
extern u8 D_208E210[], D_208E410[], D_208E430[], D_208E630[], D_208E650[], D_208E850[], D_208E870[], D_208EA70[];
extern u8 D_208ECB0[], D_208EEB0[], D_208EED0[], D_208F0D0[], D_208F0F0[], D_208F2F0[], D_208F310[], D_208F510[];
extern u8 arrowShadeTable[];
extern u8 arrowShadeIndexPrimary;
extern u8 arrowShadeIndexSecondary;
extern u8 arrowAnimTickCount;

/* Draws a direction arrow (chosen by its character code) as two textured sprites; when animated, the shades cycle through arrowShadeTable. */ void func_8005AB68(u8 *arrowCharPtr, s16 posX, s32 posY, s32 animated) {
    u8 primaryShade;
    u8 secondaryShade;
    s16 spriteX;

    if (animated & 0xFF) {
        primaryShade = arrowShadeTable[arrowShadeIndexPrimary];
        secondaryShade = arrowShadeTable[arrowShadeIndexSecondary];
    } else {
        primaryShade = 0xC8;
        secondaryShade = 0xC8;
    }
    switch (*arrowCharPtr) {
    case 0x3C:
        spriteX = posX - 2;
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x31), 0x20, 0x20, D_208ECB0, D_208EEB0, primaryShade);
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x31), 0x20, 0x20, D_208E210, D_208E410, secondaryShade);
        break;
    case 0x3E:
        spriteX = posX + 3;
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x31), 0x20, 0x20, D_208EED0, D_208F0D0, primaryShade);
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x31), 0x20, 0x20, D_208E430, D_208E630, secondaryShade);
        break;
    case 0x5E:
        spriteX = posX;
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x32), 0x20, 0x20, D_208F0F0, D_208F2F0, primaryShade);
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x32), 0x20, 0x20, D_208E650, D_208E850, secondaryShade);
        break;
    case 0x76:
        spriteX = posX + 1;
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x30), 0x20, 0x20, D_208F310, D_208F510, primaryShade);
        emitTexturedSpriteDl(spriteX, (s16)(posY - 0x30), 0x20, 0x20, D_208E870, D_208EA70, secondaryShade);
        break;
    default:
        break;
    }
    if (arrowAnimTickCount == 3) {
        arrowAnimTickCount = 0;
        arrowShadeIndexPrimary += 1;
        arrowShadeIndexSecondary += 1;
        if (arrowShadeIndexPrimary >= 0x17) {
            arrowShadeIndexPrimary = 0;
        }
        if (arrowShadeIndexSecondary >= 0x17) {
            arrowShadeIndexSecondary = 0;
        }
    }
    arrowAnimTickCount += 1;
}

