#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void drawHighlightPanelTint(void *, u8, u8, u8, s32, s32, s32, s32);
extern u8 pulseRising;
extern u16 pulseLevel;
extern u8 pulseColour;

/* Sets the object's highlight flag and draws it with a pulse colour whose level ramps between 100 and 255 while active, or in grey when inactive. */ /* Sets the object's highlight flag and draws it with a colour that pulses between 10 and 255 while active, or in grey when inactive. */ void func_80225034_code_80222D60(void *object, s32 active) {
    u16 newLevel;
    u8 colour;

    if ((u8)active != 0) {
        *((u8 *)object + 0x36) = 1;
        if (pulseRising != 0) {
            newLevel = pulseLevel + 0xF;
            pulseLevel = newLevel;
            if ((s16)newLevel >= 0x100) {
                pulseLevel = 0xFF;
                pulseRising = 0;
            }
        } else {
            newLevel = pulseLevel - 0xF;
            pulseLevel = newLevel;
            if ((s16)newLevel < 0xA) {
                pulseLevel = 0x64;
                pulseRising = 1;
            }
        }
        colour = pulseColour;
        drawHighlightPanelTint(object, colour, colour, colour, 0xFF, 0, 0, 0x1000);
    } else {
        *((u8 *)object + 0x36) = 0;
        drawHighlightPanelTint(object, 0xC8, 0xC8, 0xC8, 0xFF, 0, 0, 0x1000);
    }
}

