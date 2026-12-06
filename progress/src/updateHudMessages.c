s32 lcgRandomMod();
s32 playHudSfxAtObjectPosition();
s32 setRacerSlotData();
s32 func_800E78E8();
s32 setPlayerSlotData();
s32 updateHudAnimation();
extern s32 lastCollidedNode;
extern u8 playerNodeFound;
extern s16 playerNodeType;
extern s32 playerNode;
extern char markerActive[];
extern s8 markerState[];
extern char markerTimer[];
extern char markerNodes[];
extern char aiRacerSlotUsed[];
extern char aiRacerSlotNodes[];
extern char D_800BE250[];
extern u8 playerRacerFound;
extern u8 playerSlotIndex;
extern u8 D_800BE258;
extern u8 D_800BE259;
extern s32 D_800BE25C;
extern s16 D_800BE260;
extern char playerRacerSlot[];
extern char aiRacerSlotArray[];
extern char racerSlots[];
extern char markerSlots[];
extern char D_E0B4118[];
extern char D_E0B43B0[];
extern char D_E0B4460[];
extern char D_E0B4530[];
extern char D_E0B45F0[];
extern char D_E0B46C0[];
extern char D_E0B47B0[];
void updateHudMessages(void)
{
  s32 var_a0_2_b1;
  char *var_a1;
  s16 *temp_a0;
  s16 *temp_a0_2;
  s16 *temp_s2;
  s16 temp_v0_3;
  s16 temp_v0_4;
  s32 temp_s0;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a0_2;
  s32 var_s0;
  s32 var_s0_2;
  s32 var_s1_2;
  s32 var_v0_2;
  void *var_a0;
  if (playerRacerFound == 1)
  {
    func_800E78E8((playerSlotIndex * 0x4D0) + racerSlots);
  }
  if (D_800BE258 == 1)
  {
    if (D_800BE25C == lastCollidedNode)
    {
      lastCollidedNode = 0;
      if (D_800BE260 == 0)
      {
        setRacerSlotData((D_800BE259 * 0x4D0) + racerSlots, D_E0B47B0, 0);
        D_800BE260 = 0x1E;
      }
    }
    func_800E78E8((D_800BE259 * 0x4D0) + racerSlots);
    if (D_800BE260 > 0)
    {
      D_800BE260 -= 1;
    }
  }
  if (playerNodeFound == 1)
  {
    if (playerNodeType == 0)
    {
      setPlayerSlotData(playerRacerSlot, D_E0B4118, 0);
      playerNodeType = lcgRandomMod(0x41) + 0xF;
      playHudSfxAtObjectPosition(playerNode);
    }
    updateHudAnimation(playerRacerSlot);
    playerNodeType = ((u16) playerNodeType) - 1;
  }
  {
    u8 __repair_i;
    for (__repair_i = 0; __repair_i < 3; __repair_i++)
    {
      if ((*(aiRacerSlotUsed + __repair_i)) == 1)
      {
        if ((*((s32 *) ((__repair_i * 4) + aiRacerSlotNodes))) == lastCollidedNode)
        {
          lastCollidedNode = 0;
          if ((*((s16 *) ((__repair_i * 2) + D_800BE250))) == 0)
          {
            temp_v0 = lcgRandomMod(0x78);
            if (((u32) (temp_v0 & 0xFF)) < 0x28U)
            {
              setRacerSlotData(aiRacerSlotArray + (__repair_i * 0x4D0), D_E0B4530, 0);
            }
            else
              if (((u32) (temp_v0 & 0xFF)) < 0x50U)
            {
              setRacerSlotData(aiRacerSlotArray + (__repair_i * 0x4D0), D_E0B45F0, 0);
            }
            else
            {
              setRacerSlotData(aiRacerSlotArray + (__repair_i * 0x4D0), D_E0B46C0, 0);
            }
            *((s16 *) ((__repair_i * 2) + D_800BE250)) = lcgRandomMod(0xA) + 0x19;
          }
        }
        temp_a0 = (__repair_i * 2) + D_800BE250;
        temp_v0_3 = *temp_a0;
        if (temp_v0_3 > 0)
        {
          *temp_a0 = temp_v0_3 - 1;
        }
        func_800E78E8((__repair_i * 0x4D0) + aiRacerSlotArray);
      }
    }

  }
  do
  {
    var_s1_2 = 0;
  }
  while (0);
  do
  {
    do
    {
      var_s0_2 = var_s1_2 & 0xFF;
    }
    while (0);
    if ((*(markerActive + var_s0_2)) == 1)
    {
      var_a0_2 = var_s0_2 * 4;
      if ((*((s32 *) (markerNodes + var_a0_2))) == lastCollidedNode)
      {
        lastCollidedNode = 0;
        temp_s2 = (var_s0_2 * 2) + markerTimer;
        temp_v1 = var_s1_2 & 0xFF;
        if (((*temp_s2) == 0) && ((*(markerState + var_s0_2)) == 2))
        {
          do
          {
            setRacerSlotData((var_s0_2 * 0x4D0) + markerSlots, D_E0B43B0, 0);
          }
          while (0);
          *temp_s2 = 0xF;
          *(markerState + var_s0_2) = 1;
          var_s0_2 = var_s1_2 & 0xFF;
        }
        else
        {
          temp_v1 = var_s1_2 & 0xFF;
          if ((*(markerState + temp_v1)) == 3)
          {
            ((s16 *) markerTimer)[temp_v1] = 0xA;
          }
          var_s0_2 = var_s1_2 & 0xFF;
        }
        var_a0_2 = var_s0_2 * 4;
      }
      if ((func_800E78E8(((((((var_a0_2 + var_s0_2) * 4) - var_s0_2) * 4) + var_s0_2) * 0x10) + markerSlots) & 0xFF) == 1)
      {
        if ((*(markerState + var_s0_2)) == 0)
        {
          *(markerState + var_s0_2) = 2;
          var_s0_2 = var_s1_2 & 0xFF;
        }
        else
        {
          var_a0_2_b1 = var_s1_2 & 0xFF;
          var_v0_2 = var_s1_2 & 0xFF;
          if ((*(markerState + var_a0_2_b1)) == 1)
          {
 do { *(markerState + var_a0_2_b1) = 3; } while (0);
          }
        }
        temp_a0_2 = ((s16 *) markerTimer) + (var_s1_2 & 0xff);
        temp_v0_4 = *temp_a0_2;
        if (temp_v0_4 > 0)
        {
          *temp_a0_2 = temp_v0_4 - 1;
        }
        else
        {
          temp_s0 = var_s1_2 & 0xFF;
          if ((*(markerState + temp_s0)) == 3)
          {
            setRacerSlotData((temp_s0 * 0x4D0) + markerSlots, D_E0B4460, 0);
            *((s16 *) ((temp_s0 * 2) + markerTimer)) = 0xF;
            *(markerState + temp_s0) = 0;
          }
        }
      }
    }
    var_s1_2 += 1;
  }
  while (((u8) var_s1_2) < 4U);
}
