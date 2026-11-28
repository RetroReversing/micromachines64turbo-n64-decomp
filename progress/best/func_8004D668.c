extern char D_800B3C10[];
typedef struct 
{
  u8 f0;
  u8 pad[51];
} Slot_800B3C33;
extern Slot_800B3C33 D_800B3C33[];
extern char D_800B3C38[];
extern char D_800B3C39[];
extern char D_800B8330[];
s32 func_8004D668(s32 arg0, s32 arg1)
{
  u8 *__base_D_800B3C10;
  u16 temp_a0;
  u16 temp_a1;
  s32 temp_v0;
  s32 var_a1;
  u16 var_a2;
  s32 var_v0;
  s32 var_v1;
  u8 temp_a0_2;
  unsigned short temp_v1;
  s32 var_a0;
  void *temp_a3;
  s32 temp;
  int temp2;
  __base_D_800B3C10 = 0;
  var_a1 = arg1;
  do
  {
    temp_v0 = (arg0 & 0xFFFF) * 0x34;
  }
  while (0);
  temp_a3 = ((*(D_800B3C38 + temp_v0)) << 5) + D_800B8330;
  temp_v1 = *(D_800B3C39 + temp_v0);
  temp_v0 = 0;
  if (temp_v1 != 1)
  {
    temp = (s32) temp_v1;
    if (temp >= 2)
    {
      if (temp_v1 == 2)
      {
        var_a1 = 1;
        goto block_13;
      }
      var_v0 = arg0 & 0xFFFF;
    }
    else
    {
      if (temp_v1 == 0)
      {
        var_a1 = 4;
        goto block_13;
      }
      var_v0 = arg0 & 0xFFFF;
    }
  }
  else
  {
    var_a1 = 2;
    block_13:
    var_v0 = arg0 & 0xFFFF;

  }
  do
  {
    do
    {
      do
      {
        var_a2 = 0;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  if (D_800B3C33[var_v0].f0 != 0)
  {
    temp_a1 = var_a1 & 0xFFFF;
    var_v1 = var_v0;
    do
    {
      temp2 = var_a2 & 0xFFFF;
      var_v0 = var_v1 * 0x34;
      __base_D_800B3C10 = D_800B3C10;
      var_a0 = *((s32 *) ((__base_D_800B3C10 + var_v0) + temp2));
      if (((u32) (var_a0 - 0x20)) >= 0x5FU)
      {
        var_a0 = 0x20;
      }
      var_a0 = *((u8 *) ((*((s32 *) (((s8 *) temp_a3) + 0x14))) + ((var_a0 - 0x20) & 0xFF)));
      if ((var_a0 & 0xFF) == 0xFF)
      {
        temp_v0 += ((s32) (((*((u8 *) (((s8 *) temp_a3) + 2))) + (*((u8 *) (((s8 *) temp_a3) + 3)))) * 2)) / temp_a1;
      }
      else
      {
        temp_v0 += ((s32) (((*((u8 *) (((s8 *) temp_a3) + 2))) + (*((s32 *) ((*((s32 *) (((s8 *) temp_a3) + 0x10))) + (var_a0 & 0xFF))))) * 2)) / temp_a1;
      }
      var_a2 += 1;
      temp_a0 = arg0 & 0xFFFF;
      var_v1 = temp_a0;
    }
    while (((u32) (var_a2 & 0xFFFF)) < ((u8) D_800B3C33[temp_a0].f0));
  }
  return temp_v0 & 0xFFFF;
}

