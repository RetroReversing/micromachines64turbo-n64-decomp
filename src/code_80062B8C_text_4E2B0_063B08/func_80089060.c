#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u16 instrument, patch; u8 pan, note; } SeqDrum;
typedef struct { char pad[0x18]; char (*patch)[7]; char pad1[4]; u16 *map; } SeqBank;
typedef struct { char pad[0x14]; u16 *map; } SeqMap;
typedef struct { char pad[0x28]; f32 *pitch; s32 *wave; } SeqWave;
typedef struct SeqVoice {
 char pad0[4]; u8 *cur; s32 wave, xC; char pad10[0x1C]; f32 pitch;
 char pad30[0xC]; s32 time, oldTime; char pad44[8]; f32 oldVol, vol; s32 x54;
 char pad58[0x1C]; SeqBank *bank; SeqMap *map; SeqWave *waves; char pad80[4]; SeqDrum *drums;
 char pad88[0x12]; u16 duration; char pad9C[4]; u16 xA0; char padA2[8]; u16 xAA, fixedDuration, instrument;
 char padB0[7]; u8 xB7, xB8, bend, bendDir, velocity, xBC, pan;
 char padBE[5]; u8 xC3,xC4,xC5; char padC6[3]; u8 active,mix,mixBase,oldMix,xCD,xCE,xCF,xD0,xD1,readVelocity,fixedVelocity,xD4,xD5,xD6,xD7;
} SeqVoice;
extern u8 *(*D_8009A640[])(SeqVoice *, u8 *);
void sndLoadEnvelope(); void keyOnVoice(); void setupRecordTarget(); void latchInitialState();
s32 alSynStopVoice(s32 *, s32); s32 alSynSetVol(s32 *,s32,s32,s32); s32 alSynSetFXMix(s32 *,s32,u8);
extern s32 sndHwVoiceTable,D_800CCF48,sndSynthState;
/* Sequencer voice step: skips control bytes, then reads duration and velocity for the next note and keys it on, or silences the voice at end of sequence. */ void func_80089060(SeqVoice *v, int voice) {
 u8 *p; u8 b; int note, index; SeqWave *waves; s32 wave;
 p=v->cur;
 while (p && (b=*p)>=0x80U) {
  p=(*(u8 *(**)(SeqVoice *,u8 *))((u32)D_8009A640 + (({ ((u8)(b&0x7F)) * 4U; }))))(v,p+1);
 }
 v->cur=p;
 if(p) {
  v->oldVol=v->vol;
  note=*v->cur++;
  if(v->readVelocity) {
   v->velocity=*v->cur++;
   if(v->velocity>=0x80U) {
    v->velocity &= 0x7F;
    v->readVelocity=0;
    v->fixedVelocity=v->velocity;
   }
  } else v->velocity=v->fixedVelocity;
  if(v->fixedDuration) {
   if (!v->xB7) v->duration=v->fixedDuration;
   else {
    v->xB7=0;
    b=*v->cur++;
    if(b<0x80U) v->duration=b;
    else v->duration=((u8)(b&0x7F)<<8)+*v->cur++;
   }
  } else {
   b=*v->cur++;
   if(b<0x80U) v->duration=b;
   else v->duration=((u8)(b&0x7F)<<8)+*v->cur++;
  }
  v->oldTime=v->time;
  v->time=v->time+(v->duration*256U);
  v->xAA=0;
  v->xD0=v->xCF;
  v->xD1=0;
  if(v->bank && !v->drums && v->bank->map[v->instrument]==0xFFFF) note=0x60;
  if(note!=0x60) {
   waves=v->waves;
   if(v->drums) {
    v->instrument=v->drums[note].instrument;
    v->pan=v->drums[note].pan>>1;
    sndLoadEnvelope(v,v->bank->patch[v->drums[note].patch]);
    note=v->drums[note].note;
   }
   if(!v->xD6) setupRecordTarget(v);
   if(v->xD4) latchInitialState(v);
   index=v->instrument;
   if(v->bank) index=v->bank->map[index];
   else index=v->map->map[index];
   if(!v->xD7) {
    wave=waves->wave[index];
    v->wave=wave;
    if(v->active && v->xA0) {
     v->xA0=0;
     alSynSetVol(&sndSynthState,voice*28+sndHwVoiceTable,0,D_800CCF48);
    } else keyOnVoice(v,voice);
   }
   v->pitch=(f32)note+waves->pitch[index];
   b=v->bend*(1-v->bendDir);
   v->pitch=v->pitch+((u8)(b&0x80) ? (f32)(b-0x100) : (f32)b);
   if(v->mix!=v->oldMix) {
    u8 mix=v->mixBase;
    mix += ((0x80-mix)*v->mix)>>7;
    v->oldMix=v->mix;
    alSynSetFXMix(&sndSynthState,voice*28+sndHwVoiceTable,mix);
   }
  } else if(v->xC3<4U) {
   v->xC3=4; v->x54=v->xC; v->xC5=1; v->xCD=v->xC4;
  }
 } else if(v->active) {
  v->active=0;
  alSynSetVol(&sndSynthState,voice*28+sndHwVoiceTable,0,D_800CCF48);
  alSynStopVoice(&sndSynthState,voice*28+sndHwVoiceTable);
 }
}


