extern s32 raceObjectCount;
extern s32 racerPairDistance[][8];
typedef struct {
    char pad0[0x2];
    s16 m2;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    char pad10[0x260];
} IndexedRow;
extern IndexedRow D_80208274[];
s32 atan2Angle(s32, s32);
void func_800716F8(void *);

void func_800717C4(void *arg0) {
    s32 i;
    s32 s2;
    s32 dist;
    s32 v;
    s16 timer;

    s2 = *(s16 *)((u8 *)arg0 + 0x216);
    timer = *(s16 *)((u8 *)arg0 + 0x25C);
    if (timer != 0) {
        *(s16 *)((u8 *)arg0 + 0x25C) = timer - 1;
    }
    for (i = 0; i < raceObjectCount; i++) {
        if (i != s2) {
            if (i < s2) {
                v = racerPairDistance[i][s2];
            } else {
                v = racerPairDistance[s2][i];
            }
            if (v < 0x2BC && *(s16 *)((u8 *)arg0 + 0x25C) == 0) {
                dist = atan2Angle(*(s32 *)((u8 *)arg0 + 0xD4) - D_80208274[i].m8,
                                     *(s32 *)((u8 *)arg0 + 0xD8) - D_80208274[i].mC);
                dist = ((D_80208274[i].m2 - dist - 0x400) & 0xFFF) - 0xE3;
                if ((u32)dist >= 0xE3B) {
                    *(s16 *)((u8 *)arg0 + 0x25C) = 0x1E;
                    func_800716F8(arg0);
                }
            }
        }
    }
}
