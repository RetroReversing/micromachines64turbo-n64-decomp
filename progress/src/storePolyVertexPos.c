extern u8 drawListEntries[][8];
extern s16 polySlotStarts[][4];
typedef struct { s16 x; s16 y; s16 z; u8 pad[0x1E]; } PolyVert;
extern PolyVert polyVertRows[];

/* Stores the x, y and z position into the poly vertex of a live draw-list entry. */ void storePolyVertexPos(s16 *pos, u8 list) {
    PolyVert *v = (PolyVert *)(s32)polySlotStarts[list][0];
    v = &polyVertRows[(s32)v];
    if (list != 0xFD && drawListEntries[list][0] == 1) {
        v->x = pos[0];
        v->y = pos[1];
        v->z = pos[2];
    }
}
