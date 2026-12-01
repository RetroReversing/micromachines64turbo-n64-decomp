#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001B9C0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C40F0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A890 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FDE0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800212F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A4C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081440 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B90B8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008FC0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800814D0 in Glover (matched), with its names changed by decompdecomp */
/* identical to func_800587D0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018650 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073B70 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1610 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048B40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void *__allocParam();

/* Queues a pan change for a voice. If the voice has a handler and a parameter block can be
 * allocated, the block gets type 0xC, the pan value (low byte), a time of the synth's time
 * (+0x1C) plus the voice object's +0xD8 field, and no next link. The voice's object at +0xC
 * then gets it through its handler (msg 3). */
void func_8008F950(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 time;
  s32 panValue;
  void *param;
  void *obj;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panValue = pan;
  if (handler != NULL)
  {
    param = __allocParam();
    if (param != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      time = *((s32 *) (((char *) synthPtr) + 0x1C));
      obj = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) param) + 8)) = 0x10;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) param) + 0xC)) = panValue & 0xFF;
        *((s32 *) (((char *) param) + 0)) = 0;
        time += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panValue & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) param) + 0xC)) = handler; *((s32 *) (((char *) param) + 0)) = 0; } while (0);
        time += obj;
#endif
        *((s32 *) (((char *) param) + 4)) = time;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      obj = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) obj) + 8));
      handler(obj, 3, param);
    }
  }
}

