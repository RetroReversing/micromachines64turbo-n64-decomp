s32 setRacerSlotData();
extern char D_3028070[];
extern s8 cameraOffsetIndex;
extern u8 D_802468BC[];
extern u8 D_802458BD[];
extern u8 D_802468BD[];
extern char D_802468BE[];
extern char D_802468BF[];
extern char D_802468C8[];
extern s32 D_8024C2E0;
extern char D_E09E028[];
extern char D_E09E0E8[];
extern char D_E09E230[];
extern char D_E09E2E0[];
extern char D_E09FA80[];
extern char D_E09FB30[];
inline static int inline_fn(char *arg0)
{
  return ((*arg0) * 0x4D0) + D_8024C2E0;
}

inline static int inline_fn2(s32 arg0)
{
  return (arg0 & 0xFF) * 0x4D0;
}

inline static int inline_fn23(int arg0, int arg1)
{
  return arg0 & arg1;
}

void func_802341DC_code_8022EED0(s32 arg0)
{
  char *__repair_addr;
  s32 loop_literal0;
  u8 *__base_D_802468BF;
  u8 *__base_D_802468BD;
  s32 *var_a1_2;
  s32 *var_a1;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 __repair_phase_temp_a0_3;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_s3;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a0; /* record live baseline */
  s32 var_a3;
  s32 var_s1;
  s32 var_v0;
  s32 var_v1;
  s32 idx_copy;
  void *temp_s0_2;
  __base_D_802468BF = 0;
  __base_D_802468BD = 0;
  cameraOffsetIndex = arg0;
  var_s1 = 0;
  temp_s3 = arg0 & 0xFF;
  do
  {
    var_v0 = var_s1 & 0xFF;
    if (var_v0 != temp_s3)
    {
      var_v1 = (u8) var_s1;
      if ((((u32) ((unsigned char) (arg0 - 2))) >= 2U) & (temp_s3 != 4))
      {
        var_a0 = var_v1 * 4;
        if ((((u32) ((unsigned char) (arg0 - 5))) >= 2U) && ((((((u32) ((var_s1 - 2) & 0xFF)) < 2U) | (var_v0 == 4)) && ((var_v1 = var_s1, 1))) || ((var_v1 = var_s1 & 0xFF, var_a0 = var_v1 * 4, idx_copy = var_v1, ((u32) ((var_s1 - 5) & 0xFF)) < 2U))))
        {
          __base_D_802468BF = D_802468BF;
          *(__base_D_802468BF + (var_v1 * 0x14)) = 0;
          var_s1 += 1;
        }
        else
        {
          goto block_8;
        }
      }
      else
      {
        var_a0 = var_v1 * 4;
        block_8:
        temp_a0 = (var_a0 + var_v1) * 4;

        *(D_802468BF + temp_a0) = 0;
        temp_s0_2 = ((((temp_a0 - var_v1) * 4) + var_v1) * 0x10) + D_8024C2E0;
        if ((*((s32 *) (D_802468C8 + temp_a0))) == D_3028070)
        {
          if ((*((s32 *) (((s8 *) temp_s0_2) + 0x3B0))) == D_E09E028)
          {
            setRacerSlotData(temp_s0_2, D_E09E0E8, 0);
          }
          if ((*((s32 *) (((s8 *) temp_s0_2) + 0x3B0))) == D_E09FA80)
          {
            var_a1 = D_E09FB30;
            {
              setRacerSlotData(temp_s0_2, var_a1, 0);
              goto block_16;
            }
          }
        }
        else
          if ((*((s32 *) (((s8 *) temp_s0_2) + 0x3B0))) == D_E09E230)
        {
          var_a1 = D_E09E2E0;
          block_15:
          setRacerSlotData(temp_s0_2, var_a1, 0);

        }
        goto block_16;
      }
    }
    else
    {
      block_16:
      var_s1 += 1;

    }
  }
  while ((var_s1 & 0xFF) != 0x16);
  __repair_phase_temp_a0_3 = arg0 & 0xFF;
  temp_v1 = __repair_phase_temp_a0_3 * 0x14;
  *(D_802468BF + temp_v1) = 1;
  temp_s0_2 = (__repair_phase_temp_a0_3 * 0x4D0) + D_8024C2E0;
  if ((*((s32 *) (D_802468C8 + temp_v1))) == D_3028070)
  {
    if (((u32) inline_fn23(arg0 - 7, 0xFF)) < 4U)
    {
      if ((*((s32 *) (((s8 *) temp_s0_2) + 0x3B0))) != D_E09FA80)
      {
        setRacerSlotData(temp_s0_2, D_E09FA80, 0);
      }
    }
    else
      if ((*((s32 *) (((s8 *) temp_s0_2) + 0x3B0))) != D_E09E028)
    {
      setRacerSlotData(temp_s0_2, D_E09E028, 0);
    }
  }
  else
    if ((*((s32 *) (((s8 *) temp_s0_2) + 0x3B0))) != D_E09E230)
  {
    setRacerSlotData(temp_s0_2, D_E09E230, 0);
  }
  var_s1 = 0;
  loop_literal0 = 0x16;
  do
  {
    do
    {
      var_v1 = var_s1 & 0xFF;
      __repair_phase_temp_a0_3 = (var_v1 * 5) * 4;
      idx_copy = var_v1;
      if ((*(D_802468BC + __repair_phase_temp_a0_3)) == 0xFA)
      {
        var_s1 += 1;
      }
      else
      {
        temp_v0 = var_s1 & 0xFF;
        if (var_v1 == (arg0 & 0xFF))
        {
          var_a3 = 0;
          if ((*(D_802468BD + __repair_phase_temp_a0_3)) != 0)
          {
            do
            {
              do
              {
                do
                {
                  do
                  {
                    do
                    {
                      do
                      {
                        __repair_phase_temp_a0_3 = idx_copy * 4;
                      }
                      while (0);
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
                do
                {
                  {
                    temp_a1 = (__repair_phase_temp_a0_3 + idx_copy) * 4;
                    *((s8 *) (((s8 *) (__repair_addr = (char *) ((((*((D_802468BD + 0x1) + temp_a1)) * 0x4D0) + D_8024C2E0) + ((var_a3 & 0xFF) * 0x4D0)))) + 0x3BE)) = 1;
                    do
                    {
                      var_a3 += 1;
                    }
                    while (0);
                    do
                    {
                      do
                      {
                        do
                        {
                          do
                          {
                            __repair_phase_temp_a0_3 = idx_copy * 4;
                          }
                          while (0);
                        }
                        while (0);
                      }
                      while (0);
                    }
                    while (0);
                  }
                }
                while ((var_a3 & 0xFF) != (*((D_802458BD + 0x1000) + temp_a1)));
                var_s1 += 1;
              }
              while (0);
            }
            while (0);
          }
          else
          {
            var_s1 += 1;
          }
        }
        else
        {
          do
          {
            var_a3 = 0;
          }
          while (0);
          idx_copy = temp_v0;
          var_v1 = ((temp_v0 * 4) + temp_v0) * 4; __repair_phase_temp_a0_3 = var_v1;
          __base_D_802468BD = D_802468BD;
          if ((*(__base_D_802468BD + __repair_phase_temp_a0_3)) != 0)
          {
 do { loop_goto_1: { do { do { do { do { temp_a1_2 = ((idx_copy * 4) + idx_copy) * 4; } while (0); } while (0); } while (0); } while (0); *((s8 *) (((s8 *) (inline_fn((D_802468BD + 0x1) + temp_a1_2) + inline_fn2(var_a3))) + 0x3BE)) = 0; do { var_a3 += 1; } while (0); } } while (0);
            if ((var_a3 & 0xFF) != (*(D_802468BD + temp_a1_2)))
            {
              goto loop_goto_1;
            }
          }
          var_s1 += 1;
        }
      }
      var_v1 = var_s1 & 0xFF;
    }
    while (var_v1 != 0x16);
  }
  while (0);
}
