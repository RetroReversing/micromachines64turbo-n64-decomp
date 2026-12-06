typedef struct {
    u8 pad[0xB3];
    u8 f;
    u8 pad2[0x510 - 0xB4];
} Item;
typedef struct {
    Item items[1];
} Outer;
extern Outer *gameState;
extern u8 slotEntryPresent[], slotEntryId3[], slotEntryId0[], slotEntryId1[], slotEntryId2[], slotMenuIndex[];
extern s8 slotEntryCount[];
void refreshSlotEntryFlags(void) {
    s32 initial = slotMenuIndex[0] * 0x134;
    s8 i = 0;
    s8 count = slotEntryCount[initial];

    if (count > 0) do {
        s8 j;
        {
            s32 k = i * 15;
            k += slotMenuIndex[0] * 0x134;
            slotEntryPresent[k] = 0;
        }
        for (j = 0; j < ((u8 *)gameState)[0x84]; j++) {
            s32 k = i * 15 + slotMenuIndex[0] * 0x134;
            Outer *saved = gameState;
            u8 *base = (u8 *)saved + j * 5;
            if (slotEntryId0[k] == base[0x2929] && slotEntryId1[k] == base[0x292A] && slotEntryId2[k] == base[0x292B] && slotEntryId3[k] == base[0x292C] && saved->items[j].f) {
                slotEntryPresent[k] = 1;
                break;
            }
        }
        i++;
    } while (i < count);
}
