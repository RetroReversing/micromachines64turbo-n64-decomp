#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xCE];
    u8 onTicks;
    u8 offTicks;
    u8 ticksLeft;
    s8 level;
    char padD2[6];
    u8 onLevel;
} PulseState;

/* Counts down the current phase of a two-phase pulse. When it runs out, the pulse switches
 * between on (level set to onLevel, onTicks reloaded) and off (level 0, offTicks reloaded).
 * Returns the current level. */
f32 func_8008A310(PulseState *pulse)
{
    --pulse->ticksLeft;
    if (pulse->ticksLeft == 0) {
        if (pulse->level == 0) {
            pulse->level = (s8)pulse->onLevel;
            pulse->ticksLeft = pulse->onTicks;
        } else {
            pulse->level = 0;
            pulse->ticksLeft = pulse->offTicks;
        }
    }
    return (f32)pulse->level;
}
