inline static u16 __repair_inline(u16 a)
{
  return a;
}

extern s32 D_800B2830;
extern s32 D_800B2CB8;
extern s32 D_800B2CBA;
inline static u16 inline_fn(u16 *arg0)
{
  return *arg0;
}

void func_80040C44(void)
{
  s32 temp_a3;
  u16 *temp_a2;
  s32 var_t1;
  u16 *temp_v1;
  u16 temp_v1_2;
  s32 temp;
  s32 *temp2;
  int temp3;
  int temp4;
  var_t1 = 0;
  do
  {
    {
      s32 __repair_value;
      __repair_value = var_t1 * 2; temp = __repair_value;
    }
    temp_a3 = temp;
    temp_v1 = temp_a3 + (&D_800B2830);
    *temp_v1 += 0x22;
    temp_a2 = temp_a3 + (((char *) (&D_800B2830)) + 2);
    *temp_a2 = 0x8000;
    temp2 = (s32 *) (temp_a3 + (&D_800B2CB8));
    temp_v1_2 = __repair_inline(*temp_v1);
    temp4 = (*temp_v1) & 0x1F;
    temp3 = (temp_v1_2) >> 9;
    *temp2 = ((temp_v1_2) >> 0xF) | (((temp4 << 0xB) | ((temp_v1_2) & 0x3E0)) | (temp3 & 0x3E));
    temp_v1_2 = *temp_a2;
    *((s16 *) (temp_a3 + (&D_800B2CBA))) = ((temp_v1_2) >> 0xF) | ((((({ inline_fn(temp_a2); }) & 0x1F) << 0xB) | (((temp_v1_2) >> 9) & 0x3E)) | ((temp_v1_2) & 0x3E0));
    var_t1 += 2;
  }
  while (var_t1 < 0x10);
}

