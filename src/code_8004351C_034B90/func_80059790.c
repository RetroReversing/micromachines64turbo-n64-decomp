#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    s32 f18;
    s16 f1C;
} S_D_800BBE10;

extern u16 gHudEntryPulsePhase;
void setHudPanelTint(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);

/* Sets a HUD entry's tint. When pulse is nonzero, steps gHudEntryPulsePhase
 * and uses a triangle wave for the brightness; otherwise uses a fixed grey tint. */
void func_80059790(void *entry, s32 pulse) {
    S_D_800BBE10 *obj = entry;
    s32 next;
    s32 color;

    if (pulse & 0xFF) {
        next = (gHudEntryPulsePhase + 4) % 96;
        gHudEntryPulsePhase = next;
        if ((u16)gHudEntryPulsePhase >= 0x31U) {
            color = 0xFA - next;
        } else {
            color = gHudEntryPulsePhase + 0x9A;
        }
        color &= 0xFF;
        setHudPanelTint(obj, color, color, color, obj->f18, obj->f1C);
    } else {
        setHudPanelTint(obj, 0x40, 0x40, 0x40, obj->f18, obj->f1C);
    }
}
