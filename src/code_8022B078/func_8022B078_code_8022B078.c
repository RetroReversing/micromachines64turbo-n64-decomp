#include "common.h"

typedef struct { void *next; s16 x,y,dx,dy; u8 frame, kind, colour; } Sprite;
void func_800E5198(void *, void *);
void func_800EAD20(void *, s32,s32,s32);
void func_8022AE98_code_8022AE98(s32,s32,s32,s32,s32);
extern u8 *D_80096A0C;
extern char D_8022B310[];
extern void *D_8022E1A0;
void func_8022B078_code_8022B078(Sprite *p) {
 p->x += p->dx;
 p->y += p->dy;
 p->frame = (p->frame + 1) % 16;
 if (p->y > 0x3c00) {
   func_800E5198(D_8022E1A0,p);
 } else {
   u16 x, y;
   if ((x = p->x) >= 0x5000 || (u16)((y = p->y)+0x400) >= 0x4000) return;
   if (D_80096A0C[0x6c]) {
     func_800EAD20(D_8022B310,0,(p->x >> 6)-160,(p->y >> 6)-120);
   } else {
     func_8022AE98_code_8022AE98(p->x >> 6,p->y >> 6,p->colour,p->frame,p->kind);
   }
 }
}
