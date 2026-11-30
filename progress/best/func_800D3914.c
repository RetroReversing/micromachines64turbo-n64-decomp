s32 func_800CEA20();
s32 func_800D759C(void *arg0, s32 arg1);
extern s32 D_80093264;
extern s32 D_80093274;
extern char D_800B8584[];
extern char D_800B8590[];

void func_800D3914(void *arg0)
{
  s16 temp_v0;
  s32 var_s0;
  void *var_a0;

  if (*((s16 *) (((char *) arg0) + 0x1C)) != 0)
    goto update_counter;

  var_s0 = *((s16 *) (((char *) arg0) + 0x1E));
  var_a0 = arg0 + 0xC;
  if (*(D_800B8584 + (var_s0 * 0x18)) == 0)
  {
    s32 count = D_80093274;
  loop_3:
    do
    {
      var_s0 += 1;
    }
    while (0);
    if (var_s0 != count)
    {
      if (*(D_800B8584 + (var_s0 * 0x18)) != 0)
      {
        var_a0 = arg0 + 0xC;
        goto block_6;
      }
      goto loop_3;
    }
    goto exhausted;
  }
block_6:
  *(s32 *) (D_800B8590 + (var_s0 * 0x18)) = func_800D759C(var_a0, var_s0);
  var_s0 += 1;
  if (var_s0 == D_80093274 || D_80093264 != 1)
  {
    s32 count = D_80093274;
    if (var_s0 < count)
    {
    loop_0:
      *(s32 *) (D_800B8590 + ((var_s0 * 2 + var_s0) * 8)) = 0;
      var_s0 += 1;
      if (var_s0 < count)
        goto loop_0;
    }
exhausted:
    func_800CEA20(arg0);
    return;
  }
  else
  {
    *((s16 *) (((char *) arg0) + 0x1C)) = 0;
  }
  *((s16 *) (((char *) arg0) + 0x1E)) = var_s0;

update_counter:
  temp_v0 = (u16) *((s16 *) (((char *) arg0) + 0x1C)) + 1;
  *((s16 *) (((char *) arg0) + 0x1C)) = temp_v0;
  if (temp_v0 == 0xA)
    *((s16 *) (((char *) arg0) + 0x1C)) = 0;
}
