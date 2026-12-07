#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[622]; } Slot_802083F2;
extern Slot_802083F2 D_802083F2[];
extern char D_80208400[];

/* Returns the slot's value packed with a validity flag in bit 8; the value is derived from the slot kind. */ s32 func_80064560(s32 slotIndex) {
    s32 hasValue;
    u16 slotKind;
    u32 value;

    slotKind = D_802083F2[slotIndex & 0xFF].f0;
    hasValue = 1;
    value = 0;
    switch (slotKind) {
    case 2:
        value = (*(s16 *)(D_80208400 + ((slotIndex & 0xFF) * 0x270)) - 0x46) / 10;
        goto block_7;
    case 4:
    case 5:
    case 6:
    case 9: {
        s32 rawValue = *(s16 *)(D_80208400 + ((slotIndex & 0xFF) * 0x270));
        if (rawValue < 0) {
            rawValue += 3;
        }
        value = (u32)rawValue >> 2;
        hasValue = 0;
        break;
    }
    case 1:
    case 3:
    case 7:
    case 8:
    case 10:
    case 11:
        value = (u32) *(u16 *)(D_80208400 + ((slotIndex & 0xFF) * 0x270));
    block_7:
        hasValue = 1;
        break;
    }
    return (value | (hasValue << 8)) & 0xFFFF;
}

