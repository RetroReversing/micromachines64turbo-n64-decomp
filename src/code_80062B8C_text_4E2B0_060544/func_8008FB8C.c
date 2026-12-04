#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 alHeapDBAlloc(s32,s32,s32,s32,s32);
s32 alLink(void *,void *);
s32 alEnvmixerNew(void *,s32);
s32 alLoadNew(void *,s32,s32);
s32 alResampleNew(void *,s32);
s32 alAuxBusNew(s32,s32,s32);
s32 alMainBusNew(s32,s32,s32);
s32 alSaveNew(s32);
s32 alLoadParam(void *,s32,s32);
s32 func_8008D8AC(s32,s32,void *);
s32 alEnvmixerParam(void *,s32,void *);
s32 func_8008E6F0(s32,s32,s32);
s32 alResampleParam(void *,s32,void *);
s32 alSaveParam(s32,s32,s32);
s32 func_80090014(void *,s32,void *,s32);
typedef struct { s32 f0,f4,f8,f12,f16,f20,f24; s32 f28; s32 f32,f36,f40,f44,f48,f52,f56,f60,f64,f68,f72; } BusFields;
#define F_0x0 f0
#define F_0 f0
#define F_4 f4
#define F_8 f8
#define F_0xC f12
#define F_0x10 f16
#define F_0x14 f20
#define F_0x18 f24
#define F_0x1C f28
#define F_0x20 f32
#define F_0x24 f36
#define F_0x28 f40
#define F_0x2C f44
#define F_0x30 f48
#define F_0x34 f52
#define F_0x38 f56
#define F_0x3C f60
#define F_0x40 f64
#define F_0x44 f68
#define F_0x48 f72
#define W(p,n) (((BusFields *)(p))->F_##n)
void func_8008FB8C(s8 *s,s8 *c) {
 s32 i;
 s8 *voice;
 s8 *voices;
 s32 heap;
 s32 save;
 s32 buf;
 s8 *updates;
 s8 *update;
 heap = W(c,0x14);
 W(s,0) = 0;
 W(s,0x3C) = W(c,4);
 W(s,0x20) = 0;
 W(s,0x1C) = 0;
 W(s,0x44) = W(c,0x18);
 W(s,0x48) = 0xA0;
 W(s,0x24) = W(c,0x10);
 save = alHeapDBAlloc(0,0,heap,1,0x1C);
 alSaveNew(save);
 W(s,0x38) = save;
 W(s,0x34) = alHeapDBAlloc(0,0,heap,1,0x4C);
 W(s,0x40) = 1;
 buf = alHeapDBAlloc(0,0,heap,W(c,4),4);
 alAuxBusNew(W(s,0x34),buf,W(c,4));
 W(s,0x30) = alHeapDBAlloc(0,0,heap,1,0x20);
 buf = alHeapDBAlloc(0,0,heap,W(c,4),4);
 alMainBusNew(W(s,0x30),buf,W(c,4));
 if (((struct { s32 fields[7]; u8 effectType; } *)c)->effectType) func_80090014(s,0,c,heap);
 else func_8008E6F0(W(s,0x30),2,W(s,0x34));
 W(s,4)=0;
 W(s,8)=0;
 W(s,0x14)=0;
 W(s,0x18)=0;
 W(s,0xC)=0;
 W(s,0x10)=0;
 voices = (s8 *)alHeapDBAlloc(0,0,heap,W(c,4),0xDC);
 for (i=0;i<W(c,4);i++) {
   voice = voices + i * 0xDC;
   alLink(voice,s+4);
   W(voice,8)=0;
   alLoadNew(voice+0x10,W(s,0x24),heap);
   alLoadParam(voice+0x10,1,0);
   alResampleNew(voice+0x58,heap);
   alResampleParam(voice+0x58,1,voice+0x10);
   alEnvmixerNew(voice+0x8C,heap);
   alEnvmixerParam(voice+0x8C,1,voice+0x58);
   func_8008D8AC(W(s,0x34),2,voice+0x8C);
   W(voice,0xC) = (s32)(voice+0x8C);
 }
 alSaveParam(save,1,W(s,0x30));
 updates = (s8 *)alHeapDBAlloc(0,0,heap,W(c,8),0x1C);
 W(s,0x2C)=0;
 for (i=0;i<W(c,8);i++) {
   update = updates + i*0x1C;
   W(update,0)=W(s,0x2C);
   W(s,0x2C)=(s32)update;
 }
 W(s,0x28)=heap;
}
