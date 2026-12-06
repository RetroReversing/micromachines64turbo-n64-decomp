extern s32 func_8006A6F4();
extern void createRacerObject(void *, s32, s32, s32, s32);
extern void initRacerSlotEntries(void *, s32, s32, s32);
extern void setRacerSlotData(void *, void *, s32);
extern s32 *nodeDataTable;
extern void *collisionNodeList;
extern u8 racerSlotNext;
extern char racerSlots[];
extern void *racerNodes;
extern void *racerNodeCount;
extern s32 D_800C2E68;
extern char D_E0B42F8[];

void func_8006B8B0(void)
{
    void *var_s0;
    void **base60;
    void **base64;
    char *base;
    s32 one;
    s32 neg;

    racerSlotNext = 0;
    func_8006A6F4();
    var_s0 = collisionNodeList;
    if (var_s0 != NULL) {
        base60 = &racerNodes;
        one = 1;
        neg = -0x24F;
        base = racerSlots;
        base64 = &racerNodeCount;
        do {
            if (*(s32 *)((char *)var_s0 + 0x10) == 0x2C && *base60 == NULL) {
                *base60 = var_s0;
                *(s16 *)((char *)var_s0 + 0) = 0;
                *(s16 *)((char *)var_s0 + 2) = one;
                *(s16 *)((char *)var_s0 + 4) = neg;
                initRacerSlotEntries((void *)((racerSlotNext * 0x4D0) + (s32)base), nodeDataTable[*(s32 *)((char *)var_s0 + 0x10)], 0, 3);
                setRacerSlotData((void *)((racerSlotNext * 0x4D0) + (s32)base), D_E0B42F8, 1);
                *(u8 *)((char *)var_s0 + 0x74) = racerSlotNext;
                createRacerObject(*base60, 0, 5, 0x10, racerSlotNext);
                racerSlotNext = racerSlotNext + 1;
            }
            if (*(s32 *)((char *)var_s0 + 0x10) == 0x2D && *base64 == NULL) {
                *base64 = var_s0;
                *(s16 *)((char *)var_s0 + 0) = one;
                *(s16 *)((char *)var_s0 + 2) = 0;
                *(s16 *)((char *)var_s0 + 4) = neg;
                initRacerSlotEntries((void *)((racerSlotNext * 0x4D0) + (s32)base), nodeDataTable[*(s32 *)((char *)var_s0 + 0x10)], 0, 3);
                setRacerSlotData((void *)((racerSlotNext * 0x4D0) + (s32)base), D_E0B42F8, 1);
                *(u8 *)((char *)var_s0 + 0x74) = racerSlotNext;
                createRacerObject(*base64, 6, 0xD, 0x14, racerSlotNext);
                racerSlotNext = racerSlotNext + 1;
            }
            var_s0 = *(void **)((char *)var_s0 + 0x20);
        } while (var_s0 != NULL);
    }
    D_800C2E68 = 0;
}
