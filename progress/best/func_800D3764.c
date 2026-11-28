extern s32 D_80094288;
extern u8 D_800FFC8C;
extern s32 D_80220904;
extern s32 D_80220914;
extern s32 D_80220924;
typedef struct 
{
  s32 m0;
  char pad4[0xC];
} IndexedRow;
extern IndexedRow D_8021FCB4[];
void func_800D3764(void)
{
  s32 __repair_entry___repair_phase_temp_a1_3;
  s32 temp_a1;
  s32 key;
  s32 temp_a1_b1;
  s32 temp_a1_3;
  s32 __repair_phase_temp_a1_3;
  s32 temp_a1_4;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 var_v1_4;
  u8 temp_v0;
  s32 temp;
  if (D_800FFC8C != 7)
  {
    temp_a1_3 = (s32) D_800FFC8C;
    if (temp_a1_3 >= 8)
    {
      switch (D_800FFC8C)
      {
        case 0xE:
          var_v1_2 = D_80094288;
          if (1 != 0)
        {
          {
            {
              {
                key = temp_a1;
              }
            }
          }
          temp_a1 = (var_v1_2 & 0xFFu) + 0x16;
          do
          {
            {
              {
                D_8021FCB4[var_v1_2].m0 = D_80220924;
              }
              {
                {
                  var_v1_2 += 1;
                }
              }
            }
          }
          while (var_v1_2 < key);
        }
          break;

        case 0x15:
          var_v1 = D_80094288;
          if (1 != 0)
        {
          temp_a1_b1 = var_v1 + 0x16;
          do
          {
            do { do { D_8021FCB4[var_v1].m0 = D_80220914; } while (0); } while (0);
            do { do { var_v1 += 1; } while (0); } while (0);
          }
          while (var_v1 <= (temp_a1_b1 - 1));
        }
          break;

      }

    }
    else
    {
 { if (D_800FFC8C != 0) { } else { var_v1_3 = D_80094288; { if (1 != 0) { __repair_entry___repair_phase_temp_a1_3 = __repair_phase_temp_a1_3; __repair_phase_temp_a1_3 = var_v1_3 + 0x16; do { var_v1_3 += 1; D_8021FCB4[var_v1_3].m0 = D_80220904; } while (var_v1_3 < __repair_entry___repair_phase_temp_a1_3); } } } }
    }
  }
  else
  {
    var_v1_4 = D_80094288;
    if (1 != 0)
    {
      temp_a1_4 = var_v1_4 + 0x16;
      do
      {
        D_8021FCB4[var_v1_4].m0 = D_80220914;
        var_v1_4 += 1;
      }
      while (var_v1_4 < temp_a1_4);
    }
  }
  temp_v0 = D_800FFC8C + 1;
  D_800FFC8C = temp_v0;
  if (((u32) (temp_v0 & 0xFF)) >= 0x1DU)
  {
    D_800FFC8C = 0;
  }
}
