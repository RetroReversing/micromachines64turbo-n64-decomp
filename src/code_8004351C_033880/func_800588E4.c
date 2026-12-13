#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

void *getRacerNameBankEntry();
extern void *gameState;
extern char defaultRacerNamePtrs[];

// Returns the display name for a racer slot: from the name bank in special modes, from the racer's name block when it is in range, otherwise from the default name table.
void *func_800588E4(s32 racerIndex) {
void * __repair_operand;

    void *temp_a0;
    void *temp;
    s32 temp2;

    if (((*(u8 *)((s8 *)gameState + 0x71)) == 2) || ((*(u8 *)((s8 *)gameState + 0x70)) == 9)) {
        { s8 *q; q = (s8 *)gameState; q = q + (racerIndex * 0x10);
        return getRacerNameBankEntry((u8) (*(u8 *)(q + 0x298A)) >> 1, racerIndex); }
    }
    { { temp2 = racerIndex * 0x10; } }
    __repair_operand = gameState;
    temp = __repair_operand + temp2;
    { temp_a0 = temp; }
    if ((u8) (*(u8 *)((s8 *)temp_a0 + 0x2989)) < (u8) (*(u8 *)((s8 *)gameState + 0x6E))) {
  s32 temp3;
        temp3 = racerIndex * 0x10;
        return ((*(u8 *)((s8 *)(gameState + temp3) + 0x298A)) * 0x510) + gameState + 0xA9;
    }
    return *(s32 *)(defaultRacerNamePtrs + ((*(u8 *)((s8 *)temp_a0 + 0x298A)) * 4));
}
