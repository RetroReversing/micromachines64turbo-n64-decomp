#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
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
s32 appendAuxBusEntry(s32,s32,void *);
s32 alEnvmixerParam(void *,s32,void *);
s32 appendBusEntry(s32,s32,s32);
s32 alResampleParam(void *,s32,void *);
s32 alSaveParam(s32,s32,s32);
s32 initAuxBusFxSlot(void *,s32,void *,s32);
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
/* Sets up an auxiliary audio bus from its config: allocates the bus, save and buffer blocks, a voice pool with resample and envelope mixers, and a free list of update entries. */ void initializeAudioAuxiliaryBus(s8 *auxBus,s8 *busConfig) {
 s32 i;
 s8 *voice;
 s8 *voiceArray;
 s32 heap;
 s32 saveNode;
 s32 busBuffer;
 s8 *updateArray;
 s8 *updateEntry;
 heap = W(busConfig,0x14);
 W(auxBus,0) = 0;
 W(auxBus,0x3C) = W(busConfig,4);
 W(auxBus,0x20) = 0;
 W(auxBus,0x1C) = 0;
 W(auxBus,0x44) = W(busConfig,0x18);
 W(auxBus,0x48) = 0xA0;
 W(auxBus,0x24) = W(busConfig,0x10);
 saveNode = alHeapDBAlloc(0,0,heap,1,0x1C);
 alSaveNew(saveNode);
 W(auxBus,0x38) = saveNode;
 W(auxBus,0x34) = alHeapDBAlloc(0,0,heap,1,0x4C);
 W(auxBus,0x40) = 1;
 busBuffer = alHeapDBAlloc(0,0,heap,W(busConfig,4),4);
 alAuxBusNew(W(auxBus,0x34),busBuffer,W(busConfig,4));
 W(auxBus,0x30) = alHeapDBAlloc(0,0,heap,1,0x20);
 busBuffer = alHeapDBAlloc(0,0,heap,W(busConfig,4),4);
 alMainBusNew(W(auxBus,0x30),busBuffer,W(busConfig,4));
 if (((struct { s32 fields[7]; u8 effectType; } *)busConfig)->effectType) initAuxBusFxSlot(auxBus,0,busConfig,heap);
 else appendBusEntry(W(auxBus,0x30),2,W(auxBus,0x34));
 W(auxBus,4)=0;
 W(auxBus,8)=0;
 W(auxBus,0x14)=0;
 W(auxBus,0x18)=0;
 W(auxBus,0xC)=0;
 W(auxBus,0x10)=0;
 voiceArray = (s8 *)alHeapDBAlloc(0,0,heap,W(busConfig,4),0xDC);
 for (i=0;i<W(busConfig,4);i++) {
   voice = voiceArray + i * 0xDC;
   alLink(voice,auxBus+4);
   W(voice,8)=0;
   alLoadNew(voice+0x10,W(auxBus,0x24),heap);
   alLoadParam(voice+0x10,1,0);
   alResampleNew(voice+0x58,heap);
   alResampleParam(voice+0x58,1,voice+0x10);
   alEnvmixerNew(voice+0x8C,heap);
   alEnvmixerParam(voice+0x8C,1,voice+0x58);
   appendAuxBusEntry(W(auxBus,0x34),2,voice+0x8C);
   W(voice,0xC) = (s32)(voice+0x8C);
 }
 alSaveParam(saveNode,1,W(auxBus,0x30));
 updateArray = (s8 *)alHeapDBAlloc(0,0,heap,W(busConfig,8),0x1C);
 W(auxBus,0x2C)=0;
 for (i=0;i<W(busConfig,8);i++) {
   updateEntry = updateArray + i*0x1C;
   W(updateEntry,0)=W(auxBus,0x2C);
   W(auxBus,0x2C)=(s32)updateEntry;
 }
 W(auxBus,0x28)=heap;
}
