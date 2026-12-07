#include "decompdecomp_sync_a13e4d44459aade7ae75.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;
typedef struct {
    char pad_0[0x44]; s32 field_44; char pad_48[0x50];
    u16 field_98; char pad_9A[2]; s16 field_9C; char pad_9E[0xA];
    u16 field_A8; char pad_AA[0x86];
} Rec;
/* Sets the scale of every pool slot owned by owner (clamped to 1..256) and returns how many slots were updated. */ s32 func_80087F1C(s32 owner, s32 scale) {
    Rec *slot; s32 index; s32 matchCount;
    if (owner == 0) return 0;
    if (scale <= 0) scale = 1;
    else if (scale >= 0x101) scale = 0x100;
start: ;
    index = 0; slot = (Rec *)gObjectSlotPool; matchCount = 0;
    while (index < gObjectSlotCount) {
        if (slot->field_44 == owner) {
            slot->field_98 = (u16)scale;
            slot->field_9C = (slot->field_A8 * scale) >> 7;
            matchCount++;
        }
        index++; slot++;
    }
    return matchCount;
}
