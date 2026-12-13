#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
static __inline__ u16 __repair_inline(u16 a) { return a; }
/* machine draft (m2c) */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s16 firstFreePolyIndex;
extern u16 activePolyCount;
extern char polyRecords[];
extern char polyRows[];
extern char drawListEntries[];
extern char polySlotStarts[];
extern char drawListPolyTailSlots[];
extern char drawListPolyCount[];

/* Frees every polygon in one draw list slot: marks each linked polygon free, updates the free-index and count bookkeeping, then resets the slot's list head. */ void func_800DBE68(s32 drawListIndex) {
    u8 *__base_D_8011745A;
    s32 __index_D_8011745A;
    s32 freePolyState;
    s16 polyIndex;

    s32 slotOffsetAll;
    u32 slotIndex;
    int polyOffset;

    __base_D_8011745A = 0;

    do { slotIndex = drawListIndex & 0xFF; } while (0);
    if (slotIndex < 0x32U)
    {
      u16 slotOffset;
      slotOffset = slotIndex * 8;
do { } while (0);
      if (((u8) *(drawListEntries + slotOffset) < 5U))
      {
        do { polyIndex = (s16)*(u16 *)(polySlotStarts + slotOffset); } while (0);
        while ((polyIndex != -2) & (polyIndex != -4)) {
  s8 *entry; freePolyState = 0xFC; slotOffset = (drawListIndex & 0xFF) * 8;
                polyOffset = polyIndex * 0x24;
                *(u8 *)(polyRecords + polyOffset) = freePolyState;
                if (polyIndex < firstFreePolyIndex) {
                    firstFreePolyIndex = polyIndex;
                }
                do { activePolyCount -= 1;
                entry = (s8 *)(slotOffset + drawListEntries);
                (*(s16 *)(entry + 6)) = (s16) (*(u16 *)(drawListPolyCount + slotOffset) - 1);
                __index_D_8011745A = polyIndex * 0x24;
                __base_D_8011745A = polyRows;
                polyIndex = (s16) (*(u16 *)(__base_D_8011745A + __index_D_8011745A)); } while (0);
            }
        do { do { do { slotOffsetAll = (drawListIndex & 0xFF) * 8; } while (0); } while (0); } while (0);
        *(s16 *)(polySlotStarts + slotOffsetAll) = -4;
        *(s16 *)(drawListPolyTailSlots + slotOffsetAll) = -4;
      }
    }
}


