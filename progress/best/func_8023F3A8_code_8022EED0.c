s8 func_8023013C_code_8022EED0(u8, s32, void *);
extern s32 D_800BC804;
extern s32 D_800BC806;
extern u8 D_800BB807[];
extern u8 D_800BC007[];
extern u8 D_800BC807[];
extern s32 D_800BCFA9;
inline static s32 inline_fn(u8 arg0)
{
  return (s32) arg0;
}

inline static s32 *inline_fn2()
{
  return &D_800BCFA9;
}

volatile unsigned short func_8023F3A8_code_8022EED0(s32 arg0, s8 *arg1)
{
    s32 *__base_D_800BC804;
  s32 __repair_temp_v1_2_wide_;
  s32 __repair_temp_v1_2_wide;
  s32 __repair_temp_v1_wide_;
  s32 __repair_temp_v1_wide;
  s32 temp_v0;
  s32 var_v0;
  s32 var_v0_3;
  s32 var_v1;
  s8 var_v0_2;
  u8 temp_v1;
  u8 temp_v1_2;
  if (arg0 & 0xFF)
  {
    temp_v0 = (*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134;
    *((s8 *) (((s8 *) (&D_800BC806)) + temp_v0)) = *(D_800BC807 + temp_v0);
    *(D_800BC807 + ((*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134)) = func_8023013C_code_8022EED0(*((u8 *) (((s8 *) inline_fn2()) + 0)), 0, ((s8 *) inline_fn2()) - 0x205);
    temp_v1 = *((D_800BB807 + 0x1000) + ((*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134));
    if (temp_v1 != 4)
    {
      __repair_temp_v1_wide_ = temp_v1;
      if (((s32) __repair_temp_v1_wide_) < 5)
      {
        __repair_temp_v1_wide = __repair_temp_v1_wide_;
        if (((s32) __repair_temp_v1_wide) < 3)
        {
          if (__repair_temp_v1_wide == 0) goto block_9;
          var_v0_2 = 2;
          goto block_27;
        }
        goto block_9;
      }
      var_v0_2 = 5;
      if (__repair_temp_v1_wide_ == 5)
      {
      goto block_27;
    }
      else {
        goto block_9;
      }}
    __base_D_800BC804 = &D_800BC804;
    *((s8 *) (((s8 *) (__base_D_800BC804)) + ((*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134))) = 0;
    var_v0_2 = 4;
    goto block_27;
  }
  block_9:
  if ((*((u8 *) (((s8 *) inline_fn2()) + 0xB))) != 0)
  {
    var_v1 = (*((u8 *) (((s8 *) inline_fn2()) + 0))) + 5;
    var_v0_3 = var_v1;
    if (var_v1 < 0)
    {
      do { __repair_temp_v1_2_wide = (*((u8 *) (((s8 *) inline_fn2()) + 0))); } while (0); var_v0_3 = __repair_temp_v1_2_wide + 8;
    }
  }
  else
  {
    var_v1 = (*((u8 *) (((s8 *) inline_fn2()) + 0))) + 3;
    if (var_v1 >= 0)
    {
      var_v0_3 = var_v1;
    }
    else
    {
      var_v0_3 = (*((u8 *) (((s8 *) inline_fn2()) + 0))) + 6;
    }
  }

  var_v0_3 &= 0x1FC;
  *((u8 *) (((s8 *) inline_fn2()) + 0)) = (u8) (var_v1 - var_v0_3);
  var_v0 = 0;
  if (!(arg0 & 0xFF))
  {
    var_v1 = (*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134;
    *((s8 *) (((s8 *) (&D_800BC806)) + var_v1)) = *(D_800BC807 + var_v1);
    *((D_800BC007 + 0x800) + ((*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134)) = func_8023013C_code_8022EED0(*((u8 *) (((s8 *) inline_fn2()) + 0)), 0, ((s8 *) inline_fn2()) - 0x205);
    temp_v1_2 = *(D_800BC807 + ((*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134));
    if (temp_v1_2 != 4)
    {
      __repair_temp_v1_2_wide_ = temp_v1_2;
      if (inline_fn(__repair_temp_v1_2_wide_) < 5)
      {
        do { __repair_temp_v1_2_wide = __repair_temp_v1_2_wide_; } while (0);
        if (((s32) __repair_temp_v1_2_wide) >= 3)
        {
          return 0;
        }
        if (__repair_temp_v1_2_wide == 0)
        {
          return 0;
        }
        var_v0_2 = 2;
        goto block_27;
      }
      var_v0_2 = 5;
      if (__repair_temp_v1_2_wide_ != 5)
      {
        return 0;
      }
      goto block_27;
    }
    *((s8 *) (((s8 *) (__base_D_800BC804)) + ((*((u8 *) (((s8 *) inline_fn2()) + 0))) * 0x134))) = 0;
    var_v0_2 = 4;
    goto block_27;
  }
  return var_v0;
  block_27:
  *arg1 = var_v0_2;
  return 1;
}
