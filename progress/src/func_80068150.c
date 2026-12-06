extern s32 engineSfxTable[];
extern s32 gameState;

void func_80068150(void) {
    s32 i;
    u8 *p;

    for (i = 0; i < 4; i++) {
        engineSfxTable[i] = -1;
    }
    i = 0;
    p = (u8 *) gameState;
    for (; i < 4; i++) {
        u8 a = *(u8 *)(p + i + 0x79);
        if (a < 8) {
            engineSfxTable[(s8) a] = i;
        }
    }
}
