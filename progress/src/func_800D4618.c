extern s16 gHuffParent[];
extern u16 gHuffWeight[];
extern s16 gHuffChild0[];
extern s16 gHuffChild1[];
extern s16 D_80109B22;

void func_800D4618(s32 arg0, s32 arg1) {
    s32 grandparent;
    s16 *p;
    s32 other = arg1;
    s32 i;

    do {
        gHuffWeight[gHuffParent[arg0]] = gHuffWeight[arg0] + gHuffWeight[other];
        do { arg0 = gHuffParent[arg0]; } while (0);
        if (arg0 != 1) {
            grandparent = gHuffParent[arg0];
            if (gHuffChild0[grandparent] == arg0) {
                p = &gHuffChild1[grandparent];
            } else {
                p = &gHuffChild0[gHuffParent[arg0]];
            }
            other = *p;
        }
    } while (arg0 != 1);
    if (D_80109B22 == 0x7D0) {
        for (i = 1; i < 0x4EA; i++) {
            gHuffWeight[i] = (s16)gHuffWeight[i] >> 1;
        }
    }
}
