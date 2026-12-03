#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001B840 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091470 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094A60 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0790 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3FA0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1A50 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027F688 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A740 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FC90 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800211A0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A370 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002EBC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800812F0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8F68 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetPitch in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynSetPitch in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef s32 AddrWord;
f32 __cosf(f32);
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry, wet, rateL; s16 ratemL, targetL; u16 rateR; s16 ratemR, targetR; s32 delta, segEnd, first; VRALParam *ctrl, *tail; } VRALEnv;
typedef struct S_func_80027CDC_arg1 {
    s8 unk0;
    u8 unk1, unk2, unk3, unk4, unk5;
} S_func_80027CDC_arg1;
typedef struct VRTimer { struct VRTimer *next, *prev; u64 interval, value; void *mq; s32 msg; } VRTimer;
void __osTimerServicesInit(void);
typedef struct VRMenuObject { struct VRMenuObject *next; u8 pad04[11]; u8 red, green, blue; u8 pad12[8]; u8 enabled; } VRMenuObject;
typedef struct VRMenuItem { u8 pad00[14]; u8 value; u8 pad0F[5]; } VRMenuItem;
typedef struct VRMenuManager { u8 pad00[2]; s16 count; u8 pad04[12]; VRMenuItem *items; } VRMenuManager;
typedef struct PosStreamObj {
    u8 pad00[0x30];
    s32 pos_z;
    s32 pos_y;
    u8 pad38[0x40];
    s32 base_x;
    u8 pad7C[4];
    s32 base_z;
    s32 base_y;
    u8 pad88[0x12];
    s16 dirty_y;
    s16 dirty_z;
} PosStreamObj;
void *__allocParam();

/* Queues a pitch update on the voice's effect: a VRALParam of type 7 carrying the float pitch, timed at the
 * synth clock (+0x1C) plus the effect's time offset (+0xD8), and sent to the effect's handler as type 3. */
void func_8008F800(void *synth, void *voice, f32 pitch)
{
  void *handler_obj;
  VRALParam *evt;
  s32 time;
  if ((*((void **) (((char *) voice) + 8))) != NULL)
  {
    evt = __allocParam(synth, voice);
    if (evt != NULL)
    {
      time = (s32) ((*((s32 *) (((char *) synth) + 0x1C))) + (*((s32 *) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xD8))));
      evt->type = 7;
      *((f32 *) (((char *) evt) + 0xC)) = pitch;
      evt->next = NULL;
      evt->time = time;
      handler_obj = *((void **) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xC));
      (*((s32 (**)(void *, s32, void *)) (((char *) handler_obj) + 8)))(handler_obj, 3, evt);
    }
  }
}

