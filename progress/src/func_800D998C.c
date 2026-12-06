s32 func_800494A0(s16);
s32 func_80049530(s16);
s32 loadTransformMatrix(void *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, s32 *);
s32 func_8006EA1C(void *, u16);
s32 func_800D96C4(void *);
extern s32 viewCamera;
extern u16 D_80100460;
void func_800D998C(void *arg0)
{
  s16 sp10[3];
  s32 sp18[3];
  s16 temp_v0;
  u16 temp_v0_2;
  u16 temp_s1;
  s32 __repair_temp_v0_q;
  s32 __repair_temp_v0_arm;
  s32 var_v0;
  temp_s1 = *((u16 *) (((s8 *) arg0) + 0x82));
  sp10[0] = func_800494A0(*((s16 *) (((s8 *) arg0) + 0x80))) * 4;
  sp10[1] = func_80049530(*((s16 *) (((s8 *) arg0) + 0x80))) * 2;
  sp10[2] = 0;
  loadTransformMatrix(arg0 + 0x60);
  setTransformOrigin(&viewCamera);
  transformPointByMatrix(sp10, sp18);
  temp_v0 = ((u16) (*((s16 *) (((s8 *) arg0) + 0x80)))) + 0x40;
  *((s16 *) (((s8 *) arg0) + 0x80)) = temp_v0;
  __repair_temp_v0_q = temp_v0;
  if (temp_v0 >= 0x1001)
  {
    __repair_temp_v0_arm = __repair_temp_v0_q;
    var_v0 = __repair_temp_v0_arm;
    if (__repair_temp_v0_q < 0)
    {
      var_v0 = __repair_temp_v0_q + 0xFFF;
    }
    *((s16 *) (((s8 *) arg0) + 0x80)) = (s16) (__repair_temp_v0_q - ((var_v0 >> 0xC) << 0xC));
  }
  if (((((temp_s1 << 0x10) >> 0x10) - ((((temp_s1 << 0x10) >> 16) / 5) * 5)) << 0x10) == 0)
  {
    func_8006EA1C(*((s32 **) (((s8 *) arg0) + 0x4C)), D_80100460);
    temp_v0_2 = D_80100460 + 1;
    D_80100460 = temp_v0_2;
    if (((s16) temp_v0_2) >= 0x40)
    {
      D_80100460 = 0x30;
    }
  }
  if (((s16) temp_s1) >= 0x41)
  {
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) ((*((s16 *) (((s8 *) arg0) + 0x30))) + (*((s32 *) (((s8 *) arg0) + 0))));
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) ((*((s16 *) (((s8 *) arg0) + 0x32))) + (*((s32 *) (((s8 *) arg0) + 4))));
    *((s32 *) (((s8 *) arg0) + 8)) = (s32) ((*((s16 *) (((s8 *) arg0) + 0x34))) + (*((s32 *) (((s8 *) arg0) + 8))));
    *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) (((s32) ((*((s32 *) (((s8 *) arg0) + 0))) + sp18[0])) / 256);
    *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (((s32) ((*((s32 *) (((s8 *) arg0) + 4))) + sp18[1])) / 256);
    *((s32 *) (((s8 *) arg0) + 0x18)) = (s32) (((s32) ((*((s32 *) (((s8 *) arg0) + 8))) + sp18[0])) / 256);
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 0)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x12)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 2)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x16)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 4)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x1A)));
  }
  if (((s16) temp_s1) < 0x41)
  {
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) (*((s32 *) (((s8 *) arg0) + 0)));
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) (*((s32 *) (((s8 *) arg0) + 4)));
    *((s32 *) (((s8 *) arg0) + 8)) = (s32) (*((s32 *) (((s8 *) arg0) + 8)));
    *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) (((s32) ((*((s32 *) (((s8 *) arg0) + 0))) + sp18[0])) / 256);
    *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (((s32) ((*((s32 *) (((s8 *) arg0) + 4))) + sp18[1])) / 256);
    *((s32 *) (((s8 *) arg0) + 0x18)) = (s32) (((s32) ((*((s32 *) (((s8 *) arg0) + 8))) + sp18[0])) / 256);
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 0)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x12)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 2)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x16)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 4)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x1A)));
  }
  if (((s16) temp_s1) == (*((s16 *) (((s8 *) arg0) + 0x58))))
  {
    func_800D96C4(arg0);
  }
  if (((s16) temp_s1) > (*((s16 *) (((s8 *) arg0) + 0x58))))
  {
    *((u16 *) (((s8 *) arg0) + 0x82)) = (u16) ((*((u16 *) (((s8 *) arg0) + 0x82))) - 1);
  }
}
