void __osLeoResume();
s32 __osLeoAbnormalResume();
s32 osEPiRawStartDma();
extern s32 D_8009A610;
extern void *D_800CCC24;
typedef struct 
{
  s16 v;
} Field_s16;
typedef struct 
{
  s32 v;
} Field_s32;
typedef struct 
{
  u16 v;
} Field_u16;
typedef struct 
{
  u32 v;
} Field_u32;
s32 func_80083580(void)
{
  s32 size;
  s32 sp18;
  s32 temp_s2;
  s32 temp_v0_3;
  volatile unsigned int temp_v0_4;
  volatile unsigned int temp_v0_5;
  s32 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_3_2;
  u16 var_v0;
  u32 var_a0;
  void *temp_s0;
  void *temp_s1;
  s32 temp;
  temp = *((volatile s32 *) 0xA4600010);
  temp_s0 = D_800CCC24 + 0x14;
  sp18 = temp;
  temp_s1 = temp_s0 + ((((Field_u16 *) (((s8 *) D_800CCC24) + 0x1A))->v * 0x24) + 0x18);
  if (sp18 & 1)
  {
    ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0x1D;
    {
      s32 andMask = ~0x800;
      andMask &= D_8009A610; D_8009A610 = andMask;
    }
    __osLeoResume(temp_s0);
    return 1;
  }
  sp18 = *((volatile s32 *) 0xA4600010);
  if ((*((volatile s32 *) 0xA4600010)) & 3)
  {
    do
    {
      sp18 = *((volatile s32 *) 0xA4600010);
    }
    while ((*((volatile s32 *) 0xA4600010)) & 3);
  }
  temp_s2 = *((volatile s32 *) 0xA5000508);
  if (temp_s2 & 0x02000000)
  {
    (void) (&temp_v0_3);
    temp_v0_3 = *((volatile s32 *) 0xA4600010);
    sp18 = temp_v0_3;
    if (temp_v0_3 & 3)
    {
      do
      {
        temp_v0_4 = *((volatile s32 *) 0xA4600010);
        sp18 = temp_v0_4;
      }
      while (temp_v0_4 & 3);
    }
    *((volatile u32 *) 0xA5000510) = ((Field_s32 *) (((s8 *) temp_s0) + 0x10))->v | 0x01000000;
    ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0;
    return 0;
  }
  temp_v1 = ((Field_s32 *) (((s8 *) D_800CCC24) + 0x14))->v;
  if (temp_v1 != 2)
  {
    if (temp_s2 & 0x08000000)
    {
      temp_v0_5 = *((volatile s32 *) 0xA4600010);
      sp18 = temp_v0_5;
      if (temp_v0_5 & 3)
      {
        do
        {
          temp_v0_6 = *((volatile s32 *) 0xA4600010);
          sp18 = temp_v0_6;
        }
        while (temp_v0_6 & 3);
      }
      ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0x16;
      __osLeoResume();
      *((volatile s32 *) 0xA4600010) = 2;
      D_8009A610 |= 0x100401;
      return 1;
    }
    if (temp_v1 == 1)
    {
      if (temp_s2 & 0x40000000)
      {
        ((Field_s32 *) (((s8 *) temp_s1) + 4))->v = (s32) (((Field_s32 *) (((s8 *) temp_s1) + 4))->v + ((Field_s32 *) (((s8 *) temp_s1) + 0xC))->v);
        ((Field_s32 *) (((s8 *) temp_s0) + 8))->v = (unsigned char) ((s32) (((Field_s32 *) (((s8 *) temp_s0) + 8))->v + 1));
        osEPiRawStartDma(D_800CCC24, 1, 0x05000400, ((Field_s32 *) (((s8 *) temp_s1) + 4))->v, ((Field_s32 *) (((s8 *) temp_s1) + 0xC))->v);
        return 1;
      }
      var_v0 = 0x18;
      if ((((Field_s32 *) (((s8 *) temp_s0) + 8))->v + 1) == (((Field_u16 *) (((s8 *) temp_s0) + 4))->v * 0x55))
      {
        *((volatile s32 *) 0xA4600010) = 2;
        ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0;
        D_8009A610 |= 0x100401;
        __osLeoResume();
        return 1;
      }
      goto block_56;
    }
    var_v0 = 4;
    if (temp_v1 == 0)
    {
      if (((Field_u16 *) (((s8 *) temp_s0) + 4))->v == 3)
      {
        if ((((Field_u32 *) (((s8 *) temp_s1) + 0x10))->v + 0x11) < ((Field_s32 *) (((s8 *) temp_s0) + 8))->v)
        {
          ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0;
          goto block_57;
        }
        if (!(temp_s2 & 0x40000000))
        {
          var_v0 = 0x17;
          goto block_56;
        }
        goto block_30;
      }
      ((Field_s32 *) (((s8 *) temp_s1) + 4))->v = (s32) (((Field_s32 *) (((s8 *) temp_s1) + 4))->v + ((Field_s32 *) (((s8 *) temp_s1) + 0xC))->v);
      block_30:
      var_a0 = *((volatile u32 *) 0xA5000510);

      if (((var_a0 & 0x600000) == 0x600000) || (var_a0 & 0x02000000))
      {
        var_a0 = ((Field_u32 *) (((s8 *) temp_s1) + 0x10))->v;
        if (var_a0 >= 4U)
        {
          var_v0 = 0x17;
          if (((Field_u16 *) (((s8 *) temp_s0) + 4))->v == 3)
          {
            if (((Field_s32 *) (((s8 *) temp_s0) + 8))->v >= 0x53)
            {
              ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0x17;
              goto block_57;
            }
            goto block_37;
          }
          goto block_56;
        }
        *((s32 *) (((s8 *) ((var_a0 * 4) + temp_s1)) + 0x14)) = (s32) (((Field_s32 *) (((s8 *) temp_s0) + 8))->v + 1);
        block_37:
        ((Field_u32 *) (((s8 *) temp_s1) + 0x10))->v = (u32) (((Field_u32 *) (((s8 *) temp_s1) + 0x10))->v + 1);

        goto block_38;
      }
      block_38:
      if (temp_s2 & 0x10000000)
      {
        if ((((Field_s32 *) (((s8 *) temp_s0) + 8))->v + 1) != 0x58)
        {
          ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0x18;
          __osLeoAbnormalResume(var_a0, 2);
        }
        if (((Field_s32 *) (((s8 *) temp_s0) + 4))->v == 0x20000)
        {
          ((Field_s16 *) (((s8 *) temp_s0) + 6))->v = 1;
          ((Field_s32 *) (((s8 *) temp_s0) + 8))->v = -1;
          ((Field_s32 *) (((s8 *) temp_s0) + 0x40))->v = (s32) (((Field_s32 *) (((s8 *) temp_s0) + 0x40))->v - ((Field_s32 *) (((s8 *) temp_s0) + 0x48))->v);
          ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0x16;
        }
        else
        {
          do
          {
            (void) (&size);
            size = 2;
          }
          while (0);
          ((Field_s32 *) (((s8 *) D_800CCC24) + 0x14))->v = (*((volatile s32 *) 0xA4600010) = size);
          ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0;
          D_8009A610 |= 0x100401;
        }
        osEPiRawStartDma(D_800CCC24, 0, 0x05000000, ((Field_s32 *) (((s8 *) temp_s1) + 8))->v, ((Field_s32 *) (((s8 *) temp_s1) + 0xC))->v * 4);
        return 1;
      }

      if ((((Field_s32 *) (((s8 *) temp_s0) + 8))->v == (-1)) && (((Field_s32 *) (((s8 *) temp_s0) + 4))->v == 0x20001))
      {
        if (((Field_s32 *) (((s8 *) temp_s0) + 0x28))->v == 0)
        {
          temp_v1 = (u32) ((Field_s32 *) (((s8 *) temp_s0) + 0x20))->v;
          if (((((*((s32 *) (((s8 *) ((void *) temp_v1)) + 0))) | (*((s32 *) (((s8 *) ((void *) temp_v1)) + 4)))) | (*((s32 *) (((s8 *) ((void *) temp_v1)) + 8)))) | (*((s32 *) (((s8 *) ((void *) temp_v1)) + 0xC)))) != 0)
          {
            ((Field_s32 *) (((s8 *) temp_s0) + 0x18))->v = 0x17;
            goto block_57;
          }
        }
        ((Field_s32 *) (((s8 *) temp_s0) + 0x18))->v = 0;
        __osLeoResume();
        goto block_51;
      }
      block_51:
      temp_v1_3_2 = ((Field_s32 *) (((s8 *) temp_s0) + 8))->v + 1;

      ((Field_s32 *) (((s8 *) temp_s0) + 8))->v = temp_v1_3_2;
      if (temp_s2 & 0x40000000)
      {
        if (temp_v1_3_2 >= 0x55)
        {
          var_v0 = 0x18;
          goto block_56;
        }
        osEPiRawStartDma(D_800CCC24, 0, 0x05000400, ((Field_s32 *) (((s8 *) temp_s1) - -4))->v, ((Field_s32 *) (((s8 *) temp_s1) + 0xC))->v);
        ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = 0;
        return 1;
      }
      var_v0 = 0x18;
      if (temp_v1_3_2 < 0x55)
      {
        goto block_56;
      }
      goto block_58;
    }
    block_56:
    ((Field_s32 *) (((s8 *) temp_s1) + 0))->v = var_v0;

    block_57:
    __osLeoAbnormalResume();

    goto block_58;
  }
  block_58:
  return 1;

}

