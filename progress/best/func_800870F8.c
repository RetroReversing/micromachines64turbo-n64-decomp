extern int (*D_8009A640[])();
s32 func_800883D8(s32);
s32 func_8008A47C(void *);
s32 func_8008A5EC(void *);
s32 func_8008B7B8(s32);
extern s32 D_800CCF34;
extern void *D_800CCF3C;
inline static u16 inline_fn(void *arg0, int arg1)
{
  return *((u16 *) (((s8 *) arg0) + arg1));
}

typedef struct 
{
  s32 v;
} Field_s32;
typedef struct 
{
  u16 v;
} Field_u16;
typedef struct 
{
  u8 v;
} Field_u8;
s32 func_800870F8(s32 arg0, volatile unsigned int arg1)
{
  volatile unsigned long sp10;
  u8 sp14;
  s32 cmpFlag;
  u8 *sp18;
  volatile unsigned char sp1C;
  volatile unsigned int sp20;
  void *sp24;
  volatile unsigned int temp_v1_4;
  u8 *temp_a0;
  u8 *temp_v0;
  u8 *temp_v0_4;
  u8 *temp_v0_6;
  u8 *temp_v1;
  u8 *temp_v1_2;
  u8 *temp_v1_3;
  u8 temp_v0_2;
  u8 temp_v0_3;
  u8 temp_v0_5;
  s32 temp;
  s32 temp2;
  s32 temp3;
  sp10 = func_8008B7B8(arg0);
  sp24 = D_800CCF3C;
  sp1C = 0;
  temp3 = D_800CCF34 - 1;
  loop_1:
  temp2 = temp3;
  if (sp1C <= temp2)
  {
    if (((((Field_s32 *) (((s8 *) sp24) + 0x44))->v == sp10) && (((Field_s32 *) (((s8 *) sp24) + 0x74))->v == arg0)) && (((Field_u8 *) (((s8 *) sp24) + 4))->v != NULL))
    {
      loop_6:
      if (((Field_u8 *) (((s8 *) sp24) + 4))->v == NULL)
      {
      }
      else
      {
        sp18 = ((Field_u8 *) (((s8 *) sp24) + 4))->v;
        if (((u8) ((Field_u8 *) (((s8 *) sp18) + 0))->v) >= 0x80U)
        {
          if ((((Field_u8 *) (((s8 *) sp18) + 0))->v == 0xAB) && (((Field_u8 *) (((s8 *) sp18) + 1))->v == arg1))
          {
          }
          else
          {
            {
              u8 *__fence_sp18;
              do
              {
                __fence_sp18 = sp18;
              }
              while (0);
              temp_v0 = __fence_sp18;
            }
            do
            {
              (void)&temp_v0_2;
              temp_v0_2 = ((Field_u8 *) (((s8 *) temp_v0) + 0))->v;
            }
            while (0);
            sp14 = temp_v0_2;
            sp18 = temp_v0 + 1;
            *((u8 **) (((s8 *) sp24) + 4)) = D_8009A640[(temp_v0_2 & 0x7F) & 0xFF](sp24, temp_v0 + 1);
            goto loop_6;
          }
        }
        else
        {
          temp_v1 = ((Field_u8 *) (((s8 *) sp24) + 4))->v;
          *((u8 **) (((s8 *) sp24) + 4)) = (u8 *) (temp_v1 + 1);
          sp20 = (s32) (*temp_v1);
          if (((Field_u8 *) (((s8 *) sp24) + 0xD2))->v == 0)
          {
            *((u8 *) (((s8 *) sp24) + 0xBB)) = (u8) ((Field_u8 *) (((s8 *) sp24) + 0xD3))->v;
          }
          else
          {
            temp_a0 = ((Field_u8 *) (((s8 *) sp24) + 4))->v;
            *((u8 **) (((s8 *) sp24) + 4)) = (u8 *) (temp_a0 + 1);
            *((u8 *) (((s8 *) sp24) + 0xBB)) = (u8) (*temp_a0);
            if (((u8) ((Field_u8 *) (((s8 *) sp24) + 0xBB))->v) >= 0x80U)
            {
              *((u8 *) (((s8 *) sp24) + 0xBB)) = (u8) (((Field_u8 *) (((s8 *) sp24) + 0xBB))->v & 0x7F);
              *((u8 *) (((s8 *) sp24) + 0xD2)) = 0U;
              *((u8 *) (((s8 *) sp24) + 0xD3)) = (u8) ((Field_u8 *) (((s8 *) sp24) + 0xBB))->v;
            }
          }
          if ((inline_fn(sp24, 0xAC) != 0) && (((Field_u8 *) (((s8 *) sp24) + 0xB7))->v == 0))
          {
            *((u16 *) (((s8 *) sp24) + 0x9A)) = (u16) ((Field_u16 *) (((s8 *) sp24) + 0xAC))->v;
          }
          else
          {
            do
            {
              temp_v1_2 = ((Field_u8 *) (((s8 *) sp24) + 4))->v;
            }
            while (0);
            *((u8 *) (((s8 *) sp24) + 0xB7)) = 0U;
            *((u8 **) (((s8 *) sp24) + 4)) = (u8 *) (temp_v1_2 + 1);
            temp_v0_3 = *temp_v1_2;
            do
            {
              sp14 = temp_v0_3;
            }
            while (0);
            cmpFlag = temp_v0_3 >= 0x80U;
            if (cmpFlag)
            {
              do
              {
                temp_v1_2 = ((Field_u8 *) (((s8 *) sp24) + 4))->v;
              }
              while (0);
              *((u8 **) (((s8 *) sp24) + 4)) = (u8 *) (temp_v1_2 + 1);
              *((u16 *) (((s8 *) sp24) + 0x9A)) = (u16) ((((sp14 & 0x7F) & 0xFF) << 8) + (*temp_v1_2));
            }
            else
            {
              *((u16 *) (((s8 *) sp24) + 0x9A)) = (u16) sp14;
            }
          }
          *((s32 *) (((s8 *) sp24) + 0xC)) = (s32) (((Field_s32 *) (((s8 *) sp24) + 0xC))->v + (((Field_u16 *) (((s8 *) sp24) + 0x9A))->v << 8));
          goto loop_6;
        }
      }

      *((s32 *) (((s8 *) sp24) + 0x3C)) = (s32) ((Field_s32 *) (((s8 *) sp24) + 0xC))->v;
      if (((Field_u8 *) (((s8 *) sp24) + 4))->v != NULL)
      {
        do
        {
          temp_v1_3 = ((Field_u8 *) (((s8 *) sp24) + 4))->v;
        }
        while (0);
        do
        {
          do
          {
            do
            {
              temp_v0_4 = temp_v1_3 + 2;
            }
            while (0);
          }
          while (0);
        }
        while (0);
        do
        {
          sp18 = temp_v0_4;
        }
        while (0);
        sp18 = temp_v0_4 + 1;
        temp_v0_5 = ((Field_u8 *) (((s8 *) temp_v1_3) + 2))->v;
        temp = (s32) temp_v0_5;
        sp20 = temp;
        temp = sp20;
        if (temp >= 0x80)
        {
          sp20 &= 0x7F;
          temp_v1_4 = sp20 << 8;
          temp_v0_6 = sp18;
          sp18 = temp_v0_6 + 1;
          sp20 = temp_v1_4;
          sp20 = temp_v1_4 | ((Field_u8 *) (((s8 *) temp_v0_6) + 0))->v;
        }
        *((s32 *) (((s8 *) sp24) + 0xC)) = (s32) (((Field_s32 *) (((s8 *) sp24) + 0xC))->v - (sp20 << 8));
        *((s16 *) (((s8 *) sp24) + 0xAA)) = 0;
        *((u16 *) (((s8 *) sp24) + 0x9A)) = arg0;
        *((u8 **) (((s8 *) sp24) + 4)) = sp18;
      }
      *((s32 *) (((s8 *) sp24) + 0x40)) = (s32) ((Field_s32 *) (((s8 *) sp24) + 0xC))->v;
      if (((Field_s32 *) (((s8 *) sp24) + 0x38))->v != 0)
      {
        func_8008A47C(sp24);
      }
      if (((Field_s32 *) (((s8 *) sp24) + 0x34))->v != 0)
      {
        func_8008A5EC(sp24);
      }
    }
    sp1C += 1;
    sp24 += 0x130;
    goto loop_1;
  }

  func_800883D8(sp10);
  return sp10;
}

