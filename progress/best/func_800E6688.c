s32 func_800E6300();
s32 func_800E6438();
extern u8 D_8012542D;
void func_800E6688(u8 *arg0)
{
  s16 var_a1;
  s16 var_a3;
  s16 var_s2;
  s32 temp_s1;
  s32 var_v0;
  u8 *temp_s3;
  u8 *var_a0;
  u8 *var_s0;
  s32 temp;
  s32 temp2;
  var_s0 = arg0;
  temp_s1 = func_800E6300();
  temp_s3 = var_s0;
  var_a0 = temp_s3;
  var_s2 = 0;
  var_a1 = 0;
  var_a3 = 0;
  if ((*temp_s3) != 0)
  {
    do
    {
      if ((*var_s0) == 0xA)
      {
        var_s2 = var_a1;
        func_800E6438(var_a0, var_a1, temp_s1 & 0xFFFF, var_a3, 0);
        var_a0 = var_s0 + 1;
        var_a3 = var_s2;
        D_8012542D += 1;
        var_a1 = 0;
      }
      else
      {
        var_a1 += 1;
      }
      var_s0 += 1;
    }
    while ((*var_s0) != 0);
  }
  if (var_s2 > (var_a1 + 1))
  {
    do
    {
      do
      {
        func_800E6438(var_a0, (s16) (var_a1 + 1), temp_s1 & 0xFFFF, var_a3, 1);
      }
      while (0);
    }
    while (0);
    ;
    if (1)
    {
      temp2 = temp_s1 & 0xFFFF;
      var_v0 = func_800E6300(temp_s3);
      func_800E6438(temp_s3, (unsigned char) var_s2, temp2, 0, 0);
    }
  }
  else
  {
    func_800E6438(var_a0, (s16) (var_a1 + 1), temp_s1 & 0xFFFF, var_a3, 1);
    temp_s1 = func_800E6300(temp_s3);
    func_800E6438(temp_s3, var_s2, temp_s1 & 0xFFFF, 0, 0);
  }
}

