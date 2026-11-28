s32 func_80049630(s32, s32);
s32 func_8006FEBC(void *);
extern s32 D_80093274;
extern s32 D_801E5280[][8];
extern s32 D_8020827C[];
extern s32 D_80208280[];
inline static char *inline_fn()
{
  return (char *) (&D_801E5280);
}

void func_80070104(void *arg0)
{
  s32 temp_s2;
  s32 var_s0;
  s32 *var_v0;
  s32 temp;
  s32 dist;
  s32 adj;
  temp_s2 = *((s16 *) (((char *) arg0) + 0x216));
  for (var_s0 = 0; var_s0 < D_80093274; var_s0++)
  {
    if (var_s0 == temp_s2)
    {
      continue;
    }
    if (var_s0 < temp_s2)
    {
      var_v0 = (s32 *) (inline_fn() + ((var_s0 * (sizeof(D_801E5280[0]))) + (temp_s2 * (sizeof(D_801E5280[0][0])))));
    }
    else
    {
      var_v0 = &D_801E5280[temp_s2][var_s0];
    }
    if (((*var_v0) < 0x64) && ((*((s16 *) (((char *) arg0) + 0x260))) == 0))
    {
      temp = var_s0 * 0x270;
      dist = func_80049630((*((s32 *) (((s8 *) D_8020827C) + temp))) - (*((s32 *) (((char *) arg0) + 0xD4))), (*((s32 *) (((s8 *) D_80208280) + temp))) - (*((s32 *) (((char *) arg0) + 0xD8))));
      adj = (*((s16 *) (((char *) arg0) + 0xCE))) - 0x400;
      if (((u32) (((dist - adj) & 0xFFF) - 0x31D)) < 0x9C6U)
      {
        func_8006FEBC(arg0);
      }
    }
  }

}

