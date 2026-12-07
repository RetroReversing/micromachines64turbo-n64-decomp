#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 sndLoadEnvelope(void *, s32);

/* Envelope table header: envBase is the address of the 7-byte envelope records. */
typedef struct {
    char pad_0[0x18];
    s32 envBase;
} SndEnvTable;

/* Sound voice state; envTable points at this voice's envelope table. */
typedef struct {
    char pad_0[0x74];
    SndEnvTable *envTable;
} SndVoice;

/* Reads an envelope index (one byte, or two when the high bit is set) from data, loads that envelope into voice, and returns the position after the index. */
u8 *func_80085CCC(void *voice, u8 *data)
{
    s32 index;
    index = (s32)*data++;
    if (index & 0x80) {
        index &= 0x7F;
        index = index << 8;
        index = index | *data++;
    }
    sndLoadEnvelope(voice, ((SndEnvTable *)((SndVoice *)voice)->envTable)->envBase + (index * 7));
    return data;
}
