extern s32 freeSlotListHead;
extern s32 activeSlotHead;
extern s32 usedSlotHead;
extern s32 D_80206A2C;
typedef struct { u32 f0; u8 pad[80]; } Slot54;
extern Slot54 gSlotPool[], slotLinkWordsB[], slotLinksA[], slotCounts[];
typedef struct { u32 f0; u8 pad[116]; } Slot78;
extern Slot78 slotDataPool[];

/* Resets the slot pools: chains gSlotPool into a free list, clears the link and count tables, and empties the data pool. */
void initSlotPools(void) {
    s32 i, j;

    for (i = 0; i < 0xC8; i++) {
        gSlotPool[i].f0 = i + 1;
        slotLinkWordsB[i].f0 = -1;
        slotLinksA[i].f0 = -1;
        slotCounts[i].f0 = 0;
    }
    D_80206A2C = -1;
    freeSlotListHead = 0;
    activeSlotHead = -1;
    usedSlotHead = -1;
    for (j = 0; j < 0x96; j++) {
        slotDataPool[j].f0 = -1;
    }
}
