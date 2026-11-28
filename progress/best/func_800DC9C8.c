s32 func_8005B7DC();
s32 func_8005CED0();
s32 func_800DD0DC();
s32 func_800DD890();
extern u8 D_80117439;
extern char D_80117458[];
extern char D_8011ACC0[];
inline static char *inline_fn(char *arg0)
{
  return ((char *) arg0) + 2;
}

void func_800DC9C8(void)
{
  s32 sentinel_neg0 = -2;
  u8 *__base_D_80117458;
  s32 __index_D_80117458;
  s32 temp_a0_2;
  s32 temp_a0_3;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_s1;
  s32 var_s3;
  int temp_s0;
  int temp_s0_2;
  int temp_v0;
  int temp_v0_2;
  s32 temp_v1;
  void *temp_a0;
  s32 temp;
  s32 temp2;
  __base_D_80117458 = 0;
  var_s3 = 0;
  var_s1 = 0;
  if (D_80117439 != 0)
  {
    do
    {
      u8 temp2;
      temp2 = (var_s1 & 0xFF) * 8;
      temp_a0 = temp2 + D_8011ACC0;
      temp2 = *((u8 *) (((char *) temp_a0) + 0));
      temp_v1 = temp2;
      if (temp_v1 != 0xFE)
      {
        if (temp_v1 != 1)
        {
          temp = (s32) temp_v1;
          if (temp < 2)
          {
              if (temp_v1 != 0)
          {
            var_s3 += 1;
          }
          else
          {
            temp_v0_2 = *((u16 *) (((char *) temp_a0) + 2));
            if ((((s16) temp_v0_2) != (-4)) && (((s16) temp_v0_2) != sentinel_neg0))
            {
              do { var_a0_2 = temp_v0_2 << 0x10;
              do
              {
                temp_a0_3 = var_a0_2 >> 0x10;
                temp_s0_2 = *((u16 *) inline_fn((temp_a0_3 * 0x24) + D_80117458));
                func_8005B7DC(temp_a0_3);
                var_a0_2 = temp_s0_2 << 0x10;
              }
              while (((s16) temp_s0_2) != sentinel_neg0);
              var_s3 += 1; } while (0);
            }
            else
            {
              var_s3 += 1;
            }
          }
          } else {
            if (temp_v1 != 2)
            {
              if (temp_v1 != 3)
              {
                var_s3 += 1;
              }
              else
              {
                func_800DD890(var_s1 & 0xFF);
                var_s3 += 1;
              }
            }
            else
            {
              temp_v0 = *((u16 *) (((char *) temp_a0) + 2));
              if ((((s16) temp_v0) != (-4)) && (((s16) temp_v0) != sentinel_neg0))
              {
                var_a0 = temp_v0 << 0x10;
                do
                {
                  temp_a0_2 = var_a0 >> 0x10;
                  __index_D_80117458 = temp_a0_2 * 0x24;
                  __base_D_80117458 = D_80117458;
                  temp_s0 = *((u16 *) (((char *) (__base_D_80117458 + __index_D_80117458)) + 2));
                  func_800DD0DC(temp_a0_2);
                  var_a0 = temp_s0 << 0x10;
                }
                while (((s16) temp_s0) != sentinel_neg0);
                var_s3 += 1;
              }
              else
              {
                var_s3 += 1;
              }
            }
          }
        }
        else
        {
          func_8005CED0(var_s1 & 0xFF);
          var_s3 += 1;
        }
      }
      var_s1 += 1;
    }
    while (((u32) (var_s3 & 0xFF)) < ((u8) D_80117439));
  }
}

