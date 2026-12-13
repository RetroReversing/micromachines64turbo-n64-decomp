#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef union { s32 w; u16 h[2]; u8 b[4]; } Input903;
typedef struct { u16 id; u8 pad[0x12]; s32 a; u8 pad2[8]; s32 b,c,d; } Aux903;
typedef struct { u32 start,end; u16 b,a,c; f32 f,g; s32 h; f32 k; Aux903 *p,*q; } Entry903;
typedef struct { u8 pad[0x14]; s16 *a,*b; u32 n; Entry903 *entries; u8 count; } Bank903;
typedef struct { u8 pad[0x34]; u8 *base; u8 pad2[0xc]; s32 rate; } Root903;
extern Root903 *D_800CCFA0;
extern s32 D_800CCFB0,D_800CCFB4,D_800CCFB8,D_800CCFBC,D_800CCFC0,D_800CCFC4;
extern f32 gSampleRateWordScale,gSampleEntryDefaultGain;
extern f64 gSampleLoopWordScale;
s32 alLowPassSetCutoff(u16 *);

/* Reads a packed sample-bank command list into the bank header and its per-sample
   entry table, clearing the index table first. */
void func_80090304(Input903 *cmdWords) {
 u16 idx,wordPos;
 Bank903 *sampleBank;
 Entry903 *entry;
 sampleBank = (Bank903 *)(D_800CCFA0->base + 0x20);
 wordPos = 0;
 sampleBank->count = cmdWords[wordPos++].b[3];
 sampleBank->n = cmdWords[wordPos++].w;
 sampleBank->entries = (Entry903 *)D_800CCFB0;
 sampleBank->a = (s16 *)D_800CCFB4;
 sampleBank->b = sampleBank->a;
 idx=0;
 while(idx<sampleBank->n) { sampleBank->a[idx]=0; idx++; }
 for(idx=0;idx<(u16)sampleBank->count;idx++) {
  entry = &sampleBank->entries[idx];
  entry->start = cmdWords[wordPos++].w;
  entry->end = cmdWords[wordPos++].w;
  entry->a = cmdWords[wordPos++].h[1];
  entry->b = cmdWords[wordPos++].h[1];
  entry->c = cmdWords[wordPos++].h[1];
  if(cmdWords[wordPos].w) {
   entry->f = (2.0 * ((f32)cmdWords[wordPos++].w / gSampleRateWordScale)) / (f64)D_800CCFA0->rate;
   entry->k = ((f64)(f32)cmdWords[wordPos++].w / gSampleLoopWordScale) * (f64)(entry->end-entry->start);
   entry->g = gSampleEntryDefaultGain;
   entry->h = 0;
   entry->q = (Aux903 *)D_800CCFB8;
   entry->q->a = D_800CCFBC;
   entry->q->b = 0;
   entry->q->c = 1;
  } else {
   entry->q = 0;
   wordPos++;
   wordPos++;
  }
  if(cmdWords[wordPos].w) {
   entry->p = (Aux903 *)D_800CCFC0;
   entry->p->d = D_800CCFC4;
   entry->p->id = cmdWords[wordPos++].h[1];
   alLowPassSetCutoff(&entry->p->id);
  } else {
   entry->p = 0;
   wordPos++;
  }
 }
}
