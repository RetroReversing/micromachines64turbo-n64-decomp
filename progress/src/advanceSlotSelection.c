s32 hasSlotWithId(s32);
extern void *gameState;
extern u8 gCurrentSlotIndex;
extern s8 gSlotMenuState;

void advanceSlotSelection(void) {
    s32 var_s0;
    s8 *base = (s8 *)&gCurrentSlotIndex;
    s8 *pF3 = base + 0xF3;

    var_s0 = *(u8 *)base;
    *pF3 = 0xA;
    if (var_s0 == (*(u8 *)((s8 *)gameState + 0x84) - 1)) {
        *pF3 = 0xD;
        return;
    }
    var_s0++;
    while (1) {
        if (!(hasSlotWithId(var_s0) & 0xFF)) {
            *(u8 *)&gCurrentSlotIndex = (u8)var_s0;
            return;
        }
        if (var_s0 == (*(u8 *)((s8 *)gameState + 0x84) - 1)) {
            gSlotMenuState = 0xD;
            return;
        }
        var_s0++;
    }
}
