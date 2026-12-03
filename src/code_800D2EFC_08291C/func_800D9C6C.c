#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_8004AD48(void *);
void func_8004AD9C(void *);
void func_8004ADC0(void *, void *);
void func_800D9C6C(void *arg0, void *arg1)
{
  s16 sp10[3];
  char sp18[0x10];
  s16 temp_a1;
  s32 temp_a0;
  void *temp_s2;
  void *temp_s0;
  if (*((s32 **) (((s8 *) arg0) + 0x38)) != NULL)
  {
    if ((*((s16 *) (((s8 *) arg0) + 0x3C))) == 0)
    {
      temp_s2 = *((s32 **) (((s8 *) arg1) + 0x14));
      temp_a0 = (*((s32 *) (((s8 *) arg0) + 0x18))) - (*((s32 *) (((s8 *) arg1) + 0)));
      sp10[0] = (*((u16 *) (((s8 *) arg1) + 4))) + (((s32) (temp_a0 * (*((s32 *) (((s8 *) temp_s2) + 0x90))))) / 4096);
      temp_a1 = (*((u16 *) (((s8 *) arg1) + 6))) + (((s32) (temp_a0 * (*((s32 *) (((s8 *) temp_s2) + 0x94))))) / 4096);
      sp10[1] = temp_a1;
      sp10[2] = *((u16 *) (((s8 *) arg1) + 8));
      if (temp_a0 < -0x14)
      {
        if (sp10[0] > 0)
        {
          if (temp_a1 > 0)
          {
            if (sp10[0] < (*((s16 *) (((s8 *) temp_s2) + 0x20))))
            {
              if (temp_a1 < (*((s16 *) (((s8 *) temp_s2) + 0x2A))))
              {
                temp_s0 = (s8 *) temp_s2 + 0x58;
                func_8004AD9C(temp_s0);
                func_8004AD48(temp_s0);
                func_8004ADC0(sp10, sp18);
                *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 0)) = *(u16 *)(sp18 + 2);
                *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 2)) = *(u16 *)(sp18 + 6);
                *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 4)) = *(u16 *)(sp18 + 10);
                if ((*((u16 *) (((s8 *) temp_s2) + 0xA8))) != 0)
                {
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 0xA)) = (u16) (*((u16 *) (((s8 *) arg1) + 0x24)));
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 8)) = (u16) (*((u16 *) (((s8 *) arg1) + 0x22)));
                }
                else
                {
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 0xA)) = (u16) (-((s32) (*((u16 *) (((s8 *) temp_s2) + 0xA)))));
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 8)) = (u16) (-((s32) (*((u16 *) (((s8 *) temp_s2) + 8)))));
                }
                *((s8 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 0x19)) = 1;
                return;
              }
            }
          }
        }
      }
    }
    *((s8 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x38)))) + 0x19)) = 0;
  }
}

