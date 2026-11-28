#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK func_80045A18(s32);
M2C_UNK func_8004AD48(void *);
M2C_UNK func_8004AD9C(void *);
M2C_UNK func_800617C0(s16, s16);
M2C_UNK func_800DFB34(s32);
M2C_UNK func_8012E230(s32, s32, void *);
s32 func_8013095C(void *);
extern void *D_800AD1E4;
extern f32 D_800CD9F0;
extern s32 D_801005D0;
extern M2C_UNK D_801225C0;
typedef struct 
{
  u16 f0;
  u8 pad[6];
} Slot_80124B40;
extern Slot_80124B40 D_80124B40[];
extern M2C_UNK D_80124B44;
extern s32 D_80130FA0;
extern s32 D_80132834;
extern s32 D_80132840;
extern M2C_UNK D_80132850;
extern u8 D_80132898;
extern s32 D_801328C0;
void func_800E26F8(void)
{
  int flag;
  u8 dead_count = 0;
  void **__base_D_800AD1E4;
  f32 temp_fs0;
  s16 var_s0;
  s32 temp_a0;
  s32 var_s3;
  s32 var_v0;
  s32 temp_v1_4;
  u16 var_a1;
  u32 var_v1;
  void *temp_s2;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  void *temp;
  s32 temp2;
  var_a1 = 0xFFFF;
  var_s0 = 0x2710;
  __base_D_800AD1E4 = &D_800AD1E4;
  temp_v1 = *__base_D_800AD1E4;
  ;
  *__base_D_800AD1E4 = temp_v1 + 8;
  *((s32 *) (((s8 *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1) + 4)) = 0;
  temp_v1_2 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_2 + 8;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xBA001301;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0x80000;
  temp_v1_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xBA000C02;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x2000;
  D_801328C0 = D_80132840;
  D_80132840 = 0;
  var_s3 = 0;
  if ((var_s3 + 1) <= D_801005D0)
  {
    (void) (&temp_fs0);
    temp_fs0 = D_800CD9F0;
    var_v0 = 0 * 8;
    do
    {
      temp_s2 = ((*((&D_80124B44) + var_v0)) * 0x30) + ((u8 *)&D_801225C0);
      temp_v1_4 = *((u16 *) (((s8 *) temp_s2) + 0x2C));
      if (temp_v1_4 != 1)
      {
        temp2 = (s32) temp_v1_4;
        flag = temp2 < 2;
        if (flag)
        {
          if (temp_v1_4 != 0)
          {
          }
          else
          {
            __repair_rows:
            {
              do
              {
                func_800617C0(var_s0, (s16) ((s32) (D_80124B40[var_s3].f0 + temp_fs0)));
              }
              while (0);
            }

            if (0)
            {
              goto __repair_rows;
            }
            temp_v1_13 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_13 + 8;
            *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xE7000000;
            *((s32 *) (((s8 *) temp_v1_13) + 4)) = 0;
            temp_v1_14 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_14 + 8;
            *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xB900031D;
            *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0x552008;
            temp_v1_15 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_15 + 8;
            *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xFC40FE81;
            *((s32 *) (((s8 *) temp_v1_15) + 4)) = -0xC07;
            temp_v1_16 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_16 + 8;
            *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xBA000E02;
            *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0x8000;
            temp_v1_17 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_17 + 8;
            *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xB6000000;
            *((s32 *) (((s8 *) temp_v1_17) + 4)) = -1;
            temp_v1_18 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_18 + 8;
            *((s32 *) (((s8 *) temp_v1_18) + 0)) = 0xB7000000;
            *((s32 *) (((s8 *) temp_v1_18) + 4)) = 0x1204;
            temp_v1_19 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_19 + 8;
            *((s32 *) (((s8 *) temp_v1_19) + 0)) = 0xBB000001;
            *((s32 *) (((s8 *) temp_v1_19) + 4)) = 0x80008000;
            if ((D_80132898 != 0) && ((temp_a0 = func_8013095C(*((M2C_UNK **) (((s8 *) temp_s2) + 0x20))) - 0x190, temp_a0 >= 0)))
            {
              var_v1 = 0x80 - (temp_a0 / ((s32) ((((s32) D_80132834) - ((s32) 0x190)) / 88)));
              if (var_v1 < 0x28U)
              {
                var_v1 = 0x28;
              }
            }
            else
            {
              var_v1 = 0x80;
            }
            temp_a0 = ((u32) (var_v1 * D_80130FA0)) >> 0xC;
            do
            {
              do
              {
                *((s8 *) (((s8 *) (&D_80132850)) + 0)) = (s8) (((u32) (temp_a0 * (*((u8 *) (((s8 *) (*((M2C_UNK **) (((s8 *) temp_s2) + 0x20)))) + 0xA0))))) >> 7);
                *((s8 *) (((s8 *) (&D_80132850)) + 1)) = (s8) (((u32) (temp_a0 * (*((u8 *) (((s8 *) (*((M2C_UNK **) (((s8 *) temp_s2) + 0x20)))) + 0xA1))))) >> 7);
                *((s8 *) (((s8 *) (&D_80132850)) + 2)) = (s8) (((u32) (temp_a0 * (*((u8 *) (((s8 *) (*((M2C_UNK **) (((s8 *) temp_s2) + 0x20)))) + 0xA2))))) >> 7);
                do { func_8004AD48(temp_s2); } while (0);
                func_8004AD9C(temp_s2);
              }
              while (0);
            }
            while (0);
            func_8012E230(*((s32 *) (((s8 *) temp_s2) + 0x24)), *((s32 *) (((s8 *) temp_s2) + 0x28)), *((M2C_UNK **) (((s8 *) temp_s2) + 0x20)));
            var_s0 = (s16) ((s32) (D_80124B40[var_s3].f0 + temp_fs0));
          }
        }
        else
          if (temp_v1_4 == 2)
        {
          if ((var_a1 & 0xFFFF) != 2)
          {
            temp_v1_5 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_5 + 8;
            *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xE7000000;
            *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0;
            temp_v1_6 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_6 + 8;
            *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xB6000000;
            *((s32 *) (((s8 *) temp_v1_6) + 4)) = -1;
            temp_v1_7 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_7 + 8;
            *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xB7000000;
            *((s32 *) (((s8 *) temp_v1_7) + 4)) = 1;
            temp_v1_8 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_8 + 8;
            *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xBB000001;
            *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0x80008000;
            temp_v1_9 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_9 + 8;
            *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xB900031D;
            *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x504A50;
            temp_v1_10 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_10 + 8;
            *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xBA000E02;
            *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0;
            temp_v1_11 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_11 + 8;
            *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xFCFF97FF;
            *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0xFF2DFEFF;
            temp_v1_12 = *__base_D_800AD1E4;
            *__base_D_800AD1E4 = temp_v1_12 + 8;
            *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xFA000000;
            *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0x191919A0;
          }
          func_800DFB34(*((s32 *) (((s8 *) temp_s2) + 0)));
        }
        else
        {
          dead_count = (dead_count + 1) & 7;
        }
      }
      else
      {
        if ((var_a1 & 0xFFFF) != 1)
        {
          temp_v1_21 = *__base_D_800AD1E4;
          *__base_D_800AD1E4 = temp_v1_21 + 8;
          *((s32 *) (((s8 *) temp_v1_21) + 0)) = 0xE7000000;
          *((s32 *) (((s8 *) temp_v1_21) + 4)) = 0;
          temp_v1_22 = *__base_D_800AD1E4;
          *__base_D_800AD1E4 = temp_v1_22 + 8;
          *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xB6000000;
          *((s32 *) (((s8 *) temp_v1_22) + 4)) = -1;
          flag = *__base_D_800AD1E4;
          temp_v1_23 = flag;
          *__base_D_800AD1E4 = temp_v1_23 + 8;
          *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xB7000000;
          *((s32 *) (((s8 *) temp_v1_23) + 4)) = 0x22205;
        }
        func_80045A18(*((s32 *) (((s8 *) temp_s2) + 0)));
      }
      var_a1 = *((u16 *) (((s8 *) temp_s2) + 0x2C));
      var_s3 += 1;
      var_v0 = var_s3 * 8;
    }
    while (var_s3 < D_801005D0);
  }
  do { do { func_800617C0(var_s0, -0x2710); } while (0); } while (0);
}

