s32 func_800588E4(s32);
s32 func_80059094();
s32 func_80059360(void *, s32);
s8 func_800F55B8_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010824C;
void func_800FF7E8_code_800F784C(void)
{
  s32 temp_a0;
  
s32 __repair_phase_temp_a0_3;
  s32 temp_a0_5;
  
  s32 temp_a0_7;
  
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_v1_4;
  s32 temp_v1_6;
  s32 var_s1;
  s32 var_v0;
s32 __repair_phase_var_v0;
  s32 temp_v1;
  u8 temp_v1_2;
  u8 temp_v1_8;
  void *temp_a0_2;
  void *temp_a0_4;
  void *temp_a1;
  void *temp_a1_2;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_3;
  void *temp_v1_5;
  void *temp_v1_7;
  void *temp_v1_9;
  void *var_a0;
void *__repair_phase_var_a0;
  void *var_a0_2;
  s32 temp;
  if (D_8010824C == 0)
  {
    temp_v1 = *((u8 *) (((char *) D_80096A0C) + 0x70));
    temp = (s32) temp_v1;
    if (temp >= 2)
    {
      if (((s32) temp_v1) < 5)
      {
        temp_v1_7 = D_80096A0C;
        if (((s32) (*((u8 *) (((char *) D_80096A0C) + 0x6E)))) > 0)
        {
          var_s1 = 0;
          for (;;)
          {
          temp_v1_8 = *((u8 *) (((char *) temp_v1_7) + 0x6F));

          if (temp_v1_8 != 1)
          {
            temp_s0 = var_s1 * 0x10;
            if (temp_v1_8 != 3)
            {
              goto block_16;
            }
            else
            {
              temp_a1 = D_80096A0C + temp_s0;
              { void *__fence_temp_a1; do { __fence_temp_a1 = temp_a1; } while (0); temp_v1_9 = ((*((u8 *) (((char *) D_80096A0C) + 0x72))) * 4) + (D_80096A0C + ((*((u8 *) (((char *) __fence_temp_a1) + 0x298A))) * 0x510)); }
              temp_a0_5 = *((s32 *) (((char *) temp_a1) + 0x2984));
              if (temp_a0_5 < (*((s32 *) (((char *) temp_v1_9) + 0x160))))
              {
                temp_s0 = temp_a0_5;
                *((s32 *) (((char *) temp_v1_9) + 0x160)) = temp_s0;
                *((s8 *) (((char *) ((D_80096A0C + ((*((u8 *) (((char *) (D_80096A0C + temp_s0)) + 0x298A))) * 0x510)) - (-(*((u8 *) (((char *) D_80096A0C) + 0x72)))))) + 0x38F)) = func_800F55B8_code_800F4F08(temp_s0, temp_a1);
                temp_v1_10 = D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6);
                temp_s0 = *((s32 *) (((char *) (D_80096A0C + temp_s0)) + 0x2984));
                if (temp_s0 < (*((s32 *) (((char *) temp_v1_10) + 0x2A10))))
                {
                  *((s32 *) (((char *) temp_v1_10) + 0x2A10)) = temp_s0;
                  temp_s0 = func_800588E4(var_s1);
                  var_a0_2 = (((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6) + D_80096A0C) + 0x2A14;
                  goto block_15;
                }
              }
              goto block_16;
            }
          }
          else
          {
            temp_s0_2 = var_s1 * 0x10;
            temp_a1_2 = D_80096A0C + temp_s0_2;
            temp_v1_11 = ((*((u8 *) (((char *) D_80096A0C) + 0x72))) * 4) + (D_80096A0C + ((*((u8 *) (((char *) temp_a1_2) + 0x298A))) * 0x510));
            temp_a0_7 = *((s32 *) (((char *) temp_a1_2) + 0x2980));
            if (temp_a0_7 < (*((s32 *) (((char *) temp_v1_11) + 0xB4))))
            {
              *((s32 *) (((char *) temp_v1_11) + 0xB4)) = temp_a0_7;
              *((s8 *) (((char *) ((D_80096A0C + ((*((u8 *) (((char *) (D_80096A0C + temp_s0_2)) + 0x298A))) * 0x510)) + (*((u8 *) (((char *) D_80096A0C) + 0x72))))) + 0x364)) = func_800F55B8_code_800F4F08(temp_a0_7, temp_a1_2);
              temp_v1_12 = D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6);
              temp_a0 = *((s32 *) (((char *) (D_80096A0C + temp_s0_2)) + 0x2980));
              if (temp_a0 < (*((s32 *) (((char *) temp_v1_12) + 0x2A00))))
              {
                *((s32 *) (((char *) temp_v1_12) + 0x2A00)) = temp_a0;
                temp_s0 = func_800588E4(var_s1);
                var_a0_2 = (((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6) + D_80096A0C) + 0x2A04;
                block_15:
                func_80059360(var_a0_2, temp_s0);

              }
            }
            block_16:
            var_s1 += 1;

          }
          if (var_s1 < ((s32) (*((u8 *) (((char *) D_80096A0C) + 0x6E)))))
          {
            continue;
          }
          break;
          }
        }
      }
      else
        if (temp_v1 != 0xB)
      {
      }
      else
      {
        temp_v1_2 = *((u8 *) (((char *) D_80096A0C) + 0x6F));
        switch (temp_v1_2)
        {
          case 1:
            temp_v1_5 = ((*((u8 *) (((char *) D_80096A0C) + 0x72))) * 4) + (D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x298A))) * 0x510));
            temp_a0 = *((s32 *) (((char *) D_80096A0C) + 0x2980));
            if (temp_a0 < (*((s32 *) (((char *) temp_v1_5) + 0x20C))))
          {
            *((s32 *) (((char *) temp_v1_5) + 0x20C)) = temp_a0;
            *((s8 *) (((char *) ((D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x298A))) * 0x510)) + (*((u8 *) (((char *) D_80096A0C) + 0x72))))) + 0x3BA)) = func_800F55B8_code_800F4F08(temp_a0);
            if (1)
            {
              temp_a0_4 = D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6);
              __repair_phase_temp_a0_3 = *((s32 *) (((char *) D_80096A0C) + 0x2980));
              if (__repair_phase_temp_a0_3 < (*((s32 *) (((char *) temp_a0_4) + 0x2A20))))
              {
                *((s32 *) (((char *) temp_a0_4) + 0x2A20)) = __repair_phase_temp_a0_3;
                __repair_phase_var_v0 = func_800588E4(0);
                var_a0 = (((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6) + D_80096A0C) + 0x2A24;
                func_80059360(var_a0, __repair_phase_var_v0);
              }
            }
          }
            break;

          case 3:
            temp_v1_3 = ((*((u8 *) (((char *) D_80096A0C) + 0x72))) * 4) + (D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x298A))) * 0x510));
            temp_a0 = *((s32 *) (((char *) D_80096A0C) + 0x2984));
            if (temp_a0 < (*((s32 *) (((char *) temp_v1_3) + 0x2B8))))
          {
            *((s32 *) (((char *) temp_v1_3) + 0x2B8)) = temp_a0;
            *((s8 *) (((char *) ((D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x298A))) * 0x510)) + (*((u8 *) (((char *) D_80096A0C) + 0x72))))) + 0x3E5)) = func_800F55B8_code_800F4F08(temp_a0);
            temp_a0_2 = D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6);
            temp_v1_4 = *((s32 *) (((char *) D_80096A0C) + 0x2984));
            if (temp_v1_4 < (*((s32 *) (((char *) temp_a0_2) + 0x2A30))))
            {
              *((s32 *) (((char *) temp_a0_2) + 0x2A30)) = temp_v1_4;
              var_v0 = func_800588E4(0);
              __repair_phase_var_a0 = (((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6) + D_80096A0C) + 0x2A34;
              func_80059360(__repair_phase_var_a0, var_v0);
            }
          }
            break;

        }

      }
    }
  }
  func_80059094();
}

