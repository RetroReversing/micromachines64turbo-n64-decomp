#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8001B528 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091298 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800947B8 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A04F8 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0488 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1878 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007E68 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027F3B0 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A568 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020FC8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A198 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BD88 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in allocatePVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 alLink();
s32 alUnlink();

/* Picks a voice for a new note from the pool at `pool`. A free voice from the list at +0x14,
 * or else the list at +0x4, is moved onto the active list at +0xC and returned in *voiceOut.
 * If both are empty, scans the active list for an idle voice (+0xD8 == 0) whose wave priority
 * (+0x16 of its wave at +8) is no greater than `prio` and returns the one with the lowest
 * priority. Returns 1 when a voice was picked from the active list, 0 otherwise. */
/* Picks a voice for a new note: a free voice from the pool if there is one, otherwise the lowest-priority idle active voice whose priority is at most maxPriority. */ s32 _allocatePVoice(u8 *pool, void **voiceOut, s16 maxPriority)
{
    s32 pickedFromActive = 0;
    void *voice;

    voice = *(void **)(pool + 0x14);
    if (voice == NULL) {
        voice = *(void **)(pool + 0x4);
    }
    if (voice != NULL) {
        *voiceOut = voice;
        alUnlink(voice);
        alLink(voice, pool + 0xC);
    } else {
        voice = *(void **)(pool + 0xC);
        while (voice != NULL) {
            if (maxPriority >= *(s16 *)(*(u8 **)((u8 *)voice + 8) + 0x16) && *(s32 *)((u8 *)voice + 0xD8) == 0) {
                *voiceOut = voice;
                pickedFromActive = 1;
                maxPriority = *(u16 *)(*(u8 **)((u8 *)voice + 8) + 0x16);
            }
            voice = *(void **)voice;
        }
    }
    return pickedFromActive;
}

