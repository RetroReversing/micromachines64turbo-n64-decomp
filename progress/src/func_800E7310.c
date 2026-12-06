extern void playSfx(s32);
extern u8 isMenuAnimRunning(u8);
extern void startMenuAnim(u8 *,s32,s32,s32,s32,s32,s32);
extern void runMenuTransition(s32),raiseMenuConfirmFlag(void);
extern u8 getMenuConfirmFlag(void),func_800E6E80(void);
extern s32 func_80068454(void),func_800684A0(void);
extern void func_800E6C9C(s32,s32);
extern u8 D_800BBDE0,D_800BBDE8[];
extern u8 *gameState;
extern s16 D_80096B10;
extern u32 D_800BBDE4;
extern s32 menuTransitionIndex,D_801009C0;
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
   if (isMenuAnimRunning(save[0])) return 0;
   if (isMenuAnimRunning(save[1])) return 0;
   if (ready) *(save-8) = 1;
  }
  break;
 case 1:
  if ((pressed & 0x800) || (axis & 1)) {
   u32 *p = &D_800BBDE4;
   if (*p) {playSfx(0); (*p)--;}
  }
  if ((pressed & 0x400) || (axis & 2)) {
   u32 *p = &D_800BBDE4;
   if (*p < 6) {playSfx(0); (*p)++;}
  }
  if (pressed & 0x4000) raiseMenuConfirmFlag();
  else if (pressed & 0x9000) playSfx(6);
  else break;
  {
   u8 *state = &D_800BBDE0;
   *state = 3;
   startMenuAnim(state+9,3,15,0,0,320,1);
  }
  func_800E6C9C(6,3);
  playSfx(10);
  break;
 case 3:
  if (isMenuAnimRunning(D_800BBDE8[0]) || isMenuAnimRunning(D_800BBDE8[1]) || !ready) break;
  if (getMenuConfirmFlag()) return 1;
  switch(D_800BBDE4) {
  {
   u8 *p;
   u8 n;
  case 0: D_80096B10=0; D_80125592=0; n=1; p=gameState; goto save7;
  case 1: D_80096B10=0; D_80125592=0; gameState[0x70]=0; goto mode7;
  case 2: D_80096B10=0; D_80125592=0; p=gameState; n=2;
  save7: p[0x70]=n;
  }
  mode7: menuTransitionIndex=7; runMenuTransition(7); break;
  case 3: D_80096B10=0; D_80125591=2; goto mode5;
  case 4: D_80096B10=0; D_80125591=3;
  mode5: menuTransitionIndex=5; runMenuTransition(5); break;
  case 5: D_80096B10=0; D_80125590=1; menuTransitionIndex=4; runMenuTransition(4); break;
  case 6: return 1;
  }
  break;
 }
 return 0;
}
