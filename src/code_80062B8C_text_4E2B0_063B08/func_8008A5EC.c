#include "decompdecomp_sync_7b692276851ddf8d8a16.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x0C];
    u32 phaseEnd;
    u8 pad10[0x08];
    u32 phase;
    u8 pad1C[0x08];
    f32 outValue;
    u8 pad28[0x0C];
    u8 *dataPtr;
    u8 pad38[0x34];
    f32 scale;
    f32 sampleValue;
    u8 pad74[0x30];
    u16 ticksLeft;
} VoiceEnvelope;

extern f64 gEnvelopeSampleBias;
extern f64 gEnvelopeLowBias;

/* Advances a voice's data-driven envelope by one tick: when the tick countdown expires it reads the next control bytes and updates the sample value and output level. */
void func_8008A5EC(void *voice)
{
    u8 byte;

    do {
        ((VoiceEnvelope *)voice)->phase += 0x100;
        ((VoiceEnvelope *)voice)->ticksLeft--;
        if (((VoiceEnvelope *)voice)->ticksLeft == 0) {
            byte = *((VoiceEnvelope *)voice)->dataPtr++;
            if (byte >= 0x80) {
                ((VoiceEnvelope *)voice)->sampleValue = (f32)((f64)(f32)(byte & 0x7F) - gEnvelopeSampleBias);
                ((VoiceEnvelope *)voice)->outValue = ((VoiceEnvelope *)voice)->sampleValue * ((VoiceEnvelope *)voice)->scale;
                byte = *((VoiceEnvelope *)voice)->dataPtr++;
                if (byte >= 0x80) {
                    ((VoiceEnvelope *)voice)->ticksLeft = (u8)(byte & 0x7F) * 256;
                    ((VoiceEnvelope *)voice)->ticksLeft += 2 + *((VoiceEnvelope *)voice)->dataPtr++;
                } else {
                    ((VoiceEnvelope *)voice)->ticksLeft = byte + 2;
                }
            } else {
                ((VoiceEnvelope *)voice)->sampleValue = (f32)((f64)(f32)byte - gEnvelopeLowBias);
                ((VoiceEnvelope *)voice)->outValue = ((VoiceEnvelope *)voice)->sampleValue * ((VoiceEnvelope *)voice)->scale;
                ((VoiceEnvelope *)voice)->ticksLeft = 1;
            }
        }
    } while (((VoiceEnvelope *)voice)->phase < ((VoiceEnvelope *)voice)->phaseEnd);
}

