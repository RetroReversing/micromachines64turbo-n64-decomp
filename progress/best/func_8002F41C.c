s32 func_8002F16C(s32);
s32 func_8002FCDC(s32, s32, s32, s32);
s32 func_80040638();
s32 func_800681C8(s32);
s32 func_800684A0();
s16 func_8006862C(s32);
extern s32 D_80093274;
extern s8 D_80093285;
extern u8 D_8009328D;
extern u8 D_8009328F;
extern void *D_80096A0C;
extern s32 D_800AD198;
extern s8 D_800AD1B0;
extern s32 D_800AD1B4;
extern s16 D_800AD1D0;
extern s16 D_800AD20C;
extern s8 D_80125014;
extern struct 
{
  s32 value;
} D_80125290;
extern struct 
{
  s32 value;
} D_801252EC;
extern struct 
{
  s32 value;
} D_801252F0;
extern struct 
{
  s16 value;
} D_802082C8;
typedef struct 
{
  u16 f0;
  u8 pad[14];
} Slot_802083F0;
extern Slot_802083F0 D_802083F0[];
inline static int inline_fn(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  return (((arg0 & 8) && (arg1 & 4)) && (arg2 & 2)) && (arg3 & 1);
}

s32 func_8002F41C(void)
{
  volatile u64 scratch;
  s32 var_v1;
  s32 temp_a1;
  s32 temp_s0;
  s32 var_s1;
  s32 var_v0;
  s32 var_v0_9;
  var_s1 = 0;
  func_8002F16C(func_800684A0());
  D_800AD20C = func_8006862C((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 9);
  func_800681C8((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 9);
  temp_s0 = D_800AD1B4;
  temp_a1 = temp_s0 ^ D_800AD198;
  D_800AD198 = temp_s0;
  if (D_8009328F != 0)
  {
    if (temp_s0 & 0x2000)
    {
      if (temp_s0 & 0x800)
      {
        do
        {
          D_801252F0.value -= 8;
        }
        while (0);
      }
      if ((temp_s0 & 0x400) != 0)
      {
        D_801252F0.value += 8;
      }
      if ((temp_s0 & 0x200) != 0)
      {
        D_801252EC.value += 0x20;
      }
      if ((temp_s0 & 0x100) != 0)
      {
        D_801252EC.value -= 0x20;
      }
      if ((temp_s0 & 0x10) != 0)
      {
        D_80125290.value += 0x14;
      }
      if ((temp_s0 & 0x20) != 0)
      {
        D_80125290.value -= 0x14;
      }
      if ((temp_s0 & 0x2000) != 0)
      {
        if (temp_s0 & 4)
        {
          var_v1 = 0;
          if (D_80093274 > 0)
          {
            var_v0_9 = 0 * 4;
            do
            {
              var_v1 += 1;
              D_802083F0[((var_v0_9 + var_v1) * 8) - var_v1].f0 = var_v1;
              var_v0_9 = var_v1 * 4;
            }
            while (var_v1 < D_80093274);
          }
          var_s1 = -1;
        }
        if ((temp_s0 & 0x2000) != 0)
        {
          if (temp_s0 & 8)
          {
            D_80125014 = 1;
          }
          if (temp_s0 & 0x2000)
          {
            if (temp_s0 & 1)
            {
              D_80125014 = 0;
            }
            if ((temp_s0 & 0x2000) && ((temp_a1 & temp_s0) & 2))
            {
              func_8002FCDC(0, 0, 0x80, 0);
              D_802082C8.value = D_802082C8.value == 0;
            }
          }
        }
      }
    }
    if (inline_fn(temp_s0, temp_s0, temp_s0, temp_s0))
    {
      func_80040638();
    }
  }
  var_v0 = var_s1;
  if (D_8009328D != 0)
  {
    if (func_800684A0() & 0x1000)
    {
      D_800AD1D0 = 0;
      D_80093285 = 1;
      D_800AD1B0 = 1;
      goto block_39;
    }
    var_v0 = var_s1;
    if (D_800AD1D0 == 0xE10)
    {
      D_80093285 = 1;
      block_39:
      var_v0 = -1;

    }
  }
  return var_v0;
}

