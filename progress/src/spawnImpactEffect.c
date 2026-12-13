u8 isPolyPoolNearlyFull(void);
u32 lcgRandomMod(u32);
void emitPolyEdge(s16 *, void *, s32, s32, s32, s32);
void spawnParticleBurst(s16 *, s32, s32, s32, s32, u8, s16, s32, s32, s32, u8, s32);
extern s32 gRaceHudPage;
extern f32 cameraEyePos[3];
extern u8 D_80097410[];

/* Spawns the dust and spark particles for an impact at (x, y, z), scaled by effectSize; effectKind picks the extra effects. */ void spawnImpactEffect(s16 x, s16 y, s32 z, s16 effectSize, u8 effectKind) {
    s16 spawnPos[3];
    u8 particleCount;

    spawnPos[0] = x;
    spawnPos[1] = y;
    spawnPos[2] = z - 0x3C;
    emitPolyEdge(spawnPos, D_80097410, 0, (s16)(effectSize - 0x14), 2, 0);
    emitPolyEdge(spawnPos, D_80097410, 0, effectSize, 1, 3);
    emitPolyEdge(spawnPos, D_80097410, 2, (s16)(effectSize - 0x28), 3, 3);
    if (effectKind != 7) {
        emitPolyEdge(spawnPos, D_80097410, 5, 0x1E, 6, 0);
        if ((u32)(gRaceHudPage - 0x15) < 9) {
            particleCount = effectSize / 28 + 9;
        } else {
            particleCount = effectSize / 16 + 0xF;
        }
        if ((((s16)cameraEyePos[2] - spawnPos[2]) > 0 ? ((s16)cameraEyePos[2] - spawnPos[2]) : (spawnPos[2] - (s16)cameraEyePos[2])) < 1200
            && effectKind != 2 && effectKind != 0 && !isPolyPoolNearlyFull()) {
            spawnParticleBurst(spawnPos, 0, 0, 0, -0x7F, particleCount, (s16)(lcgRandomMod(10) + 0xC), 0xF, 0x28, 0x80, 2, 0);
        }
        if (effectKind >= 2 && !isPolyPoolNearlyFull()) {
            spawnParticleBurst(spawnPos, 0, 0, 0, -0x7F, effectSize / 16 + 0xF, (s16)(lcgRandomMod(3) + 2), 0x23, 5, 0x80, effectSize / 8, 1);
        }
        if (effectKind == 4) {
            if ((u32)(gRaceHudPage - 0x15) < 9) {
                particleCount = effectSize / 32 + 10;
            } else {
                particleCount = effectSize / 16 + 0x16;
            }
            if (isPolyPoolNearlyFull() == 1) {
                spawnParticleBurst(spawnPos, 0, 0, 0, -0x7F, particleCount, 4, 0x10, 4, 0x80, effectSize / 8, 6);
            } else {
                spawnParticleBurst(spawnPos, 0, 0, 0, -0x7F, particleCount, 4, 0x10, 4, 0x80, effectSize / 8, 2);
            }
        }
    }
}
