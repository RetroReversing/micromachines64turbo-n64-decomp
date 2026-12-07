#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct { char pad_0[0xC]; u32 phaseLimit; u8 pad_10[4]; u32 phase; u8 pad_18[0x20]; u8 *streamPtr; u8 pad_3C[0x66]; u16 ticksLeft; u8 pad_A4[0x18]; u8 cmdValue; } VoiceStream;

/* Advances a voice's byte stream: adds a phase step each tick, and when the tick count runs out decodes the next command (a value, or a run length). */
void func_8008A47C(void *voice) {
    u8 temp;
    do {
        ((VoiceStream *)voice)->phase += 0x100;
        ((VoiceStream *)voice)->ticksLeft--;
        if (((VoiceStream *)voice)->ticksLeft == 0) {
            temp = *((VoiceStream *)voice)->streamPtr++;
            if (temp >= 0x80) {
                ((VoiceStream *)voice)->cmdValue = temp & 0x7F;
                temp = *((VoiceStream *)voice)->streamPtr++;
                if (temp >= 0x80) {
                    ((VoiceStream *)voice)->ticksLeft = ((u8)(temp & 0x7F)) * 256;
                    ((VoiceStream *)voice)->ticksLeft += 2 + *((VoiceStream *)voice)->streamPtr++;
                } else {
                    ((VoiceStream *)voice)->ticksLeft = temp + 2;
                }
            } else {
                ((VoiceStream *)voice)->cmdValue = temp;
                ((VoiceStream *)voice)->ticksLeft = 1;
            }
        }
    } while (((VoiceStream *)voice)->phase < ((VoiceStream *)voice)->phaseLimit);
}
