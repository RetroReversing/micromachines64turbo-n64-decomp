#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#define UB(p,o) (*(u8 *)((s8 *)(p)+(o)))
#define SH(p,o) (*(s16 *)((s8 *)(p)+(o)))
#define SLOT_COUNT (*(s32 *)((s8 *)racer+0x3C8))
#define SLOT_COUNT_VOL (*(volatile s32 *)((s8 *)racer+0x3C8))
#define UPDATE(p,d,x,j,k) t = SH(p,d); SH(p,d) = (s32)((f32)t + (f32)((k SH(x,j)) - t)*blendRate)
void setRacerSlotData(void *, s32, s32);
void *getSlotTableAddr(void *, s16, s32, s32);
extern f64 D_800CDCA0;
/* Steps every slot-blend record of the racer by one frame toward its target slot tables. Returns 1 once all slots have settled and the racer's done flag (+0x3BF) is set; otherwise 0. */
s32 func_800E78E8(void *racer) {
 f32 blendRate; f64 oneF; s32 t; s16 slotIndex,nextSlot,nextSlotB,slotDone; s32 allSettled,cursor,startTarget,s1,s2,s5,s6,x5,x6;
 void *startTable,*endTable,*midTable,*record;
 allSettled=1; slotIndex=0;
 if (SLOT_COUNT) {
  oneF=D_800CDCA0;
  do {
   record=racer+(((slotIndex<<16)>>11)+0x3D0);
   s5=UB(record,10); s6=UB(record,8); s1=UB(record,6); do { do { do { s2=UB(record,4); } while (0); } while (0); } while (0); cursor=UB(record,2); startTarget=UB(record,0);
   slotDone=(s5>=s6)&(s1>=s2);
   if (!slotDone || (nextSlot=slotIndex+1,cursor<startTarget)) {
    if (cursor<startTarget) {
     startTable=getSlotTableAddr(racer,slotIndex,cursor,1);
     blendRate=(f32)(oneF/(f64)(UB(startTable,6)-UB(record,1)));
     UPDATE(record,0x12,startTable,0,+); UPDATE(record,0x14,startTable,2,+); UPDATE(record,0x16,startTable,4,+);
     UB(record,1)++;
     if (UB(record,1)>=UB(startTable,6)) { SH(record,0x12)=SH(startTable,0); SH(record,0x14)=SH(startTable,2); SH(record,0x16)=SH(startTable,4); UB(record,2)++; UB(record,1)=0; }
     cursor=s1;
    } else { cursor=s1; }
    if (cursor<s2) {
     endTable=getSlotTableAddr(racer,slotIndex,cursor,0);
     blendRate=(f32)(oneF/(f64)(UB(endTable,6)-UB(record,5)));
     UPDATE(record,0xC,endTable,0,-); UPDATE(record,0xE,endTable,2,-); UPDATE(record,0x10,endTable,4,-);
     UB(record,5)++;
     if (UB(record,5)>=UB(endTable,6)) { SH(record,0xC)=-SH(endTable,0); SH(record,0xE)=-SH(endTable,2); SH(record,0x10)=-SH(endTable,4); UB(record,6)++; UB(record,5)=0; }
    }
    cursor=s5;
    if (cursor<s6) {
     s1=(s16)slotIndex;
     midTable=getSlotTableAddr(racer,s1,cursor,2);
     blendRate=(f32)(oneF/(f64)(UB(midTable,6)-UB(record,9)));
     UPDATE(record,0x18,midTable,0,+); UPDATE(record,0x1A,midTable,2,+); nextSlot=slotIndex+1; UPDATE(record,0x1C,midTable,4,+);
     UB(record,9)++;
     if (UB(record,9)>=UB(midTable,6)) { SH(record,0x18)=SH(midTable,0); SH(record,0x1A)=SH(midTable,2); SH(record,0x1C)=SH(midTable,4); UB(record,10)++; UB(record,9)=0; goto bump; }
    } else { bump: nextSlot=slotIndex+1; }
   }
   slotIndex=(nextSlot=slotIndex+1);
  } while (slotIndex!=SLOT_COUNT_VOL);
  allSettled=1; slotIndex=0;
  if (SLOT_COUNT) {
   s32 slotCount=SLOT_COUNT_VOL;
   do {
    record=racer+((((s32)slotIndex<<16)>>11)+0x3D0);
    cursor=UB(record,2); startTarget=UB(record,0); x5=UB(record,10); x6=UB(record,8);
    slotDone=(x5>=x6)&((s32)(s16)UB(record,6)>=(s32)(s16)UB(record,4));
    if (!slotDone || (nextSlotB=slotIndex+1,cursor<startTarget)) { allSettled=0; nextSlotB=slotIndex+1; }
    slotIndex=(nextSlotB=slotIndex+1);
   } while (slotIndex!=slotCount);
  }
 }
 if(allSettled&255) {
  do { do { do {
  if (!UB(racer,0x3BE)) { UB(racer,0x3BF)=1; return 1; }
  setRacerSlotData(racer,*(s32 *)((s8 *)racer+0x3B0),UB(racer,0x3BE));
  } while (0); } while (0); } while (0);
 }
 return 0;
}
