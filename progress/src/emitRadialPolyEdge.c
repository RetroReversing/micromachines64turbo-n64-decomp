typedef struct {
    u16 p0[3];
    u16 p1[3];
    u8 col[4];
    s16 a;
    s16 b;
    s16 c;
    u8 kind;
    u8 x17;
    u8 x18;
    u8 x19;
    u8 x1A;
    u8 x1B;
    u8 pad[8];
} PolyRow;
extern PolyRow polyVertRows[];
extern f32 circleCosTable[];
extern f32 circleSinTable[];
s16 emitPolyEdge(u16 *arg0, u16 *arg1, u8 arg2, s16 arg3, u8 arg4, u8 arg5);

/* Emits one poly edge whose start vertex is pushed out along a circle-table direction by half the extent. */
s16 emitRadialPolyEdge(u16 *startVerts, u16 *endVerts, u8 colorIndex, s16 extent, u8 edgeKind, s8 angleIdx) {
    f32 halfExtent;
    s32 tableOffset;
    s16 slot;

    tableOffset = angleIdx * 8;
    halfExtent = extent / 2;
    startVerts[0] = (s32)(halfExtent * *(f32 *)((u8 *)circleCosTable + tableOffset)) + startVerts[0];
    startVerts[1] = (s32)(halfExtent * *(f32 *)((u8 *)circleSinTable + tableOffset)) + startVerts[1];
    slot = emitPolyEdge(startVerts, endVerts, colorIndex, extent, edgeKind, 0);
    if (slot != -1) {
        polyVertRows[slot].x1B = angleIdx;
    }
    return slot;
}
