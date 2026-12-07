#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 beginAwardPresentation();
extern void *gameState;
extern u8 thresholdAwardIds[];
extern s32 thresholdPercents[];
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E4;
extern Slot_801083E4 D_801083E4[];
extern Slot_801083E4 D_801083E8[];

/* Awards the first time threshold the player has beaten: compares the player's time against the limit and each tier's percentage of the base time, and grants that tier's award. Returns 1 if an award was given. */
s32 func_800F7BEC_code_800F784C(void)
{
  s32 tier;
  s32 playerTime;
  s32 baseTime;
  s32 limitTime;
  s32 slot;
  u8 *awardSlot;

  awardSlot = (u8 *)gameState + 0xA8;
  if (((u8 *)gameState)[0x70] == 3) {
    slot = ((u8 *)gameState)[0x2964];
  } else {
    slot = ((u8 *)gameState)[0x2953];
  }
  awardSlot = awardSlot + ((((slot << 2) + slot) << 4) + slot) * 16;
  if (((u8 *)gameState)[0x6F] == 3) {
    limitTime = *(s32 *)((u8 *)gameState + (((u8 *)gameState)[0x72] << 6) + 0x2A10);
  } else {
    limitTime = *(s32 *)((u8 *)gameState + (((u8 *)gameState)[0x72] << 6) + 0x2A00);
  }
  if (((u8 *)gameState)[0x6F] == 1) {
    playerTime = *(s32 *)((u8 *)gameState + 0x2980);
    baseTime = D_801083E4[((u8 *)gameState)[0x72]].f0;
  } else {
    playerTime = *(s32 *)((u8 *)gameState + 0x2984);
    baseTime = D_801083E8[((u8 *)gameState)[0x72]].f0;
  }
  if ((playerTime < limitTime) & (playerTime <= 0x7FFFFFFE)) {
    for (tier = 0; tier < 6; tier++) {
      if (playerTime < (baseTime * thresholdPercents[tier]) / 100) {
        beginAwardPresentation(awardSlot, thresholdAwardIds[tier], playerTime, baseTime);
        return 1;
      }
    }
  }
  return 0;
}
