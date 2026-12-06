extern u8 D_800B3880[];
extern u8 D_800B3882[];
extern u8 D_800B3884[];
s32 func_8004ADC0();
s32 func_8004C5F0();
extern f32 D_80026C38;
extern s32 D_800B3810;
extern u8 D_800B3888[];
extern char D_800B388A[];
extern char D_800B388C[];
extern char D_800B388E[];
extern char D_800B3890[];
extern char D_800B3898[];
extern char D_800B389A[];
extern s32 D_800B3BF0;
s32 func_8004C0B8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4)
{
  u32 guard_value;
    char *__base_D_800B388A;
  s16 __repair_narrow_0;
  s16 __repair_narrow_1;
  f32 sp10[48];
  volatile long spD0;
  f32 spD8[50];
  u8 sp1A0[0xC0];
  volatile long sp260;
  u8 sp268[0xC8];
  s32 sp330[4];
  s32 sp340[4];
  s32 sp350[4];
  s32 sp360[4];
  f32 temp_fv1_2;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_a1;
  s32 temp_fv1;
  s32 temp_t2;
  s32 temp_t3;
  s32 temp_v0;
  s32 temp_v0_3;
  s32 temp_v1_2;
  s32 prev_s3;
  u8 var_a2;
  s32 var_s3;
  s32 var_v0_4;
  s32 var_a3;
  void *temp_v1;
  var_s3 = 0;
  spD0 = 4;
  spD8[0] = (f32) (*((s16 *) (((char *) arg0) + 0)));
  spD8[1] = (f32) (*((s16 *) (((char *) arg0) + 2)));
  spD8[2] = (f32) (*((s16 *) (((char *) arg0) + 4)));
  spD8[3] = (f32) (*((s16 *) (((char *) arg1) + 0)));
  spD8[4] = (f32) (*((s16 *) (((char *) arg1) + 2)));
  spD8[5] = (f32) (*((s16 *) (((char *) arg1) + 4)));
  spD8[6] = (f32) (*((s16 *) (((char *) arg3) + 0)));
  spD8[7] = (f32) (*((s16 *) (((char *) arg3) + 2)));
  spD8[8] = (f32) (*((s16 *) (((char *) arg3) + 4)));
  spD8[9] = (f32) (*((s16 *) (((char *) arg2) + 0)));
  spD8[10] = (f32) (*((s16 *) (((char *) arg2) + 2)));
  var_s3 = 0;
  spD8[11] = (f32) (*((s16 *) (((char *) arg2) + 4)));
  func_8004ADC0(arg0, sp330);
  func_8004ADC0(arg1, sp340);
  func_8004ADC0(arg2, sp350);
  func_8004ADC0(arg3, sp360);
  sp10[0] = (f32) sp330[0];
  sp10[1] = (f32) sp330[1];
  sp10[2] = (f32) sp330[2];
  sp10[3] = (f32) sp340[0];
  sp10[4] = (f32) sp340[1];
  sp10[5] = (f32) sp340[2];
  sp10[6] = (f32) sp360[0];
  sp10[7] = (f32) sp360[1];
  sp10[8] = (f32) sp360[2];
  sp10[9] = (f32) sp350[0];
  sp10[10] = (f32) sp350[1];
  sp10[11] = (f32) sp350[2];
  if (!(func_8004C5F0(sp10, spD8, sp1A0, sp268) & 0xFF)) {
      return 0;
  }
  guard_value = (var_s3 < sp260);
  var_a3 = 0;
  if (guard_value)
  {
      do
      { temp_t3 = ((s32) D_800B3BF0) / 2; temp_t2 = ((s32) D_800B3810) / 2;
        temp_a1 = ((((var_s3 * 2) + var_s3) * 4) - var_s3) * 4;
        temp_v1_2 = (var_a3 * 0xC); temp_v1 = sp268 + temp_v1_2;
        __repair_narrow_0 = (s16) ((s32) (*((f32 *) (((char *) temp_v1) + 0))));
        *((s16 *) (D_800B3880 + temp_a1)) = __repair_narrow_0;
        __repair_narrow_1 = (s16) ((s32) (*((f32 *) (((char *) temp_v1) + 4))));
        *((s16 *) (D_800B3882 + temp_a1)) = __repair_narrow_1;
        temp_fv1 = (s32) (*((f32 *) (((char *) temp_v1) + 8)));
        *((s16 *) (D_800B3884 + temp_a1)) = (s16) temp_fv1;
        do { var_a2 = 1; } while (0);
        if (var_a3 > 0)
        {
          prev_s3 = var_s3 - 1;
          temp_a0 = ((((prev_s3 * 2) + prev_s3) * 4) - prev_s3) * 4;
          if ((*((s16 *) (D_800B3880 + temp_a1))) == (*((s16 *) (D_800B3880 + temp_a0))))
          {
            if (((*((s16 *) (D_800B3882 + temp_a1))) == (*((s16 *) (D_800B3882 + temp_a0)))))
            {
              var_a2 = ((s16) temp_fv1) != (*(s16 *)(D_800B3884 + temp_a0));
            }
          }
          if (var_a3 == (sp260 - 1))
          {
            temp_a0_2 = var_s3 * 0x2C;
            if ((*((s16 *) (D_800B3880 + temp_a0_2))) == (*(s16 *)(D_800B3880 + 0)))
            {
              if ((*((s16 *) (D_800B3882 + temp_a0_2))) == (*(s16 *)(D_800B3880 + 2)))
              {
                if (*((s16 *) (D_800B3884 + temp_a0_2)) == *(s16 *)(D_800B3880 + 4)) var_a2 = 0;
                goto block_11;
              }
            }
          }
        }
        else
        {
          block_11:
          ;
        }
        if ((var_a2 & 0xFF) != 0)
        {
          void *temp_a0_3_2 = (void *)(s32)var_a3;
          temp_a0_3_2 = (sp1A0 + ((s32)temp_a0_3_2 * 0xC));
          temp_fv1_2 = *((f32 *) (((char *) temp_a0_3_2) + 8));
          if ((256.0f) <= temp_fv1_2)
          {
            s32 off = var_s3 * 0x2C;
            s32 *dst = (s32 *)(D_800B3888 + off);
            (void)dst;
            *((s32 *) (D_800B3888 + (var_s3 * 0x2C))) = (s32) ((((*((f32 *) (((char *) temp_a0_3_2) + 0))) * (256.0f)) / temp_fv1_2) + ((f32) temp_t3));
            *((s32 *) (D_800B388C + (var_s3 * 0x2C))) = (s32) ((((*((f32 *) (((char *) temp_a0_3_2) + 4))) * (256.0f)) / (*((f32 *) (((char *) temp_a0_3_2) + 8)))) + ((f32) temp_t2));
            *((s32 *) (D_800B3890 + (var_s3 * 0x2C))) = (s32) (*((f32 *) (((char *) temp_a0_3_2) + 8)));
            var_v0_4 = var_s3 * 2;
          }
          else
          {
            s32 temp_v1_2 = var_s3 * 0x2C;
            temp_a0_3_2 = (void *)(s32)var_a3;
            temp_a0_3_2 = (sp1A0 + ((s32)temp_a0_3_2 * 0xC));
            *((s32 *) (D_800B3888 + temp_v1_2)) = (s32) (((f32) temp_t3) + (*((f32 *) (((char *) temp_a0_3_2) + 0))));
            *((s32 *) (D_800B388C + temp_v1_2)) = (s32) (((f32) temp_t2) + (*((f32 *) (((char *) temp_a0_3_2) + 4))));
            *((s32 *) (D_800B3890 + temp_v1_2)) = (s32) (*((f32 *) (((char *) temp_a0_3_2) + 8)));
            var_v0_4 = var_s3 * 2;
          }
          temp_v0_3 = (((var_v0_4 + var_s3) * 4) - var_s3) * 4;
          __base_D_800B388A = D_800B388A;
          *((s16 *) (D_800B3898 + temp_v0_3)) = *((u16 *) (__base_D_800B388A + temp_v0_3));
          *((s16 *) (D_800B389A + temp_v0_3)) = *((u16 *) (D_800B388E + temp_v0_3));
          arg4[var_s3] = (s32)(D_800B3880 + temp_v0_3);
          var_s3 += 1;
        }
        var_a3 += 1;
      }
      while (var_a3 < sp260);
  }
  return var_s3;
}
