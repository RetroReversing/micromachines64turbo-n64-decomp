void func_8006EE64(void *);
void *func_800D5DDC(void *, void *);
inline static const s16 inline_fn(void *arg0)
{
  return *((const s16 *) (((char *) arg0) + 0x258));
}

void func_80070280(void *arg0)
{
  s32 sp10[3];
  s16 sp20[3];
  sp10[0] = *((const s32 *) (((char *) arg0) + 0xD4));
  sp10[1] = *((const s32 *) (((char *) arg0) + 0xD8));
  sp10[2] = *((const s32 *) (((char *) arg0) + 0xDC));
  sp20[0] = ((*((const s16 *) (((char *) arg0) + 0x3C))) << 8) / 200;
  sp20[1] = ((*((const s16 *) (((char *) arg0) + 0x3E))) << 8) / 200;
  sp20[2] = (*((const u16 *) (((char *) arg0) + 0x40))) - 0xBB8;
  if ((*((const s16 *) (((char *) arg0) + 0x258))) > 0)
  {
    func_800D5DDC(sp10, sp20);
    *((s16 *) (((char *) arg0) + 0x258)) = (s16) (((u16) inline_fn(arg0)) - 1);
  }
  if ((*((const s16 *) (((char *) arg0) + 0x258))) == 0)
  {
    func_8006EE64(arg0);
  }
}

