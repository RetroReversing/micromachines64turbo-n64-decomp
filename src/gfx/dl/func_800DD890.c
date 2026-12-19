#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 releaseDrawListSlot();
s32 removePolyFromDrawList();
extern s8 polyFlushPending;
extern u8 D_80117437;
extern char polyRows[];
extern char polyVertRows[];
extern char polySlotStarts[];
extern char drawListPolyCount[];

/* Walks the polygon rows of one draw-list slot, spending each row's counter by the global step and retiring the slot's rows when they run out. */ void func_800DD890(s32 arg0_in_in) {
  s32 arg0_in;
  s32 arg0;
    s32 slotIndex;
    s32 rowOffset;
    s32 rowCursor;
    u16 rowNext;
    s16 temp_v0;
    void *vertRow;

    arg0 = arg0_in_in;
  arg0_in = arg0_in_in;
  temp_v0 = *(u16 *)(polySlotStarts + ((arg0_in & 0xFF) * 8));
  rowCursor = temp_v0 << 0x10;
  arg0_in = 0;
    if (((s16) temp_v0 != -4) && (polyFlushPending = 1, slotIndex = arg0 & 0xFF, ((s16) temp_v0 != -2))) {
for (;;)
{
        arg0_in = (s16) (rowCursor >> 0x10);
        rowOffset = arg0_in * 0x24;
        vertRow = rowOffset + polyVertRows;
        rowNext = *(u16 *)(polyRows + rowOffset);
        if ((u8) D_80117437 < (u8) M2C_FIELD(vertRow, u8 *, 9)) {
            rowCursor = rowNext << 0x10;
            M2C_FIELD(vertRow, u8 *, 9) -= D_80117437;
        } else {
            removePolyFromDrawList((s32) arg0_in, slotIndex);
            rowCursor = rowNext << 0x10;
            if (*(s16 *)(drawListPolyCount + ((slotIndex << 3))) == 0) {
                releaseDrawListSlot(slotIndex);
                return;
            }
        }
        if ((rowCursor >> 0x10) == -2) {
            break;
        }
}
    }
}

