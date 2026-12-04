#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef union { s32 w; u16 h[2]; u8 b[4]; } Input903;
typedef struct { u16 id; u8 pad[0x12]; s32 a; u8 pad2[8]; s32 b,c,d; } Aux903;
typedef struct { u32 start,end; u16 b,a,c; f32 f,g; s32 h; f32 k; Aux903 *p,*q; } Entry903;
typedef struct { u8 pad[0x14]; s16 *a,*b; u32 n; Entry903 *entries; u8 count; } Bank903;
typedef struct { u8 pad[0x34]; u8 *base; u8 pad2[0xc]; s32 rate; } Root903;
extern Root903 *D_800CCFA0;
extern s32 D_800CCFB0,D_800CCFB4,D_800CCFB8,D_800CCFBC,D_800CCFC0,D_800CCFC4;
extern f32 D_800277C0,D_800277D8;
extern f64 D_800277C8;
s32 func_8008C490(u16 *);
void func_80090304(Input903 *arg0) {
 u16 i,j;
 Bank903 *bank;
 Entry903 *e;
 bank = (Bank903 *)(D_800CCFA0->base + 0x20);
 j = 0;
 bank->count = arg0[j++].b[3];
 bank->n = arg0[j++].w;
 bank->entries = (Entry903 *)D_800CCFB0;
 bank->a = (s16 *)D_800CCFB4;
 bank->b = bank->a;
 i=0;
 while(i<bank->n) { bank->a[i]=0; i++; }
 for(i=0;i<(u16)bank->count;i++) {
 e = &bank->entries[i];
 e->start = arg0[j++].w;
 e->end = arg0[j++].w;
 e->a = arg0[j++].h[1];
 e->b = arg0[j++].h[1];
 e->c = arg0[j++].h[1];
 if(arg0[j].w) {
 e->f = (2.0 * ((f32)arg0[j++].w / D_800277C0)) / (f64)D_800CCFA0->rate;
 e->k = ((f64)(f32)arg0[j++].w / D_800277C8) * (f64)(e->end-e->start);
 e->g = D_800277D8;
 e->h = 0;
 e->q = (Aux903 *)D_800CCFB8;
 e->q->a = D_800CCFBC;
 e->q->b = 0;
 e->q->c = 1;
 } else {
 e->q = 0;
 j++;
 j++;
 }
 if(arg0[j].w) {
 e->p = (Aux903 *)D_800CCFC0;
 e->p->d = D_800CCFC4;
 e->p->id = arg0[j++].h[1];
 func_8008C490(&e->p->id);
 } else {
 e->p = 0;
 j++;
 }
 }
}
