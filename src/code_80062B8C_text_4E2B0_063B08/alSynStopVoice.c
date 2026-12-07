#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *__allocParam();

/* Stops a voice: if it has a client, allocates a stop event (type 0xF) stamped with the synth's time and sends it to the client's handler. */ void alSynStopVoice(void *synth, void *voice) {
    void *client;
    void *event;
    s32 eventTime;

    if (M2C_FIELD(voice, M2C_UNK **, 8) != NULL) {
        event = __allocParam();
        if (event != NULL) {
            eventTime = M2C_FIELD(synth, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(voice, M2C_UNK **, 8), s32 *, 0xD8);
            M2C_FIELD(event, s16 *, 8) = 0xF;
            M2C_FIELD(event, s32 *, 0) = 0;
            M2C_FIELD(event, s32 *, 4) = eventTime;
            client = M2C_FIELD(M2C_FIELD(voice, M2C_UNK **, 8), M2C_UNK **, 0xC);
            M2C_FIELD(client, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(client, 3, event);
        }
    }
}

