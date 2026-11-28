s32 func_80059058(s32, s32, s32, s32);
s32 func_80059094(s32, s32, s32, s32);
s32 func_800F5750_code_800F4F08(s32 *, s32 *);
s32 func_800F5810_code_800F4F08(s32);
s32 func_800F5E14_code_800F4F08(s32, s32, s32, s32);
s32 func_800F6230_code_800F4F08(s32, s32, s32, s32);
extern u8 D_80093268;
extern u8 D_8009328E;
extern void *D_80096A0C;
extern void *D_80108220;
typedef struct 
{
  u16 f0;
  u8 pad[14];
} Slot_80126070;
extern Slot_80126070 D_80126070[];
extern s32 D_80126074;
extern s32 D_80126078;
extern s32 D_8012607C;
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 * arg1;
}

void func_800F6594_code_800F4F08(void)
{
  u8 temp_v1_2;
  u8 temp_v0_2;
  s32 var_v1_2;
  
  s32 temp_v1_3;
  s32 temp_v1;
  s32 temp_a3;
  s32 temp_a2;
  s32 temp_a1;
  s32 temp_a0;
  s32 var_a0_5;
  s32 var_a0_4;
  s32 var_a0_3;
  s32 var_a0_2;
  s32 var_a0;
  s32 sp14;
  s32 sp10;
  void *temp_v0_3;
  s32 temp;
  temp_v1_3 = 0;
  do
  {
    temp_v1_3 += 1;
  }
  while (temp_v1_3 != 8);
  temp_v1 = temp_v1_3 * 0x10;
  temp = (u32) (temp_v1 + D_80096A0C);
  temp_a0 = *((s32 *) (((s8 *) ((void *) temp)) + 0x2980));
  temp_a1 = *((s32 *) (((s8 *) ((void *) temp)) + 0x2984));
  temp_a2 = *((s32 *) (((s8 *) ((void *) temp)) + 0x2988));
  temp_a3 = *((s32 *) (((s8 *) ((void *) temp)) + 0x298C));
  D_80126070[temp_v1_3].f0 = temp_a0;
  *((s32 *) (((s8 *) (&D_80126074)) + temp_v1)) = temp_a1;
  *((s32 *) (((s8 *) (&D_80126078)) + temp_v1)) = temp_a2;
  *((s32 *) (((s8 *) (&D_8012607C)) + temp_v1)) = temp_a3;
  if (D_8009328E == 0)
  {
    temp_v0_2 = *((u8 *) (((s8 *) D_80108220) + 0xFF6));
    switch (temp_v0_2)
    {
      case 3:
        func_800F5E14_code_800F4F08(0, temp_a1, temp_a2, temp_a3);
        if (!((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) != 0))
      {
        if ((D_80093268 == 0) || ((var_a0 = 3, (func_800F5750_code_800F4F08(&sp10, &sp14) & 0xFF) != 0)))
        {
          var_a0 = 1;
          func_800F5810_code_800F4F08(var_a0);
        }
      }
      else
      {
        var_a0 = 1;
        func_800F5810_code_800F4F08(var_a0);
      }
        break;

      case 5:
        func_800F6230_code_800F4F08(temp_a0, temp_a1, temp_a2, temp_a3);
        var_a0_2 = 1;
        func_800F5810_code_800F4F08(var_a0_2);
        break;

      case 8:
        func_80059094(temp_a0, temp_a1, temp_a2, temp_a3);
        var_a0_3 = 3;
        func_800F5810_code_800F4F08(var_a0_3);
        break;

      case 9:
        temp_v1_2 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
        var_a0_4 = 1;
        temp = (s32) temp_v1_2;
        if ((temp < 3) && (((s32) temp_v1_2) >= 0))
      {
        do
        {
          func_80059094(1, temp_a1, temp_a2, temp_a3);
        }
        while (0);
        var_a0_4 = 1;
      }
        func_800F5810_code_800F4F08(var_a0_4);
        break;

      case 7:
        func_80059058(temp_a0, temp_a1, temp_a2, temp_a3);
        var_a0_5 = 3;
        func_800F5810_code_800F4F08(var_a0_5);
        break;

    }

  }
  var_v1_2 = 0;
  do
  {
    var_v1_2 += 1;
  }
  while (var_v1_2 != 8);
  temp_v1_3 = var_v1_2 + inline_fn(var_v1_2, 0xF);
  temp_v0_3 = temp_v1_3 + D_80096A0C;
  *((s32 *) (((s8 *) temp_v0_3) + 0x2980)) = (s32) D_80126070[var_v1_2].f0;
  *((s32 *) (((s8 *) temp_v0_3) + 0x2984)) = (float) ((s32) (*((s32 *) (((s8 *) (&D_80126074)) + (var_v1_2 + (var_v1_2 * 0xF))))));
  *((s32 *) (((s8 *) temp_v0_3) + 0x2988)) = (s32) (*((s32 *) (((s8 *) (&D_80126078)) + (var_v1_2 + (var_v1_2 * 0xF)))));
  *((s32 *) (((s8 *) temp_v0_3) + 0x298C)) = (s32) (*((s32 *) (((s8 *) (&D_8012607C)) + temp_v1_3)));
  *((s8 *) (((s8 *) D_80108220) + 0x50C)) = 1;
}

