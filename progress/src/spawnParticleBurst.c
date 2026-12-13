typedef struct {
    s16 v[3];
    u8 x6, x7, x8;
    u8 x9, xA;
    u8 col[4];
    u8 xF;
    u16 x10;
    s16 x12;
    u8 x14, x15, x16, x17, x18, x19;
    u8 pad[10];
} PolyRow2;
typedef struct { u8 c[4]; } Rgba;

s32 allocPolySlot(s32, s32);
void copyVec3s(void *, void *);
s32 insertDrawListEntry(s8);
void releaseDrawListSlot(u8);
extern Rgba polyColorTable[];
extern PolyRow2 polyVertRows[];

/* Allocates a draw-list entry and a poly slot for one particle, copies its position and colour from the palette, and sets its velocity, lifetime and flags. Returns the draw entry, or 0xFD if none was free. */ u8 spawnParticleBurst(s16 *pos, u8 colorIndex, s8 vx, s8 vy, u8 arg4, u8 arg5, u16 lifetime, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11) {
    s32 drawEntry;
    u8 drawSlot;
    s32 polySlot;
    PolyRow2 *row;

    drawEntry = insertDrawListEntry(1);
    drawSlot = drawEntry;
    if (drawSlot != 0xFD) {
        polySlot = allocPolySlot(drawSlot, 1);
        if ((s16)polySlot == -1) {
            releaseDrawListSlot(drawSlot);
            return 0xFD;
        }
        row = (PolyRow2 *)((s16)polySlot * 36 + (s32)polyVertRows);
        copyVec3s(pos, row);
        if ((((u32)vx << 24) == 0) & (((u32)vy << 24) == 0)) {
            if (arg4 != 0) {
                row->x18 = 0;
            } else {
                row->x18 = 1;
            }
        } else {
            row->x18 = 0;
        }
        row->x6 = vx;
        row->x7 = vy;
        row->x8 = arg4;
        row->x9 = arg5;
        row->x10 = lifetime;
        row->xA = arg9;
        row->x14 = arg8;
        row->x12 = 0;
        row->x15 = arg11;
        row->col[0] = polyColorTable[colorIndex].c[0];
        row->col[1] = polyColorTable[colorIndex].c[1];
        row->col[2] = polyColorTable[colorIndex].c[2];
        row->col[3] = polyColorTable[colorIndex].c[3];
        row->x17 = arg10;
        row->x16 = arg7;
        row->x19 = 0;
    }
    return drawEntry;
}
