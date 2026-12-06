extern s32 gameState;

void clearRacerTimingFlags(void) {
    s32 var_v1;
    s32 base;
    s32 offset;

    var_v1 = 0;
    base = gameState;
    do {
        offset = ((((var_v1 * 4) + var_v1) * 0x10) + var_v1) * 0x10;
        *(s16 *)((s8 *)(base + offset) + 0x418) = 0;
        var_v1 += 1;
    } while (var_v1 < 8);
}
