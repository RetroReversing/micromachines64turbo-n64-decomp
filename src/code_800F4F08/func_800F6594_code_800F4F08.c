#include "common.h"

typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fC;
} Record_80126070;
extern Record_80126070 D_80126070[];
void func_80059058(void);
void func_80059094(void);
void func_800F6230_code_800F4F08(void);
s32 func_800F5750_code_800F4F08(s32 *, s32 *);
void func_800F5E14_code_800F4F08(s32, s32, s32, s32);
void func_800F5810_code_800F4F08(s32);
extern u8 D_80093268;
extern u8 D_8009328E;
extern s8 *D_80096A0C;
extern s8 *D_80108220;
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 >= arg1;
}

void func_800F6594_code_800F4F08(void)
{
  u8 temp_v0_2;
  u8 temp_v1_2;
  s32 i;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_a3;
  s32 sp14;
  s32 sp10;
  s32 temp;
  s8 *ptr;
  i = 0;
  do
  {
    i += 1;
  }
  while (8 != i);
  i = i * 0x10;
  ptr = D_80096A0C + i;
  temp = (s32) (D_80096A0C + i);
  temp_a0 = *((s32 *) (ptr + 0x2980));
  temp_a1 = *((s32 *) (ptr + 0x2984));
  temp_a2 = *((s32 *) (ptr + 0x2988));
  temp_a3 = *((s32 *) (ptr + 0x298C));
  *((s32 *) (((s8 *) D_80126070) + i)) = temp_a0;
  *((s32 *) ((((s8 *) D_80126070) + i) + 4)) = temp_a1;
  *((s32 *) ((((s8 *) D_80126070) + i) + 8)) = temp_a2;
  *((s32 *) ((((s8 *) D_80126070) + i) + 0xC)) = temp_a3;
  if (D_8009328E == 0)
  {
    temp_v0_2 = *((u8 *) (D_80108220 + 0xFF6));
    switch (temp_v0_2)
    {
      case 3:
        func_800F5E14_code_800F4F08(0, temp_a1, temp_a2, temp_a3);
        do
      {
        if ((*((u8 *) (D_80096A0C + 0x71))) != 0)
        {
          func_800F5810_code_800F4F08(1);
        }
        else
          if ((D_80093268 == 0) || ((func_800F5750_code_800F4F08(&sp10, &sp14) & 0xFF) != 0))
        {
          func_800F5810_code_800F4F08(1);
        }
        else
        {
          func_800F5810_code_800F4F08(3);
        }
      }
      while (0);
        break;

      case 5:
        func_800F6230_code_800F4F08();
        func_800F5810_code_800F4F08(1);
        break;

      case 8:
        func_80059094();
        func_800F5810_code_800F4F08(3);
        break;

      case 9:
        temp_v1_2 = *((u8 *) (D_80096A0C + 0x70));
        temp = (s32) temp_v1_2;
        if ((temp < 3) && inline_fn((s32) temp_v1_2, 0))
      {
        func_80059094();
      }
        func_800F5810_code_800F4F08(1);
        break;

      case 7:
        func_80059058();
        func_800F5810_code_800F4F08(3);
        break;

    }

  }
  i = 0;
  do
  {
    i += 1;
  }
  while (8 != i);
  ptr = D_80096A0C;
  temp_a0 = (i * 0xF); i = i + temp_a0;
  ptr = i + D_80096A0C;
  temp_a0 = *((s32 *) (((s8 *) D_80126070) + i));
  temp_a1 = *((s32 *) ((((s8 *) D_80126070) + i) + 4));
  temp_a2 = *((s32 *) ((((s8 *) D_80126070) + i) + 8));
  temp_a3 = *((s32 *) ((((s8 *) D_80126070) + i) + 0xC));
  *((s32 *) (ptr + 0x2980)) = temp_a0;
  *((s32 *) (ptr + 0x2984)) = temp_a1;
  *((s32 *) (ptr + 0x2988)) = temp_a2;
  *((s32 *) (ptr + 0x298C)) = temp_a3;
  *((u8 *) (D_80108220 + 0x50C)) = 1;
}
