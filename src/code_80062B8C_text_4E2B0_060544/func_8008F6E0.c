#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001B600 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091350 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094C50 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0A90 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3E80 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1930 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007F20 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027F468 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A620 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FB70 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076B60 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021080 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A250 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3620 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF310 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F000 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018E740 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800811D0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8D48 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStopVoice in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008C50 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynStopVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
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

/* Stops a voice by queuing a stop event: if the voice has a handler, allocates a parameter block, fills it with event type 0xF and the synth time plus the handler's offset, then sends it to the handler's owner as message 3. */
void func_8008F6E0(void *synth, void *voice) {
    s32 (*fn)(void *, s32, void *);
    s32 time;
    void *evt;
    void *owner;
#ifdef PORT
    s32 delta;
#endif

    fn = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
    if (fn != NULL) {
        evt = __allocParam();
        if (evt != NULL) {
            fn = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            time = *(s32 *)((char *)synth + 0x1C);
            owner = *(void * *)((char *)fn + 0xD8);
#ifdef PORT
            delta = *(s32 *)((char *)fn + 0xD8);
#endif
            fn = (s32 (*)(void *, s32, void *))0xF;
            *(s16 *)((char *)evt + 8) = 0xF;
            *(s32 *)((char *)evt + 0) = 0;
#ifdef PORT
            time += delta;
#else
            time += owner;
#endif
            *(s32 *)((char *)evt + 4) = time;
            fn = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            owner = *(void * *)((char *)fn + 0xC);
            fn = M2C_FIELD(owner, s32 (**)(void *, s32, void *), 8);
            fn(owner, 3, evt);
        }
    }
}

