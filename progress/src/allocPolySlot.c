extern u16 D_80117432;
extern s16 D_80117434;
extern char D_80117458[];
extern char polyRows[];
extern char D_8011745C[];
extern char drawListEntries[];
extern char polySlotStarts[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

/* Allocates a free poly slot for a draw key, records the key and tag in the slot tables, and returns the slot index, or -1 when the key is out of range or the table is full. */ s32 allocPolySlot(s32 drawKey, s32 polyTag) {
    s32 keyOffset;
    s32 entryOffset;
    s32 slotOffset;
    s32 slotOffsetB;
    s32 keyOffsetB;
    s32 terminatorTag;
    u16 slot;
    u16 temp_v0;
    u16 scanIndex;
    u32 temp_v1;

    if (D_80117434 < 0x18F) {
        temp_v1 = drawKey & 0xFF;
        if (temp_v1 < 0x32U) {
            entryOffset = temp_v1 * 8;
            if ((u8) *(drawListEntries + entryOffset) < 5U) {
                slot = D_80117432;
                if (*(s16 *)(D_8011ACC6 + entryOffset) != 0) goto else_arm;
                *(s16 *)(polySlotStarts + entryOffset) = slot;
                *(u16 *)(D_8011ACC4 + entryOffset) = slot;
                slotOffset = (s16) slot * 0x24;
                *(s16 *)(D_8011745C + slotOffset) = -2;
                *(s16 *)(polyRows + slotOffset) = -2;
                goto common;
found_return:
                D_80117432 = scanIndex;
                return (slot << 0x10) >> 0x10;
else_arm:
                slotOffsetB = (s16) slot * 0x24;
                keyOffset = (drawKey & 0xFF) * 8;
                *(s16 *)(D_8011745C + slotOffsetB) = *(s16 *)(D_8011ACC4 + keyOffset);
                *(s16 *)(polyRows + slotOffsetB) = -2;
                *(s16 *)(polyRows + (*(s16 *)(D_8011ACC4 + keyOffset) * 0x24)) = slot;
                *(u16 *)(D_8011ACC4 + keyOffset) = slot;
common:
                D_80117434 = (u16) D_80117434 + 1;
                keyOffsetB = (drawKey & 0xFF) * 8;
                *(u16 *)(D_8011ACC6 + keyOffsetB) = *(u16 *)(D_8011ACC6 + keyOffsetB) + 1;
                *(u8 *)(D_80117458 + ((s16) slot * 0x24)) = polyTag;
                if (D_80117434 < 0x190) {
                    temp_v0 = D_80117432 + 1;
                    D_80117432 = temp_v0;
                    scanIndex = temp_v0;
                    if ((s16) temp_v0 < 0x190) {
                        terminatorTag = 0xFC;
loop_10:
                        if (*(u8 *)(D_80117458 + ((s16) scanIndex * 0x24)) == terminatorTag) goto found_return;
                        scanIndex = scanIndex + 1;
                        if ((s16) scanIndex < 0x190) goto loop_10;
                    }
                }
                return (slot << 0x10) >> 0x10;
            }
            return -1;
        }
    }
    return -1;
}
