s32 func_800CF12C();
extern u8 racePhysicsActive;
extern s32 racerSlotCount;
extern s8 D_80108740;
extern u8 D_80108754;
extern char D_80202898[];
extern char raceObjects[];
extern char D_802082D6[];

void func_800CEF58(void *arg0, s16 arg1)
{
  char unused[8];
  s32 temp_v0_3;
  s32 temp_v1;
  s32 temp_a1;
  s32 var_a0;
  s32 var_a2;
  s32 var_a3;
  s32 var_s2;
  void *temp_s1;
  void *temp_v0;
  void *temp_v0_2;

  temp_s1 = *(s32 **) ((s8 *) arg0 + 0xC);
  var_a3 = 0;
  var_s2 = 0;
  var_a2 = 0;
  var_a0 = 0;
  if (racerSlotCount > 0)
  {
    do
    {
      temp_v1 = ((((var_a0 + (var_a0 * 3)) + var_a0) * 8) - var_a0) * 0x10;
      if (*(D_802082D6 + temp_v1) == 0)
      {
        temp_v0 = temp_v1 + raceObjects;
        temp_a1 = *(const s16 *) ((s8 *) temp_v0 + 0x146);
        if (*(const s32 *) ((s8 *) temp_v0 + 0x138) == *(s32 **) ((s8 *) arg0 + 0xC))
          var_a3 = 1;
        else
          var_s2 = 1;
        if ((u32) (temp_a1 - 0xB) < 0x68U)
          var_a2 = 1;
      }
      var_a0 += 1;
    }
    while (var_a0 < racerSlotCount);
  }
  if (((var_a2 > 0 & (*(const u8 *) ((s8 *) arg0 + 0x34) == 0)) && !(var_a3 & 0xFF)) ||
      D_80108754 != 0)
  {
    func_800CF12C(arg0);
    D_80108754 = 0;
  }
  if ((var_s2 & 0xFF) == 0 && *(const s32 *) ((s8 *) arg0 + 0x2C) < *(const s32 *) ((s8 *) arg0 + 0x28))
  {
    *(u8 *) ((s8 *) arg0 + 0x35) = 1;
    *(u8 *) ((s8 *) arg0 + 0x34) = 0;
  }
  if (*(const u8 *) ((s8 *) arg0 + 0x35) == 0)
  {
    *(s16 *) ((s8 *) temp_s1 + 0x10) = 0;
    goto block_25;
  }
  if (racePhysicsActive != 0)
  {
    temp_v0_2 = *(const s32 *) ((s8 *) arg0 + 0x30) * 0x54 + D_80202898;
    *(u16 *) ((s8 *) temp_v0_2 + 0x2A) += 3;
    *(s16 *) ((s8 *) temp_s1 + 0x10) = 0;
    *(s16 *) ((s8 *) temp_s1 + 0x12) = 3;
    *(s16 *) ((s8 *) temp_s1 + 0x14) = 0;
    temp_v0_3 = *(const s32 *) ((s8 *) arg0 + 0x2C) + 1;
    *(volatile s32 *) ((s8 *) arg0 + 0x2C) = temp_v0_3;
    if (temp_v0_3 == *(const s32 *) ((s8 *) arg0 + 0x28))
    {
      *(s16 *) ((s8 *) temp_s1 + 0x10) = 0;
      *(s16 *) ((s8 *) temp_s1 + 0x12) = 0;
      *(s16 *) ((s8 *) temp_s1 + 0x14) = 0;
      *(u8 *) ((s8 *) arg0 + 0x35) = 0;
    }
  }
  else
  {
    *(s16 *) ((s8 *) temp_s1 + 0x10) = 0;
block_25:
    *(s16 *) ((s8 *) temp_s1 + 0x12) = 0;
    *(s16 *) ((s8 *) temp_s1 + 0x14) = 0;
  }
  D_80108740 = (*(const s32 *) ((s8 *) arg0 + 0x34) & 0xFFFF0000) == 0;
}
