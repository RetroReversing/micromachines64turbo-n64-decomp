s32 func_80069F94();
s32 func_800D7AB8();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern void *D_800B2D90;
extern void *collisionNodeList;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern u8 racerSlotNext;
extern char D_800BE450[];
extern char D_800BFE40[];
extern char D_800C1B20[];
extern void *D_800C2E60[];
extern void *D_800C2E64[];
extern s32 D_800C2E68[];
extern char D_E0B3EC8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

/* Walks the collision node list and sets up the racer and marker slots for object types 0x13, 0x2D and 0x22. */ void initRacerObjectSlots(void)
{
    s32 markerTag;
    s32 markerIndex;
    s32 markerCount;
    void *slotBase;
    void *node;

    racerSlotNext = 0;
    markerCount = 0;
    func_80069F94();
    node = collisionNodeList;
    while (node != NULL) {
        if (*(s32 *)((s8 *)node + 0x10) == 0x13) {
            D_800C2E60[0] = node;
            *(s16 *)((s8 *)node + 0) = 0;
            *(s16 *)((s8 *)node + 2) = 0;
            *(s16 *)((s8 *)node + 4) = 0x1D7;
            func_800E7FD4(D_800BE450, *(s32 *)((*(s32 *)((s8 *)node + 0x10)) * 4 + D_800B2D90), 0, 0xB);
            func_800E80A8(D_800BE450, D_E0B3EC8, 0);
            *(u8 *)((s8 *)node + 0x74) = 0xFA;
            func_800D7AB8(D_800C2E60[0], 0, 0x11);
        }
        if (*(s32 *)((s8 *)node + 0x10) == 0x2D) {
            D_800C2E64[0] = node;
            *(s16 *)((s8 *)node + 0) = 0;
            *(s16 *)((s8 *)node + 2) = 0;
            *(s16 *)((s8 *)node + 4) = 0;
            func_800E76F4(racerSlotNext * 0x4D0 + D_800BFE40, *(s32 *)((*(s32 *)((s8 *)node + 0x10)) * 4 + D_800B2D90), 0, 3);
            func_800E775C(racerSlotNext * 0x4D0 + D_800BFE40, D_E0B42F8, 1);
            *(u8 *)((s8 *)node + 0x74) = racerSlotNext;
            func_800D7F24(D_800C2E64[0], 0x12, 0x18, 0x32, (s32) racerSlotNext);
            racerSlotNext += 1;
        }
        if (*(s32 *)((s8 *)node + 0x10) == 0x22) {
            markerIndex = markerCount & 0xFF;
            slotBase = D_800C1B20 + markerIndex * 0x4D0;
            func_800E76F4(slotBase, *(s32 *)((s8 *)D_800B2D90 + 0x88), 0, 2);
            func_800E775C(slotBase, D_E0B4460, 0);
            markerTag = markerCount + 0xF0;
            *(u8 *)((s8 *)node + 0x74) = (u8) markerTag;
            *(D_800BE20C + markerIndex) = 0;
            *(s16 *)(D_800BE210 + markerIndex * 2) = 0x19;
            *(D_800BE208 + markerIndex) = 1;
            *(s32 *)(D_800BE220 + markerIndex * 4) = (s32) node;
            markerCount += 1;
        }
        node = *(void **)((s8 *)node + 0x20);
    }
    D_800C2E68[0] = 0;
}
