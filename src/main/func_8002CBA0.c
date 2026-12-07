#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

typedef struct {
    s32 cur;
    s32 prev;
    s32 delta;
    s32 pad;
    u8 flag;
} State740;
extern State740 contPollCount;
extern struct { signed char value; } contConnectedMask;
s32 updateRacerSlotFlags();
extern char padPrevButtons[];
extern char padPrevStickX[];
extern char padPrevStickY[];
extern char D_8009B658[];
extern char D_8009B65A[];
extern char D_8009B65B[];
extern char padInputTable[];

/* Advances the poll counter, refreshes each pad's current and previous state, and marks pads with no input as connected in contConnectedMask. */ s32 *func_8002CBA0(void) {
    s32 padOffset;
    u32 padIndex;
    u32 padOffsetRaw;
    s32 current;
    s32 previous;

    contPollCount.delta = contPollCount.cur - contPollCount.prev;
    contPollCount.prev = contPollCount.cur;
    contPollCount.flag = 0;
    padIndex = 0;
    do {
        updateRacerSlotFlags(padIndex);
        padOffsetRaw = padIndex * 4;
        padOffset = padOffsetRaw;
        *(D_8009B65B + padOffset) = *(padPrevStickY + padOffset);
        *(s16 *)(D_8009B658 + padOffset) = *(u16 *)(padPrevButtons + padOffset);
        *(D_8009B65A + padOffset) = *(padPrevStickX + padOffset);
        if (*(padPrevStickY + padOffset) == 0) {
            contConnectedMask.value |= 1 << padIndex;
        }
        padIndex += 1;
    } while (padIndex < 4U);
    return padInputTable;
}

