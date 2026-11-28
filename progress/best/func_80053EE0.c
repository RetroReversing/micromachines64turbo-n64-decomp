extern s32 D_800B8570;
extern s32 D_800B8580;
extern char D_800B8582[];
extern char D_800B8584[];
extern char D_800B8586[];
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 < arg1;
}

void func_80053EE0(s32 arg0)
{
  s32 *__base_D_800B8580;
  u8 sp[256];
  char sp12[0x2E];
  s16 temp_v1_2;
  s32 var_t2;
  s32 temp_a1;
  s32 var_a0;
  s32 var_a2;
  s32 var_a2_2;
  s32 var_a2_3;
  s32 var_t0;
  s32 var_t1;
  s32 var_v0;
  u16 *temp_v1_3;
  u16 temp_a0;
  void *temp_a1_2;
  void *temp_v1;
  var_t2 = 0;
  var_a2 = 0;
  var_v0 = 0 * 2;
  __repair_rows: {
    {
      temp_a1 = (var_v0 + var_a2) * 8;
      var_a2 += 1;
      do { if (((*(D_800B8584 + temp_a1)) != 0) && ((*((s16 *) (D_800B8586 + temp_a1))) == arg0))
      {
        temp_v1 = (var_t2 * 2) + sp;
        *((u16 *) (((char *) temp_v1) + 0)) = (u16) (*((u16 *) (D_800B8582 + temp_a1)));
        *((s16 *) (((char *) temp_v1) + 0x10)) = var_t2;
        var_t2 += 1;
      } } while (0);
      var_v0 = var_a2 * 2;
    }
  }
if (inline_fn(var_a2, 8)) goto __repair_rows;
  __base_D_800B8580 = &D_800B8580;
  do
  {
    var_t1 = 1;
    do
    {
      var_a2_2 = 0;
    }
    while (0);
    if ((var_t2 - 1) > 0)
    {
      do
      {
        temp_a1_2 = (var_a2_2 * 2) + sp;
        temp_v1_2 = *((s16 *) (((char *) temp_a1_2) + 0));
        if (temp_v1_2 > (*((s16 *) (((char *) temp_a1_2) + 2))))
        {
          *((s16 *) (((char *) temp_a1_2) + 0)) = *((s16 *) (((char *) temp_a1_2) + 2));
          *((s16 *) (((char *) temp_a1_2) + 2)) = temp_v1_2;
          temp_a0 = *((u16 *) (((char *) temp_a1_2) + 0x10));
          temp_v1_3 = sp12 + (var_a2_2 * 2);
          *((u16 *) (((char *) temp_a1_2) + 0x10)) = (u16) (*temp_v1_3);
          *temp_v1_3 = temp_a0;
          var_t1 = 0;
        }
        do
        {
          do
          {
            var_a2_2 += 1;
          }
          while (0);
        }
        while (0);
      }
      while (inline_fn(var_a2_2, var_t2 - 1));
    }
  }
  while (!(var_t1 & 0xFF));
  var_a0 = *__base_D_800B8580;
  var_a2_3 = 0;
  if (var_t2 > 0)
  {
    do
    {
      *(__base_D_800B8580 + ((*((s16 *) (((char *) ((var_a2_3 * 2) + sp)) + 0x10))) * 0x18)) = var_a0;
      var_a2_3 += 1;
      var_a0 += D_800B8570;
    }
    while (inline_fn(var_a2_3, var_t2));
  }
}

