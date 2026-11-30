extern s32 D_80094288;
extern u8 D_800FFC8C;
extern s32 D_80220904;
extern s32 D_80220914;
extern s32 D_80220924;

typedef struct { s32 m0; s32 pad[3]; } Row;
extern Row D_8021FCB4[];

void func_800D3764(void) {
    s32 i, v, end;
    s32 m = D_800FFC8C;
    u8 next;
    switch (m) {
    case 0:
        v = D_80220904; i = D_80094288; end = i;
        if (i < i + 0x16) { do { } while (0); end += 0x16; do { D_8021FCB4[i].m0 = v; i++; } while (i < end); }
        break;
    case 7:
        v = D_80220914; i = D_80094288; end = i;
        if (i < i + 0x16) { do { } while (0); end += 0x16; do { D_8021FCB4[i].m0 = v; i++; } while (i < end); }
        break;
    case 0xE:
        v = D_80220924; i = D_80094288; end = i;
        if (i < i + 0x16) { do { } while (0); end += 0x16; do { D_8021FCB4[i].m0 = v; i++; } while (i < end); }
        break;
    case 0x15:
        v = D_80220914; i = D_80094288; end = i;
        if (i < i + 0x16) { do { } while (0); end += 0x16; do { D_8021FCB4[i].m0 = v; i++; } while (i < end); }
        break;
    }
    next = D_800FFC8C + 1; D_800FFC8C = next;
    if (next >= 0x1D) D_800FFC8C = 0;
}
