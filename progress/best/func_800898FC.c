s32 alSynSetVol();
s32 alSynSetPan();
extern s32 D_800CCF38;
extern s32 D_800CCF48;
extern u16 D_800CCF4C;
extern u16 D_800CCF4E;
extern s32 D_800CCF84;
extern s32 D_800CCF88;
extern s32 D_800CCF90;
extern s32 D_800CCF94;
extern char D_800CD1A0[];
inline static u32 inline_fn(s32 *arg0)
{
  return arg0[0];
}

void func_800898FC(void *arg0, volatile long arg1)
{
  s32 sp10[2];
  volatile int __repair_phase_sp10;
  do
  {
    *((s32 *) (((s8 *) (&D_800CCF4E)) + 0x36)) = (s32) (*((u8 *) (((char *) arg0) + 0xBC)));
    D_800CCF88 = (s32) (*((u8 *) (((char *) arg0) + 0xC4)));
    D_800CCF94 = (s32) (*((u8 *) (((char *) arg0) + 0xBB)));
    D_800CCF90 = (s32) (*((s16 *) (((char *) arg0) + 0x9E)));
    sp10[0] = ((u32) ((((*((u8 *) (((char *) arg0) + 0xBC))) * (*((u8 *) (((char *) arg0) + 0xC4)))) * (*((u8 *) (((char *) arg0) + 0xBB)))) * (*((s16 *) (((char *) arg0) + 0x9E))))) >> 0xD;
  }
  while (0);
  if (inline_fn(sp10) > 0x7FFFU)
  {
    sp10[0] = 0x7FFF;
  }
  if ((*((s32 *) (((char *) arg0) + 0x78))) == 0)
  {
    sp10[0] *= D_800CCF4E;
    sp10[0] = inline_fn(sp10) >> 0xF;
  }
  else
  {
    sp10[0] *= D_800CCF4C;
    sp10[0] = inline_fn(sp10) >> 0xF;
  }
  if ((*((s32 *) (((char *) arg0) + 0x10))) != (-1))
  {
    sp10[0] = ((u32) (inline_fn(sp10) * (*((s32 *) (((char *) arg0) + 0x10))))) / ((u32) (*((u32 *) (((char *) arg0) + 0x1C))));
  }
  if (inline_fn(sp10) != (*((u16 *) (((char *) arg0) + 0xA0))))
  {
    *((u16 *) (((char *) arg0) + 0xA0)) = ((u16 *) sp10)[1];
    alSynSetVol(D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, ((u16 *) sp10)[1], D_800CCF48);
  }
  if ((*((u8 *) (((char *) arg0) + 0xBD))) != (*((u8 *) (((char *) arg0) + 0xBE))))
  {
    (void) (&__repair_phase_sp10);
    __repair_phase_sp10 = (((s32) ((*((u8 *) (((char *) arg0) + 0xBD))) * (*((s16 *) (((char *) arg0) + 0xB0))))) >> 7) & 0x7F;
    *((u8 *) (((char *) arg0) + 0xBE)) = __repair_phase_sp10;
    alSynSetPan(D_800CD1A0, (arg1 * 0x1C) + D_800CCF38);
  }
}

