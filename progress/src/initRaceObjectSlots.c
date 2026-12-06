s32 initTrackMarkerTable();
s32 func_800D7F24();
s32 func_800D8498();
s32 func_800E76F4();
s32 func_800E775C();
extern void *D_800B2D90;
extern void *collisionNodeList;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern u8 racerSlotNext;
extern char D_800BFE40[];
extern char D_800C1B20[];
extern void *D_800C2E60[];
extern void *D_800C2E64[];
extern s32 D_800C2E68[];
extern char D_E0B39E8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

/* Resets the racer slots, then walks the collision node list and sets up the racer, pickup and object slots it finds. */ void initRaceObjectSlots(void) {
    s32 nodeFlag;
    s32 objectSlot;
    s32 objectCount;
    void *objectData;
    void *node;

    objectCount = 0;
    initTrackMarkerTable();
    racerSlotNext = 0;
    node = collisionNodeList;
    if (node != NULL) {
        do {
            if (((s32 *)node)[4] == 0x2B) {
                D_800C2E60[0] = node;
                ((s16 *)node)[0] = 0;
                ((s16 *)node)[1] = 0;
                ((s16 *)node)[2] = 0;
                func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)node)[4]], 0, 3);
                func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B39E8, 1);
                ((u8 *)node)[0x74] = racerSlotNext;
                func_800D8498(D_800C2E60[0], 0x12, 0x22, racerSlotNext);
                racerSlotNext += 1;
            }
            if (((s32 *)node)[4] == 0x2D) {
                D_800C2E64[0] = node;
                ((s16 *)node)[0] = 0;
                ((s16 *)node)[1] = 0;
                ((s16 *)node)[2] = 0;
                func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)node)[4]], 0, 3);
                func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
                ((u8 *)node)[0x74] = racerSlotNext;
                func_800D7F24(D_800C2E64[0], 9, 0x11, 0x1E, (s32)racerSlotNext);
                racerSlotNext += 1;
            }
            if (((s32 *)node)[4] == 0x22) {
                objectSlot = objectCount & 0xFF;
                objectData = D_800C1B20 + objectSlot * 0x4D0;
                func_800E76F4(objectData, ((s32 *)D_800B2D90)[0x88 / 4], 0, 2);
                func_800E775C(objectData, D_E0B4460, 0);
                nodeFlag = objectCount + 0xF0;
                ((u8 *)node)[0x74] = nodeFlag;
                D_800BE20C[objectSlot] = 0;
                ((u16 *)D_800BE210)[objectSlot] = 0x19;
                D_800BE208[objectSlot] = 1;
                ((void **)D_800BE220)[objectSlot] = node;
                objectCount += 1;
            }
            node = ((void **)node)[8];
        } while (node != NULL);
    }
    D_800C2E68[0] = 0;
}
