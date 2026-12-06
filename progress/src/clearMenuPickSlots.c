extern s32 gMappedPadButtons;
extern u8 gRawPadButtons[];

void clearMenuPickSlots(s32 arg0) {
    s32 temp_v1;
    s32 neg_1;
    s32 var_a1;
    s32 *temp;
    s32 base1;

    var_a1 = 0;
    neg_1 = -1;
    base1 = (s32)&gMappedPadButtons;
    do {
        *(s8 *)(arg0 + var_a1) = neg_1;
        temp_v1 = var_a1 * 4;
        *(s32 *)(temp_v1 + base1) = 0;
        temp = (s32 *)(temp_v1 + gRawPadButtons); var_a1 += 1;
        *temp = 0;
    } while (var_a1 != 8);
}
