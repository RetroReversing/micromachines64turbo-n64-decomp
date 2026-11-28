f32 func_80075A30(f32);
f32 func_80076950(f32);
extern f64 D_80026AE0;
extern f64 D_80026AE8;
extern f32 D_80026AF0;
extern f32 D_80026AF4;
void func_80046F6C(s32 arg0, s32 arg1, void *arg2)
{
  f32 k_100p0;
  f32 sp20[3];
  f32 temp_fs0;
  f32 temp_fs0_2;
  volatile unsigned char pad;
  f32 temp_fs1;
  f32 temp_fs1_2;
  f32 temp_fs2_2;
  f32 temp_fs4;
  f32 temp_ft1;
  f32 temp_ft2;
  f32 temp_fv0;
  f32 temp_fv1;
  f64 temp_fs2;
  f64 temp_fs3;
  f64 temp;
  f64 temp2;
  temp2 = (f64) ((f32) arg0);
  temp_fs3 = D_80026AE0; temp = temp2 * temp_fs3;
  temp_fs2 = D_80026AE8;
  temp_fs0 = (f32) (temp / temp_fs2);
  do
  {
    do
    {
      temp_fs1 = func_80076950(temp_fs0);
    }
    while (0);
  }
  while (0);
  temp_fs4 = func_80075A30(temp_fs0);
  temp_fs0_2 = (f32) ((((f64) ((f32) arg1)) * temp_fs3) / temp_fs2);
  temp_fs2_2 = func_80076950(temp_fs0_2);
  temp_fv0 = func_80075A30(temp_fs0_2);
  sp20[0] = 0.0f;
  sp20[1] = D_80026AF0;
  sp20[2] = 0.0f;
  (void) (&temp_ft2);
  temp_ft2 = sp20[0];
  (void) (&temp_ft1);
  temp_ft1 = (-temp_fs4) - (temp_fs1 * temp_ft2);
  temp_fs1_2 = (-temp_fs1) + (temp_fs4 * temp_ft2);
  sp20[2] = temp_fs1_2; temp_fv1 = (temp_fv0 * temp_ft2) - (temp_fs2_2 * temp_ft1);
  sp20[0] = temp_fv1; sp20[1] = (temp_fs2_2 * temp_ft2) + (temp_fv0 * temp_ft1);
  k_100p0 = D_80026AF4;
  *((s8 *) (((s8 *) arg2) + 8)) = (s8) ((s32) ((-temp_fv1) * k_100p0));
  *((s8 *) (((s8 *) arg2) + 9)) = (s8) ((s32) ((-sp20[1]) * k_100p0));
  *((s8 *) (((s8 *) arg2) + 0xA)) = (s8) ((s32) ((-sp20[2]) * k_100p0));
}

