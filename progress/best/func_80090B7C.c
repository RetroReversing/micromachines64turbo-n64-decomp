s32 func_8007A110(s32);
s32 osRecvMesg(s32, s32, s32);
s32 osSendMesg(s32, s32 *, s32);
extern s32 D_80071DE0;
extern s32 D_80071EB0;
extern s32 D_800CCFD0;
extern s32 D_800CCFD4;
inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) arg0;
}

short func_80090B7C(void *arg0)
{
  volatile unsigned int sp10;
  s32 sp18;
  s32 sp20;
  s32 sp24;
  s32 *sp28;
  s32 sp2C;
  s32 sp30;
  s32 sp34;
  s32 sp38;
  s32 sp3C;
  s32 sp40;
  volatile int sp44;
  s32 sp48;
  volatile int sp4C;
  s32 sp50;
  s32 sp54;
  volatile unsigned int sp58;
  volatile int sp5C;
  volatile unsigned int sp60;
  s32 *sp64;
  s32 sp78;
  volatile int temp;
  do { temp = *((volatile s32 *) (inline_fn(arg0) + 0)); } while (0);
  sp60 = D_800CCFD4 + 0x30;
  sp64 = &sp78;
  sp18 = 2;
  sp50 = temp;
  do { sp54 = *((volatile s32 *) (inline_fn(arg0) + 4)); } while (0);
  sp20 = 2;
  sp28 = &D_80071DE0;
  sp2C = (&D_80071EB0) - ((s32) (&D_80071DE0));
  sp38 = *((volatile s32 *) (((s8 *) arg0) + 0xC));
  sp24 = 0;
  do { sp30 = *((volatile s32 *) (inline_fn(arg0) + 8)); } while (0);
  sp34 = 0x1000;
  sp3C = 0x800;
  sp40 = 0;
  sp44 = 0;
  sp48 = 0;
  sp4C = 0;
  sp58 = (unsigned char) 0;
  sp5C = 0;
  sp10 = 0;
  osSendMesg(func_8007A110(D_800CCFD0), &sp10, 1);/*__repair_call_balance*/if(sp18){
  osRecvMesg(0x30 + D_800CCFD4, 0, 1);}else{
  osRecvMesg(0x30 + D_800CCFD4, 0, 1);}
}

