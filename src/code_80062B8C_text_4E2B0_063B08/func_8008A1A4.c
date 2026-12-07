#include "decompdecomp_sync_4c423eb9f18e652c613f.h"
#line 1 "func.c"
/* Advances one voice's tremolo: the level ramps up and down between 0 and 0x7F
 * at a rate set by the fraction accumulator. */
void func_8008A1A4(VoiceTremolo *tremolo)
{
    u32 carry;

    do {
        tremolo->nextStepTime = tremolo->nextStepTime + 0x100;
        carry = tremolo->fraction + tremolo->rate;
        if (carry < 0x40) {
            tremolo->fraction = (u8)carry;
        } else {
            tremolo->fraction = (u8)carry & 0x3F;
            carry = carry >> 6;
            if (tremolo->direction == 0) {
                tremolo->level = tremolo->level + (u8)carry;
                if ((u8)tremolo->level >= 0x80) {
                    tremolo->level = 0x7F;
                    tremolo->direction = 1;
                }
            } else {
                tremolo->level = tremolo->level - (u8)carry;
                if ((u8)tremolo->level >= 0x80 || tremolo->level == 0) {
                    tremolo->level = 0;
                    tremolo->direction = 0;
                }
            }
        }
    } while (tremolo->nextStepTime < tremolo->playbackTime);
}
