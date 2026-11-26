s32 func_800CEA20();
s32 func_800D759C();
extern s32 D_80093264;
extern s32 D_80093274;
extern char D_800B8584[];
extern char D_800B8590[];
void func_800D3914(void *arg0)
{
  s16 temp_v0;
  s32 var_s0;
  int var_s0_2;
  s32 var_v0;
  void *var_a0;
  s32 temp;
  if ((*((s16 *) (((char *) arg0) + 0x1C))) == 0)
  {
    var_s0 = *((s16 *) (((char *) arg0) + 0x1E));
    var_a0 = arg0 + 0xC;
    if ((*(D_800B8584 + (var_s0 * 0x18))) == 0)
    {
      loop_3:
      do
      {
        var_s0 += 1;
      }
      while (0);

      if (var_s0 != D_80093274)
      {
        if ((*(D_800B8584 + (var_s0 * 0x18))) != 0)
        {
          var_a0 = arg0 + 0xC;
          goto block_6;
        }
        goto loop_3;
      }
      goto block_12;
    }
    block_6:
    *((s32 *) (D_800B8590 + (var_s0 * 0x18))) = func_800D759C(var_a0);

    var_s0_2 = var_s0 + 1;
    if (var_s0_2 != D_80093274)
    {
      if (D_80093264 == 1)
      {
        *((s16 *) (((char *) arg0) + 0x1E)) = var_s0_2;
        *((s16 *) (((char *) arg0) + 0x1C)) = 0;
        goto block_14;
      }
      goto block_10;
    }
    block_10:
    if (var_s0_2 < D_80093274)
    {
      var_v0 = var_s0_2 * 2;
      loop_0:
      {
        temp = (var_v0 + var_s0_2) * 8;
        *((s32 *) (D_800B8590 + temp)) = 0;
        do
        {
          var_s0_2 += 1;
        }
        while (0);
        var_v0 = var_s0_2 * 2;
      }

      if (var_s0_2 < D_80093274)
      {
        goto loop_0;
      }
    }

    block_12:
    func_800CEA20(arg0);

    return;
  }
  block_14:
  temp_v0 = ((u16) (*((s16 *) (((char *) arg0) + 0x1C)))) + 1;

  *((s16 *) (((char *) arg0) + 0x1C)) = temp_v0;
  if (temp_v0 == 0xA)
  {
    *((s16 *) (((char *) arg0) + 0x1C)) = 0;
  }
}

