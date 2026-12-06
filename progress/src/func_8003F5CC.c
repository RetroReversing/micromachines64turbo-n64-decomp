s32 func_8006077C(s32 a);
extern s32 raceObjectCount;
extern u16 D_80093276;
extern s32 rankedRacerCount;
extern u8 racerRankOrder[];
extern u8 raceObjects[];

void func_8003F5CC(void) {
    s32 i;
    s32 j;
    u8 *entry;

    for (i = 0; i < raceObjectCount; i++) {
        entry = raceObjects + i * 0x270;
        if (entry[0x130] == 0) {
            for (j = 0; j < raceObjectCount; j++) {
                if (racerRankOrder[j] == i) {
                    entry[0xF0] = 1;
                    rankedRacerCount++;
                    entry[0x130] = 1;
                    *(s16 *)(entry + 0x248) = D_80093276 - j;
                    func_8006077C(1);
                }
            }
        }
    }
}
