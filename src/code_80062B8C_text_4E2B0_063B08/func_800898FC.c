#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void alSynSetVol(void *, s32, s16, s32);
void alSynSetPan(void *, s32, u8);
extern s32 sndHwVoiceTable;
extern s32 D_800CCF48;
extern u16 musicMasterVolume;
extern u16 sfxMasterVolume;
extern s32 lastChannelVolume;
extern s32 lastNoteVelocity;
extern s32 lastBaseVolume;
extern s32 lastTrackVolume;
extern char sndSynthState[];

typedef struct {
  u8 pad00[0x10];
  s32 fadeAmount;
  u8 pad14[8];
  u32 fadeDivisor;
  u8 pad20[0x58];
  s32 isMusic;
  u8 pad7C[0x22];
  s16 baseVolume;
  u16 lastVolume;
  u8 padA2[0xE];
  s16 panScale;
  u8 padB2[9];
  u8 trackVolume;
  u8 channelVolume;
  u8 panTarget;
  u8 lastPan;
  u8 padBF[5];
  u8 noteVelocity;
} VoiceState;

/* Recomputes one voice's volume and pan from its channel state and sends any changes to the synth. */
void func_800898FC(VoiceState *voice, s32 voiceIndex) {
  s32 level;

  lastChannelVolume = voice->channelVolume;
  lastNoteVelocity = voice->noteVelocity;
  lastTrackVolume = voice->trackVolume;
  lastBaseVolume = voice->baseVolume;
  level = (u32)(voice->channelVolume * voice->noteVelocity * voice->trackVolume * voice->baseVolume) >> 13;
  if ((u32)level > 0x7FFF) {
    level = 0x7FFF;
  }
  if (voice->isMusic == 0) {
    level = level * sfxMasterVolume;
  } else {
    level = level * musicMasterVolume;
  }
  level = (u32)level >> 15;
  if (voice->fadeAmount != -1) {
    level = (u32)(level * voice->fadeAmount) / voice->fadeDivisor;
  }
  if (level != voice->lastVolume) {
    voice->lastVolume = ((u16 *)&level)[1];
    alSynSetVol(sndSynthState, voiceIndex * 28 + sndHwVoiceTable, ((s16 *)&level)[1], D_800CCF48);
  }
  if (voice->panTarget != voice->lastPan) {
    level = ((voice->panTarget * voice->panScale) >> 7) & 0x7F;
    voice->lastPan = ((u8 *)&level)[3];
    alSynSetPan(sndSynthState, voiceIndex * 28 + sndHwVoiceTable, ((u8 *)&level)[3]);
  }
}
