s32 func_80049630();
s32 func_8006FEBC();
extern s32 D_80093274;
extern char D_801E5280[];
extern char D_8020827C[];
extern char D_80208280[];
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_80070104(void *arg0)
{
  u8 *__base_D_801E5280;
  s32 __index_D_801E5280;
  s32 temp_s2;
  s32 *var_v0;
  s32 temp_s5;
  s32 temp_v0;
  s32 var_s0;
  void *temp_s4;
  s32 temp;
  temp_s2 = *((s16 *) (((char *) arg0) + 0x216));
  var_s0 = 0;
  if (var_s0 < D_80093274)
  {
    temp_s4 = (temp_s2 << 5) + D_801E5280;
    temp_s5 = temp_s2 * 4;
    do
    {
      if (var_s0 != temp_s2)
      {
        if (var_s0 < temp_s2)
        {
          __index_D_801E5280 = var_s0 << 5;
          do { do { __base_D_801E5280 = D_801E5280; } while (0); } while (0);
          temp = (__index_D_801E5280) + (temp_s5);
          var_v0 = temp + __base_D_801E5280;
        }
        else
        {
          var_v0 = (void *) ((var_s0 * 4) + ((s32) temp_s4));
        }
        if (((*var_v0) < 0x64) && ((*((s16 *) (((char *) arg0) + 0x260))) == 0))
        {
          temp_v0 = var_s0 * 0x270;
          if (((u32) (((func_80049630((*((s32 *) (D_8020827C + temp_v0))) - (*((s32 *) (((char *) arg0) + 0xD4))), (*((s32 *) (D_80208280 + temp_v0))) - (*((s32 *) (((char *) arg0) + 0xD8)))) - inline_fn((*((s16 *) (((char *) arg0) + 0xCE))) - 0x400)) & 0xFFF) - 0x31D)) < 0x9C6U)
          {
            func_8006FEBC(arg0);
          }
        }
      }
      var_s0 += 1;
    }
    while (var_s0 < D_80093274);
  }
}

