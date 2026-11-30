s32 func_8004CD20(s32, s8 *, s32, s32, s32, s32);
extern f32 D_80026C40;
extern f64 D_80026C48;
extern f64 D_80026C50;
extern f64 D_80026C58;
extern char D_80095C3C[];
extern char D_80095C68[];
s32 func_8004CE80(f32 arg0, s8 *arg1, s32 arg2, s32 arg3)
{
  char *__base_D_80095C3C;
  f64 temp_ft0;
  f64 var_fv1;
  s32 *temp_v0_2;
  s32 temp_v1;
  s32 var_a0;
  s32 var_a3;
  s32 var_s0;
  s32 var_s1;
  s32 var_s3;
  s32 var_v1;
  var_s1 = arg2;
  var_s3 = arg3;
  if (arg0 < 0.0f) {
    if (((s32) arg0) == 0) {
      var_s0 = func_8004CD20(0, arg1, var_s1 & 0xff, 0xA, 0, 1);
    } else {
      var_s0 = func_8004CD20((s32) arg0, arg1, var_s1 & 0xff, 0xA, 0, 0);
    }
  } else {
    var_s0 = func_8004CD20((s32) arg0, arg1, var_s1 & 0xff, 0xA, 0, 0);
  }
  do { temp_v1 = var_s1 - var_s0; } while (0);
  do { arg1 += var_s0 & 0xff; } while (0);
  var_s1 = temp_v1;
  if ((var_s3 & 0xff) && (var_s1 & 0xff)) {
    *arg1 = 0x2E;
    arg1 += 1;
    do { var_s0 += 1; } while (0);
    var_s1 = temp_v1 - 1;
  }
  var_v1 = (s32) (arg0 * D_80026C40);
  if (var_v1 < 0) {
    var_v1 = -var_v1;
  }
  do {
    temp_ft0 = ((f64) (var_v1 & 0xFFFF) / D_80026C48) + (*((f64 *) (D_80095C68 + ((var_a0 = var_s3 & 0xff) * 8))));
  } while (0);
  __base_D_80095C3C = D_80095C3C;
  temp_v0_2 = (var_a0 * 4) + __base_D_80095C3C;
  var_fv1 = temp_ft0 * ((f64) (*temp_v0_2));
  if ((*temp_v0_2) < 0) {
    var_fv1 = temp_ft0 * (var_fv1 + D_80026C50);
  }
  if (!(D_80026C58 <= var_fv1)) {
    var_a0 = (s32) var_fv1;
    var_a3 = var_s3 << 0x18;
  } else {
    var_a0 = (s32) (var_fv1 - D_80026C58); var_a0 = var_a0 | 0x80000000;
    var_a3 = var_s3 << 0x18;
  }
  return (var_s0 + func_8004CD20(var_a0, arg1, var_s1 & 0xff, var_a3 >> 0x18, 1, 0)) & 0xff;
}
