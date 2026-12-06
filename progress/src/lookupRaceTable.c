extern void *gameState;
extern u8 D_80100A48[];
extern u8 D_80100A8C[];

s32 lookupRaceTable(s32 arg0) {
    u8 v = *((u8 *)((char *)gameState + 0x70));
    switch (v) {
    case 4:
    case 6:
        return D_80100A8C[arg0];
    default:
        return D_80100A48[arg0];
    }
}
