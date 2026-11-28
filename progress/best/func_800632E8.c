s32 func_800617F0(s32 *, s32, s32, s32, s32);
extern s32 D_2059F50;
extern s32 D_205A6C0;
extern s32 D_205A6E0;
extern s32 D_205ABF0;
extern s32 D_205AC10;
extern s32 D_205B380;
extern s32 D_205B3A0;
extern s32 D_205BBA0;
extern void *D_800AD1E4;
typedef struct 
{
  unsigned int w0;
  unsigned int w1;
} M2CCommandPair;
void func_800632E8(unsigned int arg0, s16 arg1, s32 arg2)
{
  s32 *var_a0;
  s32 var_a3;
  s16 var_a2_2;
  s32 temp_a2;
  s32 var_a1;
  s32 var_a2;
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
  void *temp_v1_20;
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  temp_a2 = arg2 & 0xFF;
  if (temp_a2 != 1)
  {
    s16 var_a2_2_arm;
    s16 var_a1_2_arm;
    if (temp_a2 >= 2)
    {
      if (temp_a2 != 2)
      {
        var_a1 = arg0 << 0x10;
        if (temp_a2 != 3)
        {
          return;
        }
        temp_v1 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
        *((s32 *) (((s8 *) temp_v1) + 0)) = 0xFD100000;
        *((s32 **) (((s8 *) temp_v1) + 4)) = &D_205B380;
        temp_v1_2 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
        *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xE8000000;
        *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0;
        temp_v1_3 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
        *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xF5000100;
        *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x07000000;
        temp_v1_4 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
        *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xE6000000;
        *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0;
        temp_v1_5 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
        *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xF0000000;
        *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x0703C000;
        temp_v1_6 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
        *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xE7000000;
        *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0;
        var_a2 = arg1 << 0x10;
        var_a0 = &D_205AC10;
        goto block_13;
      }
      temp_v1_7 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
      *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xFD100000;
      *((s32 **) (((s8 *) temp_v1_7) + 4)) = &D_205BBA0;
      temp_v1_8 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
      *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xE8000000;
      *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0;
      temp_v1_9 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
      *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xF5000100;
      *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x07000000;
      temp_v1_10 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
      *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xE6000000;
      *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0;
      temp_v1_11 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
      *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xF0000000;
      *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0x0703C000;
      temp_v1_12 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
      *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xE7000000;
      *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0;
      var_a0 = &D_205B3A0;
      var_a1_2_arm = arg0;
      do
      {
        var_a2_2_arm = arg1;
      }
      while (0);
      var_a3 = 0x80;
      func_800617F0(var_a0, (s32) arg0, (s32) var_a2_2, var_a3, 0x22);
      return;
    }
    var_a1 = arg0 << 0x10;
    if (temp_a2 != 0)
    {
      return;
    }
    temp_v1_13 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xFD100000;
    *((s32 **) (((s8 *) temp_v1_13) + 4)) = &D_205A6C0;
    temp_v1_14 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xE8000000;
    *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0;
    temp_v1_15 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xF5000100;
    *((s32 *) (((s8 *) temp_v1_15) + 4)) = 0x07000000;
    temp_v1_16 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xE6000000;
    *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0;
    temp_v1_17 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xF0000000;
    *((s32 *) (((s8 *) temp_v1_17) + 4)) = 0x0703C000;
    temp_v1_18 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
    *((s32 *) (((s8 *) temp_v1_18) + 0)) = 0xE7000000;
    *((s32 *) (((s8 *) temp_v1_18) + 4)) = 0;
    var_a2 = arg1 << 0x10;
    var_a0 = &D_2059F50;
    block_13:
    var_a1_2_arm = (s16) (var_a1 >> 0x10);

    var_a2_2_arm = (s16) (var_a2 >> 0x10);
    var_a3 = 0x70;
    func_800617F0(var_a0, (s32) arg0, (s32) var_a2_2, var_a3, 0x22);
    return;
  }
  temp_v1_19 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((s8 *) temp_v1_19) + 0)) = 0xFD100000;
  *((s32 **) (((s8 *) temp_v1_19) + 4)) = &D_205ABF0;
  temp_v1_20 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((s8 *) temp_v1_20) + 0)) = 0xE8000000;
  *((s32 *) (((s8 *) temp_v1_20) + 4)) = 0;
  temp_v1_21 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((s8 *) temp_v1_21) + 0)) = 0xF5000100;
  *((s32 *) (((s8 *) temp_v1_21) + 4)) = 0x07000000;
  temp_v1_22 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_22) + 4)) = 0;
  temp_v1_23 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xF0000000;
  *((s32 *) (((s8 *) temp_v1_23) + 4)) = 0x0703C000;
  temp_v1_24 = (*((M2CCommandPair **) (&D_800AD1E4)))++;
  *((s32 *) (((s8 *) temp_v1_24) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_24) + 4)) = 0;
  var_a3 = 0x60;
  var_a0 = &D_205A6E0;
  do
  {
    do
    {
      var_a2_2 = arg1;
    }
    while (0);
  }
  while (0);
  func_800617F0(var_a0, (s32) arg0, (s32) var_a2_2, var_a3, 0x22);
}

