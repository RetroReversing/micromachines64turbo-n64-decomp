extern s16 cameraOffsetVec[2];
s32 func_8005E520();
void emitQuadBatch(s32, s32);
extern char D_20899F0[];
extern s32 wobbleScale;
extern s32 wobbleOffsetX;
extern s32 wobbleOffsetY;
extern u8 D_800C2EB4;
extern s16 D_8011AEA0;
extern s16 D_8011AEA2;
extern s16 D_8011AEA4;
extern char gTrackSlotRecords[];
extern char D_8011AEB8[];
extern char D_8011AEBA[];
extern char D_8011AEBC[];
extern char gTrackCellTables[];
extern s16 D_8011EAD0[];
extern s16 D_8011EB10[];
extern u16 D_8011EB50;
extern u16 D_8011EB52;
extern f32 D_80125010;
void func_800DFB34(s32 arg0)
{
    s32 x;
    s32 y;
    s32 *tex;
    u16 texPos;
    u32 index;
    char *table;
    u32 offset;
    s32 dy;
    u16 n;
    s32 count;
    s32 size;
    s32 half;
    s32 row;
    s32 col;
    s32 off;
    s16 vx;
    s16 vy;
    s32 d;
    s16 z;
    s32 zz;
    s16 h;
    s32 rec;
    s32 w;

    off = (arg0 & 0xFF) * 0x8C;
    tex = *(s32 **)(gTrackSlotRecords + off);
    texPos = 0;
    n = 0;
    D_8011AEA4 = *(u16 *)(D_8011AEBC + off) - 5;
    zz = (s16)(s32)D_80125010;
    count = 0;
    d = zz - D_8011AEA4;
    if (d > 0) {
        if (d < 100) return;
    } else if (D_8011AEA4 - (s16)(s32)D_80125010 < 100) {
        return;
    }
    size = 0x14C;
    if (D_800C2EB4 != 0) {
        size = ((wobbleScale - 0x1000) / 32) * 2 + 0x14C;
        x = wobbleOffsetX / 2;
        x += cameraOffsetVec[0];
        y = wobbleOffsetY / 2;
        y += cameraOffsetVec[1];
    } else {
        x = cameraOffsetVec[0];
        y = cameraOffsetVec[1];
    }
    half = size / 2;
    row = 0;
    do {
    { u32 t = arg0 & 0xFF; index = t * 35; }
outer:
        col = 0;
        rec = index * 4;
        table = gTrackCellTables + rec;
        offset = row * 11;
        dy = (row - 5) * size;
        do {
            if (table[offset + col] != 0) {
                if (table[offset + col] == 2) {
                    w = 0x20;
                    func_8005E520(D_20899F0, texPos, count & 0xFF, 0x20, w);
                } else {
                    w = 0x20;
                    func_8005E520(tex, texPos, count & 0xFF, 0x20, w);
                    tex += 128;
                }
                texPos += 0x40;
                vx = D_8011AEA0 = *(u16 *)(D_8011AEB8 + rec) + (col - 5) * size + D_8011EB50 + x;
                vy = D_8011AEA2 = *(u16 *)(D_8011AEBA + rec) + dy + D_8011EB52 + y;
                D_8011EAD0[n] = vx - half;
                D_8011EB10[n] = vy - half;
                n++;
                D_8011EAD0[n] = vx + half;
                D_8011EB10[n] = vy - half;
                n++;
                D_8011EAD0[n] = vx + half;
                D_8011EB10[n] = vy + half;
                n++;
                D_8011EAD0[n] = vx - half;
                D_8011EB10[n] = vy + half;
                n++;
                count++;
                if ((u16)count == 8) {
                    emitQuadBatch(D_8011AEA4, count & 0xFF);
                    count = 0;
                    n = 0;
                }
            }
            col++;
        } while (col < 11);
        row++;
        if (row < 11) goto outer;
    } while (0);
    if ((u16)count != 0) {
        emitQuadBatch(D_8011AEA4, count & 0xFF);
    }
}
