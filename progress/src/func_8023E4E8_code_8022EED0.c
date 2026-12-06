extern void *gameState;
s32 func_802252A8_code_80222D60(s32);

s32 func_8023E4E8_code_8022EED0(void) {
    s8 i;

    i = 0;
    if (*(u8 *)((s8 *)gameState + 0x84) != 0) {
        for (;;) {
            if ((func_802252A8_code_80222D60((i << 24) >> 24) & 0xFF) == 0) {
                return 1;
            }
            i++;
            if ((s8)i >= *(u8 *)((s8 *)gameState + 0x84)) {
                return 0;
            }
        }
    }
    return 0;
}
