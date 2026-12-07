#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);
s32 drawObjectParts(void *);
void lookupTrackCell(f32, f32, u8 *, u8 *, u8 *, u8 *);
s32 osVirtualToPhysical(s32);
extern s32 gfxCursor;
extern void *renderState;
extern const f32 D_8022E4A8;
extern const f64 D_8022E4B0;
extern f32 D_8022E4B8, D_8022E4BC, D_8022E4C0, D_8022E4D0, D_8022E4D4, D_8022E4D8, D_8022E4E8, D_8022E4EC, D_8022E4F0;
extern f64 D_8022E4C8, D_8022E4E0;
extern s32 D_80246F30[][6];
extern s32 D_80257F68;
extern u8 cachedRacerCount;
typedef struct { f32 x,y,z,rx,ry,rz; char pad[24]; f32 scale; char pad2[2]; s16 texture; char pad3[4]; } IndexedRow;
extern IndexedRow aiPosX[];
#define DL (*(u32 **)&gfxCursor)
#define EMIT(w0,w1) { u32 *pkt=DL; DL=pkt+2; pkt[0]=(w0); pkt[1]=(w1); }
#define LOADSLOT(n,tile) EMIT(0xFD100000, D_80246F30[index][n]); EMIT(0xE8000000,0); EMIT(tile,0x07000000); EMIT(0xE6000000,0); EMIT(0xF0000000,0x0703C000); EMIT(0xE7000000,0)
/* Emits display list entries that draw each AI racer's model, placed from its track position and rotation. */ void func_80236590_code_8022EED0(void) {
 s32 pos[4]; s16 rot[4], scale[4]; u8 hit[8];
 s16 i;
 EMIT(0xE7000000,0); EMIT(0xB900031D,0x552230); EMIT(0xFC121824,0xFF33FFFF);
 i=0;
 if (cachedRacerCount) {
 do {
 s16 index; f32 fx,x; s32 matrix,phys; u32 *pkt;
 index=aiPosX[i].texture;
 if (index>8) index=8;
 LOADSLOT(0,0xF5000120); LOADSLOT(1,0xF5000130); LOADSLOT(2,0xF5000140); LOADSLOT(3,0xF5000150); LOADSLOT(4,0xF5000160); LOADSLOT(5,0xF5000170);
 {
 f32 near=D_8022E4B8;
 fx=D_8022E4BC;
 x=aiPosX[i].x;
 if (near < x) {
  if (D_8022E4C0 < x) fx=0.0f;
  else {
   fx=D_8022E4C8-(f64)((aiPosX[i].x-near)/fx);
   if (D_8022E4D0<fx) fx=D_8022E4D0;
   if (fx<0.0f) fx=0.0f;
  }
 } else {
  lookupTrackCell(aiPosX[i].x,aiPosX[i].z,hit,hit+1,hit+2,hit+3);
  { int first = hit[0];
  f32 normal = D_8022E4D4;
  if (first==1 && hit[1]!=0x13) fx=D_8022E4D8;
  else fx=normal; }
 }
 }
 fx=(f32)((f64)fx*D_8022E4E0);
 matrix=*(s32 *)((u8 *)renderState+0x11308);
 *(s32 *)((u8 *)renderState+0x11308)=matrix+0x40;
 {
 f32 k = D_8022E4A8; f64 d = D_8022E4B0;
 f32 a;
 a=aiPosX[i].rx; a *= k;
 rot[0]=(s32)((f64)a/d);
 rot[1]=(s32)((f64)((aiPosX[i].ry+D_8022E4E8)*k)/d);
 a=aiPosX[i].rz; a *= k;
 rot[2]=(s32)((f64)a/d);
 }
 pos[0]=(s32)(aiPosX[i].x*D_8022E4EC);
 pos[1]=(s32)(aiPosX[i].y*D_8022E4EC);
 pos[2]=(s32)(aiPosX[i].z*D_8022E4EC);
 scale[0]=scale[1]=(s32)(fx*D_8022E4F0);
 scale[2]=(s32)((fx+aiPosX[i].scale)*D_8022E4F0);
 buildTransformMatrix(pos,rot,scale,matrix);
 pkt=DL++; DL++;
 pkt[0]=0x01040040;
 phys=osVirtualToPhysical(matrix);
 pkt[1]=phys-osVirtualToPhysical(*(s32 *)((u8 *)&gfxCursor+0x1C))+0x01000000;
 drawObjectParts((u8 *)&D_80257F68+i*0x4D0);
 EMIT(0xBD000000,0); EMIT(0xBD000000,0);
 ++i;
 } while (i!=cachedRacerCount);
 }
}
