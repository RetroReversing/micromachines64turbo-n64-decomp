extern int (*D_8009A640[])();
s32 func_80085478(void *, s32, s32);
s32 func_80089838(void *, s32);
s32 func_80089D00(void *, s32);
s32 func_8008A154(void *);
s32 alSynStopVoice(s32 *, s32);
s32 alSynSetVol(s32 *, s32, s32, s32);
s32 alSynSetFXMix(s32 *, s32, u8);
extern s32 D_800CCF38;
extern s32 D_800CCF48;
extern s32 D_800CD1A0;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + arg1;
}

long func_80089060(void *arg0, volatile int arg1)
{
  void *p;
  u8 *sp10;
  u8 sp14;
  u8 __repair_result_sp14;
  volatile int sp18;
  s32 sp1C;
  void *sp20;
  s32 sp24;
  f32 temp_fs0;
  f32 var_fv0;
  s32 temp_v1_5;
  s32 var_a1;
  u8 *temp_a0;
  u8 *temp_a1;
  u8 *temp_a1_2;
  u8 *temp_v1_2;
  u8 *temp_v1_3;
  u8 *temp_v1_4;
  u8 temp_v0;
  u8 temp_v0_2;
  u8 temp_v1;
  volatile unsigned int pad;
  sp10 = *((u8 **) (((char *) arg0) + 4));
  loop_1:
  if (sp10 != NULL)
  {
    temp_v1 = *sp10;
    sp14 = temp_v1;
    if (((u32) (temp_v1 & 0xFF)) < 0x80U)
    {
    }
    else
    {
      sp10 = D_8009A640[(sp14 & 0x7F) & 0xFF](arg0, sp10 + 1);
      goto loop_1;
    }
  }

  *((u8 **) (((char *) arg0) + 4)) = (u8 *) sp10;
  if (sp10 != 0)
  {
    *((f32 *) (((char *) arg0) + 0x4C)) = (f32) (*((f32 *) inline_fn((char *) arg0, 0x50)));
    temp_v1_2 = *((u8 **) (((char *) arg0) + 4));
    *((u8 **) (((char *) arg0) + 4)) = (u8 *) inline_fn(temp_v1_2, 1);
    sp18 = (s32) (*temp_v1_2);
    if ((*((u8 *) inline_fn((char *) arg0, 0xD2))) != 0)
    {
      p = arg0;
      {
        void *__fence_p;
        do
        {
          __fence_p = p;
        }
        while (0);
        temp_a0 = *((u8 **) (((char *) __fence_p) + 4));
      }
      *((u8 **) inline_fn((char *) p, 4)) = (u8 *) (temp_a0 + 1);
      *((u8 *) inline_fn((char *) p, 0xBB)) = (u8) (*temp_a0);
      if (((u8) (*((u8 *) inline_fn((char *) p, 0xBB)))) >= 0x80U)
      {
        *((u8 *) (((char *) p) + 0xD2)) = 0U;
        *((u8 *) inline_fn((char *) p, 0xBB)) = (u8) ((*((u8 *) (((char *) p) + 0xBB))) & 0x7F);
        *((u8 *) (((char *) p) + 0xD3)) = (u8) (*((u8 *) (((char *) p) + 0xBB)));
      }
    }
    else
    {
      p = arg0;
      *((u8 *) (((char *) p) + 0xBB)) = (u8) (*((u8 *) inline_fn((char *) p, 0xD3)));
    }
    if (!((*((u16 *) inline_fn((char *) p, 0xAC))) != 0))
    {
      temp_v1_4 = *((u8 **) inline_fn((char *) p, 4));
      *((u8 **) (((char *) p) + 4)) = (u8 *) inline_fn(temp_v1_4, 1);
      temp_v0_2 = *temp_v1_4;
      sp14 = temp_v0_2;
      if (temp_v0_2 < 0x80U)
      {
        *((u16 *) inline_fn((char *) p, 0x9A)) = (u16) sp14;
      }
      else
      {
        temp_a1_2 = *((u8 **) (((char *) p) + 4));
        *((u8 **) (((char *) p) + 4)) = (u8 *) (temp_a1_2 + 1);
        *((u16 *) inline_fn((char *) p, 0x9A)) = (u16) ((((sp14 & 0x7F) & 0xFF) << 8) + (*temp_a1_2));
      }
    }
    else
      if ((*((u8 *) inline_fn((char *) p, 0xB7))) == 0)
    {
      *((u16 *) inline_fn((char *) p, 0x9A)) = (u16) (*((u16 *) inline_fn((char *) p, 0xAC)));
    }
    else
    {
      *((u8 *) (((char *) p) + 0xB7)) = 0U;
      temp_v1_3 = *((u8 **) (((char *) p) + 4));
      *((u8 **) inline_fn((char *) p, 4)) = (u8 *) inline_fn(temp_v1_3, 1);
      temp_v0 = *temp_v1_3;
      sp14 = temp_v0;
      if (temp_v0 < 0x80U)
      {
        *((u16 *) inline_fn((char *) p, 0x9A)) = (u16) sp14;
      }
      else
      {
        temp_a1 = *((u8 **) (((char *) p) + 4));
        *((u8 **) (((char *) p) + 4)) = (u8 *) inline_fn(temp_a1, 1);
        *((u16 *) inline_fn((char *) p, 0x9A)) = (u16) ((((sp14 & 0x7F) & 0xFF) << 8) + (*temp_a1));
      }
    }
    *((s32 *) (((char *) p) + 0x40)) = (s32) (*((s32 *) (((char *) p) + 0x3C)));
    var_a1 = (*((u16 *) (((char *) p) + 0x9A))) << 8;
    *((s32 *) inline_fn((char *) p, 0x3C)) = (s32) ((*((s32 *) (((char *) p) + 0x3C))) + var_a1);
    *((s16 *) (((char *) p) + 0xAA)) = 0;
    *((u8 *) (((char *) p) + 0xD0)) = (u8) (*((u8 *) (((char *) p) + 0xCF)));
    *((s8 *) inline_fn((char *) p, 0xD1)) = 0;
    if ((((*((s32 **) (((char *) p) + 0x74))) != NULL) && ((*((s32 *) (((char *) p) + 0x84))) == 0)) && ((*((s32 *) (((*((u16 *) (((char *) p) + 0xAE))) * 2) + (*((s32 *) inline_fn((char *) (*((s32 **) (((char *) p) + 0x74))), 0x20)))))) == 0xFFFF))
    {
      sp18 = 0x60;
    }
    if (sp18 != 0x60)
    {
      sp20 = *((s32 **) inline_fn((char *) p, 0x7C));
      if ((*((s32 *) (((char *) p) + 0x84))) != 0)
      {
        *((s8 *) (((char *) p) + 0xBD)) = (s8) (((u8) (*((u8 *) (((char *) ((sp18 * 6) + (*((s32 *) (((char *) p) + 0x84))))) + 4)))) >> 1);
        *((u16 *) (((char *) p) + 0xAE)) = (u16) (*((s32 *) ((sp18 * 6) + (*((s32 *) inline_fn((char *) p, 0x84))))));
        func_80085478(p, ((*((u16 *) inline_fn((char *) ((sp18 * 6) + (*((s32 *) (((char *) p) + 0x84)))), 2))) * 7) + (*((s32 *) inline_fn((char *) (*((s32 **) inline_fn((char *) p, 0x74))), 0x18))), sp18);
        var_a1 = sp18;
        sp18 = (s32) (*((u8 *) inline_fn((char *) ((var_a1 * 6) + (*((s32 *) (((char *) p) + 0x84)))), 5)));
      }
      if ((*((u8 *) (((char *) p) + 0xD6))) == 0)
      {
        func_80089D00(p, var_a1);
      }
      if ((*((u8 *) inline_fn((char *) p, 0xD4))) != 0)
      {
        func_8008A154(p);
      }
      sp1C = (s32) (*((u16 *) (((char *) p) + 0xAE)));
      if ((*((s32 **) (((char *) p) + 0x74))) != NULL)
      {
        sp1C = (s32) (*((s32 *) ((sp1C * 2) + (*((s32 *) (((char *) (*((s32 **) inline_fn((char *) p, 0x74)))) + 0x20))))));
      }
      else
      {
        sp1C = (s32) (*((s32 *) ((sp1C * 2) + (*((s32 *) inline_fn((char *) (*((s32 **) inline_fn((char *) p, 0x78))), 0x14))))));
      }
      if ((*((u8 *) (((char *) p) + 0xD7))) == 0)
      {
        temp_v1_5 = *((s32 *) ((sp1C * 4) + (*((s32 *) (((char *) sp20) + 0x2C)))));
        sp24 = temp_v1_5;
        *((s32 *) inline_fn((char *) p, 8)) = temp_v1_5;
        if (!(((*((u8 *) (((char *) p) + 0xC9))) != 0) && ((*((u16 *) inline_fn((char *) p, 0xA0))) != 0)))
        {
          func_80089838(p, (char) arg1);
        }
        else
        {
          *((u16 *) (((char *) p) + 0xA0)) = 0U;
          alSynSetVol(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, 0, D_800CCF48);
        }
      }
      *((f32 *) (((char *) p) + 0x2C)) = (f32) (((f32) sp18) + (*((s32 *) ((sp1C * 4) + (*((s32 *) (((char *) sp20) + 0x28)))))));
      __repair_result_sp14 = (*((u8 *) inline_fn((char *) p, 0xB9))) * (1 - (*((u8 *) inline_fn((char *) p, 0xBA))));
      temp_fs0 = *((f32 *) inline_fn((char *) p, 0x2C));
      if ((__repair_result_sp14 & 0x80) & 0xFF)
      {
        var_fv0 = temp_fs0 + ((f32) (__repair_result_sp14 - 0x100));
      }
      else
      {
        var_fv0 = temp_fs0 + ((f32) __repair_result_sp14);
      }
      *((f32 *) (((char *) p) + 0x2C)) = var_fv0;
      if ((*((u8 *) inline_fn((char *) p, 0xCA))) != (*((u8 *) (((char *) p) + 0xCC))))
      {
        __repair_result_sp14 = *((u8 *) inline_fn((char *) p, 0xCB));
        __repair_result_sp14 += ((s32) ((0x80 - __repair_result_sp14) * (*((u8 *) (((char *) p) + 0xCA))))) >> 7;
        *((u8 *) (((char *) p) + 0xCC)) = (u8) (*((u8 *) (((char *) p) + 0xCA)));
        alSynSetFXMix(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, __repair_result_sp14);
      }
    }
    else
      if (((u8) (*((u8 *) (((char *) p) + 0xC3)))) < 4U)
    {
      *((u8 *) inline_fn((char *) p, 0xC3)) = 4U;
      *((s32 *) inline_fn((char *) p, 0x54)) = (s32) (*((s32 *) inline_fn((char *) p, 0xC)));
      *((s8 *) (((char *) p) + 0xC5)) = 1;
      *((u8 *) (((char *) p) + 0xCD)) = (u8) (*((u8 *) inline_fn((char *) p, 0xC4)));
    }
    return;
  }
  if ((*((u8 *) (((char *) arg0) + 0xC9))) != 0)
  {
    *((u8 *) (((char *) arg0) + 0xC9)) = 0U;
    alSynSetVol(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, 0, D_800CCF48);
    alSynStopVoice(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38);
  }
}

