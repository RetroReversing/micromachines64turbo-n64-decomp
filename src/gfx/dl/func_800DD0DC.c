#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* Advances one poly row's frame counter (0-15) and runs its per-frame state: a countdown while the row's timer flag is set, then a flag that toggles between a short and a long action. */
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

s32 emitPolyEdge();
s32 removePolyFromDrawList();
extern char D_80100470[];
extern char polyVertRows[];

void func_800DD0DC(s16 rowIndex) {
    void *row;

    row = (void *)((char *)((void *)((rowIndex * 0x24))) + (s32)(polyVertRows));
    M2C_FIELD(row, u8 *, 0xF) += 1;
    if ((u8) M2C_FIELD(row, u8 *, 0xF) >= 0x10U) {
        M2C_FIELD(row, u8 *, 0xF) = 0U;
    }
    if (M2C_FIELD(row, u8 *, 0x12) == 1) {
        if ((u8) M2C_FIELD(row, u8 *, 9) < 0xBU) {
            removePolyFromDrawList(rowIndex, 1);
            return;
        }
        M2C_FIELD(row, u8 *, 9) -= 0xA;
        goto block_6;
    }
block_6:
    if (M2C_FIELD(row, u8 *, 0x13) == 1) {
        emitPolyEdge(row, D_80100470, 1, 0x78, 0, 0);
        M2C_FIELD(row, u8 *, 0x13) = 0U;
        return;
    }
    M2C_FIELD(row, u8 *, 0x13) = 1U;
}
