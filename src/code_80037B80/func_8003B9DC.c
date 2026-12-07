#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 updateRumbleOscillator();
extern u8 racePhysicsActive;
/* Eases a rumble object's X and Y offsets toward their targets by a fixed step, capping a runaway value first; while racing it drifts by a constant instead. */
void func_8003B9DC(void *rumble) {
    s32 targetX;
    s32 targetY;
    s32 wrapped;
    s32 diff;
    s32 cur;

    updateRumbleOscillator();
    if (*(u8 *)((s8 *)rumble + 0x9C) != 0 && racePhysicsActive != 0) {
        *(u16 *)((s8 *)rumble + 0xCA) = (u16) (*(u16 *)((s8 *)rumble + 0xCA) + 0x50);
        *(u16 *)((s8 *)rumble + 0xCC) = (u16) (*(u16 *)((s8 *)rumble + 0xCC) + 0x50);
        return;
    }
    targetX = *(s16 *)((s8 *)rumble + 0xC2) + *(s32 *)((s8 *)rumble + 0x34);
    targetY = *(s16 *)((s8 *)rumble + 0xC4) + *(s32 *)((s8 *)rumble + 0x38);

    wrapped = *(u16 *)((s8 *)rumble + 0xCA) & 0xFFF;
    if (wrapped >= 0x800) {
        wrapped -= 0x1000;
    }
    diff = (wrapped >= 0) ? wrapped : -wrapped;
    if (diff >= 0x3E9) {
        *(s16 *)((s8 *)rumble + 0xCA) = (wrapped >= 0) ? 0x3E8 : -0x3E8;
    }
    diff = targetX - *(s16 *)((s8 *)rumble + 0xCA);
    if (diff < 0) {
        diff = -diff;
    }
    if (diff < 0x1E) {
        *(u16 *)((s8 *)rumble + 0xCA) = (u16) targetX;
    } else {
        if (targetX < *(s16 *)((s8 *)rumble + 0xCA)) {
            *(u16 *)((s8 *)rumble + 0xCA) = (u16) (*(s16 *)((s8 *)rumble + 0xCA) - 0x1E);
        } else {
            *(u16 *)((s8 *)rumble + 0xCA) = (u16) (*(u16 *)((s8 *)rumble + 0xCA) + 0x1E);
        }
    }

    wrapped = *(u16 *)((s8 *)rumble + 0xCA) & 0xFFF;
    if (wrapped >= 0x800) {
        wrapped -= 0x1000;
    }
    diff = (wrapped >= 0) ? wrapped : -wrapped;
    if (diff >= 0x3E9) {
        *(s16 *)((s8 *)rumble + 0xCC) = (wrapped >= 0) ? 0x3E8 : -0x3E8;
    }
    diff = targetY - *(s16 *)((s8 *)rumble + 0xCC);
    if (diff < 0) {
        diff = -diff;
    }
    if (diff < 0x1E) {
        *(u16 *)((s8 *)rumble + 0xCC) = (u16) targetY;
        return;
    }
    if (targetY < *(s16 *)((s8 *)rumble + 0xCC)) {
        *(u16 *)((s8 *)rumble + 0xCC) = (u16) (*(s16 *)((s8 *)rumble + 0xCC) - 0x1E);
    } else {
        *(u16 *)((s8 *)rumble + 0xCC) = (u16) (*(u16 *)((s8 *)rumble + 0xCC) + 0x1E);
    }
}
