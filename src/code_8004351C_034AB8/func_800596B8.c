#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u16 gHudPulsePhase;
extern void setHudPanelTint(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);

/* Sets the HUD panel tint. When pulse is nonzero, steps gHudPulsePhase and
 * uses a triangle wave for the brightness; otherwise uses a fixed grey tint. */
void func_800596B8(void *panel, s32 pulse) {
    void *panelPtr = panel;
    s32 brightness;
    if (pulse & 0xFF) {
        s32 nextPhase;
        nextPhase = (gHudPulsePhase + 4) % 96;
        gHudPulsePhase = nextPhase;
        if ((u16)gHudPulsePhase >= 0x31) {
            brightness = 0xB0 - nextPhase;
        } else {
            brightness = gHudPulsePhase + 0x50;
        }
        brightness &= 0xFF;
        setHudPanelTint(panelPtr, brightness, brightness, brightness, *(s32 *)((s8 *)panelPtr + 0x18), *(s16 *)((s8 *)panelPtr + 0x1C));
    } else {
        setHudPanelTint(panelPtr, 0x40, 0x40, 0x40, *(s32 *)((s8 *)panelPtr + 0x18), *(s16 *)((s8 *)panelPtr + 0x1C));
    }
}
