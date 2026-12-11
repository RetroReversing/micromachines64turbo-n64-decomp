u8 isPolyPoolNearlyFull(void);
u32 lcgRandomMod(u32);
void emitPolyEdge(s16 *, void *, s32, s32, s32, s32);
typedef struct {
    u8 r;
    u8 g;
    u8 b;
} Rgb3;
extern Rgb3 puffColorTable[];
extern u8 D_80097418[];

/* Spawns a dust puff just below the given point, colored from puffColorTable, unless the poly pool is nearly full or a 40% roll fails. */ void spawnDustPuff(s16 posX, s16 posY, s16 posZ, u8 colorIndex) {
    s16 puffPos[3];

    if (isPolyPoolNearlyFull() != 1 || lcgRandomMod(100) >= 40) {
        puffPos[0] = posX;
        puffPos[1] = posY;
        puffPos[2] = posZ - 0x14;
        emitPolyEdge(puffPos, D_80097418, puffColorTable[colorIndex].r, puffColorTable[colorIndex].g, puffColorTable[colorIndex].b, 0);
    }
}
