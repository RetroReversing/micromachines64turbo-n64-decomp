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
    u8 pad[9];
} PolyRow;
typedef struct { u8 c[4]; } Rgba;
typedef struct { u8 pad[0x17]; u8 v; u8 rest[0x10]; } KindRow;
s32 allocPolySlot(s32, s32);
extern Rgba D_80096EA0[];
extern KindRow D_80096C80[];
extern PolyRow polyVertRows[];

/* Claims a poly slot and fills one edge row with its two vertex triples, color, kind and life (clamped to 125). */ s16 emitPolyEdge(u16 *startVerts, u16 *endVerts, u8 colorIndex, s16 extraA, u8 edgeKind, u8 life) {
    s32 slot;
    PolyRow *edgeRow;

    slot = allocPolySlot(0, 0);
    if ((s16)slot != -1) {
        edgeRow = &polyVertRows[(s16)slot];
        edgeRow->p0[0] = startVerts[0];
        edgeRow->p0[1] = startVerts[1];
        edgeRow->p0[2] = startVerts[2];
        edgeRow->p1[0] = endVerts[0];
        edgeRow->p1[1] = endVerts[1];
        edgeRow->p1[2] = endVerts[2];
        edgeRow->col[0] = D_80096EA0[colorIndex].c[0];
        edgeRow->col[1] = D_80096EA0[colorIndex].c[1];
        edgeRow->col[2] = D_80096EA0[colorIndex].c[2];
        edgeRow->col[3] = D_80096EA0[colorIndex].c[3];
        edgeRow->a = extraA;
        edgeRow->b = 0;
        edgeRow->c = 0;
        edgeRow->kind = edgeKind;
        edgeRow->x19 = 0;
        if (life >= 0x7E) {
            life = 0x7D;
        }
        edgeRow->x1A = life;
        edgeRow->x17 = D_80096C80[edgeKind].v;
    }
    return slot;
}
