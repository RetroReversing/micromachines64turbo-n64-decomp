s32 func_80044C74();
s32 queueObjectForSort();
extern u8 D_800AD1D6;
extern s32 activeSlotHead;
extern char transformSlots[];
extern char D_802028D0[];
extern char D_802028D2[];
extern char D_802028DC[];
extern char D_802028E0[];

void func_80045924(void) {
    s32 i;
    s32 offset;
    s32 nextOffset;
    void *ptr;

    i = activeSlotHead;
    if (i >= 0) {
        do {
            offset = (((i * 4) + i) * 4 + i) * 4;
            if (*(u16 *)(D_802028D0 + offset) != 0 &&
                *(u16 *)(D_802028D2 + offset) != 0) {
                ptr = *(void **)(D_802028DC + offset);
                if (ptr == NULL || *((u8 *)ptr + 0xAE) != 0 || D_800AD1D6 == 0) {
                    queueObjectForSort(transformSlots + ((((i * 4) + i) * 4 + i) * 4));
                }
            }
            nextOffset = (((i * 4) + i) * 4 + i) * 4;
            i = *(s32 *)(D_802028E0 + nextOffset);
        } while (i >= 0);
    }
    func_80044C74();
}
