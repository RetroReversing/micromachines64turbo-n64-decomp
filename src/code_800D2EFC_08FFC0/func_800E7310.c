#include "common.h"

extern void func_80031B14(s32);
extern u8 func_800570B8(u8);
extern void func_800572EC(u8 *,s32,s32,s32,s32,s32,s32);
extern void func_80059868(s32),func_800598D0(void);
extern u8 func_8005992C(void),func_800E6E80(void);
extern s32 func_80068454(void),func_800684A0(void);
extern void func_800E6C9C(s32,s32);
extern u8 D_800BBDE0,D_800BBDE8[];
extern u8 *D_80096A0C;
extern s16 D_80096B10;
extern u32 D_800BBDE4;
extern s32 D_800BD0A4,D_801009C0;
extern s8 D_80125590,D_80125591,D_80125592;
s32 func_800E7310(void) {
 s32 current,pressed,axis; u8 ready;
 pressed=func_800684A0();
 current=D_801009C0 ^ pressed;
 D_801009C0=pressed;
 current &= pressed;
 pressed=current;
 axis=func_80068454();
 ready=func_800E6E80();
 switch(D_800BBDE0) {
 case 0:
  {
   u8 *save = D_800BBDE8;
   if (func_800570B8(save[0])) return 0;
   if (func_800570B8(save[1])) return 0;
   if (ready) *(save-8) = 1;
  }
  break;
 case 1:
  if ((pressed & 0x800) || (axis & 1)) {
   u32 *p = &D_800BBDE4;
   if (*p) {func_80031B14(0); (*p)--;}
  }
  if ((pressed & 0x400) || (axis & 2)) {
   u32 *p = &D_800BBDE4;
   if (*p < 6) {func_80031B14(0); (*p)++;}
  }
  if (pressed & 0x4000) func_800598D0();
  else if (pressed & 0x9000) func_80031B14(6);
  else break;
  {
   u8 *state = &D_800BBDE0;
   *state = 3;
   func_800572EC(state+9,3,15,0,0,320,1);
  }
  func_800E6C9C(6,3);
  func_80031B14(10);
  break;
 case 3:
  if (func_800570B8(D_800BBDE8[0]) || func_800570B8(D_800BBDE8[1]) || !ready) break;
  if (func_8005992C()) return 1;
  switch(D_800BBDE4) {
  {
   u8 *p;
   u8 n;
  case 0: D_80096B10=0; D_80125592=0; n=1; p=D_80096A0C; goto save7;
  case 1: D_80096B10=0; D_80125592=0; D_80096A0C[0x70]=0; goto mode7;
  case 2: D_80096B10=0; D_80125592=0; p=D_80096A0C; n=2;
  save7: p[0x70]=n;
  }
  mode7: D_800BD0A4=7; func_80059868(7); break;
  case 3: D_80096B10=0; D_80125591=2; goto mode5;
  case 4: D_80096B10=0; D_80125591=3;
  mode5: D_800BD0A4=5; func_80059868(5); break;
  case 5: D_80096B10=0; D_80125590=1; D_800BD0A4=4; func_80059868(4); break;
  case 6: return 1;
  }
  break;
 }
 return 0;
}
