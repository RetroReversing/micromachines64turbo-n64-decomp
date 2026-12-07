#include "decompdecomp_sync_c7cefbdd3978eac7cc6f.h"
#line 1 "func.c"
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;
extern s32 D_800CCF44;

typedef struct {
    char pad0[0x74];
    s32 field74;
    s32 field78;
    char pad7C[0x1C];
    s16 field98;
    char pad9A[2];
    u16 field9C;
    char pad9E[0xA];
    u16 fieldA8;
    char padAA[0x86];
} Rec;

/* Reads one byte from stream, scales it by 0x6000/120 over D_800CCF44, and stores it in obj's scale fields (directly if obj has its flag, else into every fixed slot with the same id); returns the advanced stream pointer. */ u8 *func_80085684(Rec *obj, u8 *stream) {
    Rec *slot;
    s32 slotIndex;
    s32 scaledValue;
    s32 weightedValue;

    scaledValue = (((s32)*stream++ * 0x6000) / 120) / D_800CCF44;
    weightedValue = (obj->field98 * scaledValue) >> 7;
    if (obj->field78 != 0) {
        obj->field9C = (u16)scaledValue;
    } else {
        slotIndex = 0;
        slot = (Rec *)gObjectSlotPool;
        while (slotIndex < gObjectSlotCount) {
            if (slot->field74 == obj->field74) {
                slot->fieldA8 = (u16)scaledValue;
                slot->field9C = (u16)weightedValue;
            }
            slotIndex++;
            slot++;
        }
    }
    return stream;
}

