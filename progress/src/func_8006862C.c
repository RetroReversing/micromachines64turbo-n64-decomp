s32 *getPadStatusTable(void);
extern s32 gameState;
extern s8 gActivePadCount;

s32 func_8006862C(void) {
    s32 count;
    s32 zeros;
    s32 i;
    u8 *entries;
    s8 *states;

    count = 0;
    zeros = 0;
    entries = (u8 *) getPadStatusTable();
    i = 0;
    states = (s8 *) gameState;
    do {
        s8 *state = states + i;
        if (state[0x79] >= 0) {
            u8 *entry = entries + i * 4;
            zeros += entry[3] == 0;
            count += 1;
        }
        i += 1;
    } while (i < 4);
    if (count == 0) {
        return gActivePadCount;
    }
    return zeros;
}
