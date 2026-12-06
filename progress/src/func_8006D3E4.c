extern s32 updateRacerPursuit();
extern s32 raceHudPage;

typedef struct { s32 v[10]; } Data40;
extern Data40 D_80027360;
extern Data40 D_80027388;

typedef struct { s16 f0; s8 pad[22]; } Entity24;
extern Entity24 D_80097506[];
extern Entity24 D_800974F0[];

void func_8006D3E4(s32 arg0) {
    Data40 a = D_80027360;
    Data40 b = D_80027388;
    s32 idx, end;

    if ((u32)(raceHudPage - 0x1F) < 9U) {
        s32 *base = a.v;
        s32 *pa = &base[raceHudPage - 0x1F];
        end = b.v[raceHudPage - 0x1F];
        idx = *pa;
        for (; idx <= end; idx++) {
            if (D_80097506[idx].f0 == raceHudPage) {
                updateRacerPursuit(arg0, &D_800974F0[idx]);
            }
        }
    }
}
