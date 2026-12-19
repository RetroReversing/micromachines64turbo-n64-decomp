#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    s32 f18;
    s16 f1C;
} S_D_800BBE10;

extern u16 hudEntryPulsePhase;
void setHudPanelTint(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);

/* Sets a HUD entry's tint. When pulse is nonzero, steps hudEntryPulsePhase
 * and uses a triangle wave for the brightness; otherwise uses a fixed grey tint. */
void func_80059790(void *entry, s32 pulse) {
    S_D_800BBE10 *obj = entry;
    s32 next;
    s32 color;

    if (pulse & 0xFF) {
        next = (hudEntryPulsePhase + 4) % 96;
        hudEntryPulsePhase = next;
        if ((u16)hudEntryPulsePhase >= 0x31U) {
            color = 0xFA - next;
        } else {
            color = hudEntryPulsePhase + 0x9A;
        }
        color &= 0xFF;
        setHudPanelTint(obj, color, color, color, obj->f18, obj->f1C);
    } else {
        setHudPanelTint(obj, 0x40, 0x40, 0x40, obj->f18, obj->f1C);
    }
}
