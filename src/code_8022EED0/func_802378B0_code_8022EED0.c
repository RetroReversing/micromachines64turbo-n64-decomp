#include "decompdecomp_sync_0d70065572118eecd75d.h"
#line 1 "func.c"
void *getPadInput(void);
s32 lookupTrackCell(f32, f32, u8 *, u8 *, u8 *, u8 *);
void initAiRacerSlot(s32);
s32 stepRacerCommand(u8, s32);
extern void *gameState;
extern f64 D_8022E520;
extern char aiRacerSlots[];
extern char aiPosX[];
extern char aiPosZ[];
extern char aiPathPtr[];
extern unsigned char aiPathIndex[];
extern char aiTimer[];
extern unsigned char aiMode[];
extern u8 cachedRacerCount;
/* Per-frame AI racer update: spawns and retires slots as the racer count changes, checks each racer's track cell, and advances its command path. */ void func_802378B0_code_8022EED0(void)
{
  char *slotBase;
  u8 cellType;
  u8 cellArg1;
  u8 cellArg2;
  u8 cellArg3;
  s32 slotOffsetA;
  s32 slotOffsetB;
  s32 slotOffsetC;
  s32 slotOffset;
  s32 pathSlotOffset;
  s32 var_a1;
  s32 slot;
  s32 biasedX;
  s32 nextSlot;
  u32 racerCount;
  u32 cellX;
  u8 *pathPtr;
  u8 racerCountByte;
  void *pathCmdPtr;
  getPadInput();
  racerCountByte = *((u8 *) (((s8 *) gameState) + 0x6E));
  racerCount = racerCountByte & 0xFF;
  if ((racerCount != cachedRacerCount) && (((u8) cachedRacerCount) < racerCount))
  {
    cachedRacerCount = racerCountByte;
    if (racerCount != 1)
    {
      slot = 1;
      do
      {
        initAiRacerSlot(slot & 0xFF);
        slot += 1;
      }
      while ((slot & 0xFF) != (racerCountByte & 0xFF));
    }
  }
  slot = 1;
  do
  {
    slotOffset = (slot & 0xFF) * 0x3C;
    lookupTrackCell((biasedX = 1, *((f32 *) (aiPosX + slotOffset))), *((f32 *) (aiPosZ + slotOffset)), &cellType, &cellArg1, &cellArg2, &cellArg3);
    biasedX = (s32) ((f64)(*((f32 *) (aiPosX + slotOffset))) + D_8022E520);
    if (biasedX < 0)
    {
      biasedX += 0x1F;
    }
    cellX = ((u32) biasedX) >> 5;
    slotOffsetA = (slot & 0xFF) * 0x3C;
    do
    {
      if ((*((s32 *) (aiPathPtr + slotOffsetA))) != 0)
      {
        if (((*(aiMode + slotOffsetA)) == 1) && ((cellType == 1) & (((cellX & 0xFF) == 0xF))))
        {
          *((s32 *) (aiPathPtr + slotOffsetA)) = 0;
          *((u8 *) (((s8 *) gameState) + 0x6E)) -= 1;
        }
        if ((*((u8 *) (((s8 *) gameState) + 0x6E))) == 0)
        {
          *((u8 *) (((s8 *) gameState) + 0x6E)) = 1U;
        }
        cachedRacerCount = *((u8 *) (((s8 *) gameState) + 0x6E));
      }
    }
    while (0);
    slot += 1;
  }
  while ((slot & 0xFF) != 8);
  slot = 0;
  if (cachedRacerCount != 0)
  {
    do
    {
      slotBase = aiRacerSlots;
      pathSlotOffset = (slot & 0xFF) * 0x3C;
      pathPtr = *((s32 *) (aiPathPtr + pathSlotOffset));
      if ((pathPtr != NULL) && ((*((s16 *) (aiTimer + pathSlotOffset))) == 0))
      {
        if (stepRacerCommand(*pathPtr, slot & 0xFF) & 0xFF)
        {
          void *slotPtr;
          { slotPtr = pathSlotOffset + slotBase; }
          *((s8 *) (((s8 *) slotPtr) + 0x24)) = (s8) ((*(aiPathIndex + pathSlotOffset)) + 1);
          pathCmdPtr = *((s32 *) (aiPathPtr + pathSlotOffset));
          if ((*(aiPathIndex + pathSlotOffset)) == (*((u8 *) (((s8 *) pathCmdPtr) + 1))))
          {
            *((s32 **) (((s8 *) slotPtr) + 0x20)) = (void *) (pathCmdPtr + 2);
            *(aiPathIndex + pathSlotOffset) = 0;
          }
        }
        slotOffsetB = (slot & 0xFF) * 0x3C;
        slot += 1;
        if ((*((u8 *) (*((s32 *) (aiPathPtr + slotOffsetB))))) == 0xFF)
        {
          *((s32 *) (aiPathPtr + slotOffsetB)) = 0;
          nextSlot = (unsigned short) (slot & 0xFF);
        }
        else
        {
          goto block_28;
        }
      }
      else
      {
        slotOffsetC = (slot & 0xFF) * 0x3C;
        *((s16 *) (((s8 *) ((char *)(slotOffsetC + (int) slotBase))) + 0x2C)) = (s16) ((*((u16 *) (aiTimer + slotOffsetC))) - 1);
        slot += 1;
        if ((*((s16 *) (aiTimer + slotOffsetC))) < 0)
        {
          *((s16 *) (aiTimer + slotOffsetC)) = 0;
        }
        block_28:
        nextSlot = (unsigned short) (slot & 0xFF);

      }
    }
    while (nextSlot != cachedRacerCount);
  }
}

