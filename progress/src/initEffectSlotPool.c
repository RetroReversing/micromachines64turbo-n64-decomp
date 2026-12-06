extern s16 effectSearchStart;
extern char effectSlotStatus[];
extern char effectSlotIndex[];
extern s32 effectSpawnLimit;

void initEffectSlotPool(void) {
    s32 var_v1;
    s32 neg_1;
    s32 temp;

    var_v1 = 0;
    neg_1 = -1;
    do {
        temp = ((var_v1 * 0x10) - var_v1) * 2;
        *(u16 *)(effectSlotStatus + temp) = neg_1;
        *(u16 *)(effectSlotIndex + temp) = var_v1;
        var_v1 += 1;
    } while (var_v1 < 0x96);
    effectSpawnLimit = 0x96;
    effectSearchStart = 0;
}
