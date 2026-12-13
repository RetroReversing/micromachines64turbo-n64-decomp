#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 releaseSlot(), spawnSceneObject(), getCollisionNodeId(), isRaceHudEntryVisible(), loadTransformMatrix(), setTransformOrigin(), transformPointByMatrix(), projectPointToScreen();
extern s32 gRaceHudPage, D_80094430, D_80094450, D_80094454, D_80094458, D_80132834;
extern char gViewCamera[];
extern void *collisionNodeList;
extern char D_802028C4[], slotCounts[], D_802028D0[], D_802028D9[], D_802028DC[], D_802028E8[];
#define W(p,o) (*(s32 *)((s8 *)(p)+(o)))
#define H(p,o) (*(s16 *)((s8 *)(p)+(o)))
#define B(p,o) (*(u8 *)((s8 *)(p)+(o)))
#define ENTRY(sym,type,off) (*(type *)((sym)+(off)))
#define INDEX W(obj,0x14)
#define KIND W(obj,0x10)
#define ADJUST(delta) do { s32 o = INDEX * 0x54; u16 h = ENTRY(D_802028C4,u16,o) + (delta); ENTRY(D_802028C4,u16,o) = h; } while (0)
inline static s32 scale_height(s32 h, int shift, s32 dist) { return ((s32)(h << shift)) / dist; }
void func_80046518(void *arg0) {
  struct { u8 a[0x14]; u8 b[0xC]; u16 v[3]; } scratch;
#define sp38 scratch.v
  s32 x, y, bound_x, bound_y, ret, distance, min, tag;
  void *obj;
  bound_x = D_80094450;
  bound_y = D_80094454;
  sp38[0] = *((u16 *) (((s8 *) arg0) + 0x16));
  sp38[1] = *((volatile u16 *) (((s8 *) arg0) + 0x1A));
  sp38[2] = *((volatile u16 *) (((s8 *) arg0) + 0x1E));
  setTransformOrigin(gViewCamera);
  loadTransformMatrix(arg0);
  transformPointByMatrix(sp38, scratch.b);
  setTransformOrigin(scratch.a);
  obj = collisionNodeList;
  if (obj != NULL) do {
    tag = getCollisionNodeId(obj);
    min = 1;
    if (W(obj,0x18) < 0x191) min = D_80094458;
    do { do { distance = projectPointToScreen(obj + 8, sp38); } while (0); } while (0);
    if (distance < min || D_80132834 / 4 < distance) {
      s32 i = INDEX;
      if (i >= 0) { releaseSlot(i); INDEX = -1; B(obj,0x64) = 0; }
    } else {
      s32 hx, hy;
      x = bound_x;
      hx = W(obj,0x18);
      hy = hx;
      y = bound_y;
      ret = hy;
      if ((s16)sp38[0] < -x || x + 0x140 < (s16)sp38[0] || (s16)sp38[1] < -y || y + 0xF0 < (s16)sp38[1]) {
        s32 i = INDEX;
        if (i >= 0) { releaseSlot(i); INDEX = -1; B(obj,0x64) = 0; }
      } else {
        if (INDEX < 0) {
          if (D_80094430 != 0) {
            if ((void *)D_80094430 == obj) goto try_create;
          } else {
try_create:
            if (isRaceHudEntryVisible((tag << 16) >> 16) & 0xFF) {
              s32 i = spawnSceneObject(KIND,obj+8,obj,0,0,0);
              INDEX = i;
              ENTRY(D_802028DC,s32,i*0x54) = W(obj,0x68);
              ENTRY(slotCounts,s32,INDEX*0x54) = H(obj,0x6c);
              ENTRY(D_802028D9,u8,INDEX*0x54) = B(obj,0x6f);
              ENTRY(D_802028E8,u8,INDEX*0x54) = B(obj,0x74);
              if (gRaceHudPage == 0x20) {
                if (KIND == 0x28) { ADJUST(0x14); }
                else if (KIND == 0x33) { ADJUST(0x14); }
              } else if (gRaceHudPage == 0x3e) {
                if (KIND == 2) ADJUST(9);
              } else if (gRaceHudPage == 0x36) {
                if (KIND == 0x30) ADJUST(0xf);
              } else if (gRaceHudPage == 0x23) {
                if (KIND == 0x1b) ADJUST(0x14);
                if (KIND == 0x28) ADJUST(0x14);
              } else if (gRaceHudPage == 0x21) {
                if (KIND == 0x28) ADJUST(0x14);
              } else if (gRaceHudPage == 7) {
                if ((u32)(KIND - 5) < 3U) ADJUST(0xf);
              } else if (gRaceHudPage == 0x4b) {
                if (KIND == 0x3c) ADJUST(0x19);
              } else if (gRaceHudPage == 0xe) {
                if (KIND == 0x15) ADJUST(0x23);
                if (KIND == 0x29) ADJUST(0x19);
              } else if (gRaceHudPage == 0x22) {
                s32 kind = KIND;
                if (kind == 0x28) { ADJUST(0x19); }
                else if ((u32)(kind - 0xe) < 2U) { ADJUST(0x19); }
              } else if (gRaceHudPage == 0x34) {
                if (KIND == 0xa) ADJUST(0x14);
              } else if (gRaceHudPage == 0x49) {
                if (KIND == 0x13) ADJUST(-0x14);
              }
              if (gRaceHudPage == 0x1f && KIND == 0x28) ADJUST(0x19);
              if (gRaceHudPage == 0x25 && KIND == 0x28 && H(obj,8) >= 0x1771) ADJUST(-3);
              if (gRaceHudPage == 0x17 && KIND == 0x16 && (u32)((u16)H(obj,8)-1) < 0x3e7 && (u32)((u16)H(obj,10)-1) < 0x7cf) {
                ADJUST(-5);
                goto finish;
              }
            } else {
finish: ;
            }
          }
        }
        if (distance >= 0x40) {
          x = scale_height(hx,6,distance);
          y = scale_height(hy,6,distance);
        } else {
          x = hx;
          y = hy;
        }
        if ((s16)sp38[0] >= -x && x+0x140 >= (s16)sp38[0] && (s16)sp38[1] >= -y && y+0xf0 >= (s16)sp38[1] && B(obj,0x6e) != 0) {
          { s32 i = INDEX * 0x54; ENTRY(D_802028D0,s16,i) = 1; }
          B(obj,0x64) = 1;
        } else {
          ENTRY(D_802028D0,s16,INDEX*0x54) = 0;
          B(obj,0x64) = 0;
        }
      }
    }
    obj = *(void **)((s8 *)obj+0x20);
  } while (obj != NULL);
}


