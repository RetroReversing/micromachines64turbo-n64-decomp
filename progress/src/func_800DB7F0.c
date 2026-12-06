typedef struct { u8 b; u8 pad[7]; } Rec8;
extern u8 D_80117430;
extern u8 drawListCount;
extern Rec8 drawListEntries[];

s32 func_800DB7F0(s8 arg0) {
    s32 i;
    s32 n;
    u8 old;
    u8 fe;

    if (drawListCount == 0x32) {
        return 0xFD;
    }
    fe = 0xFE;
    old = D_80117430;
    drawListEntries[old].b = arg0;
    drawListCount = drawListCount + 1;
    if ((u8)drawListCount < 0x32) {
        n = D_80117430 + 1;
        D_80117430 = n;
        i = n;
        while ((u8)i < 0x32) {
            if (drawListEntries[(u8)i].b == fe) {
                D_80117430 = i;
                return old;
            }
            i = i + 1;
        }
    }
    return old;
}
