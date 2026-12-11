u8 isPolyPoolNearlyFull(void);
u32 lcgRandomMod(u32);
void spawnParticleBurst(s16 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Spawns a spark burst at the impact point when the impact is faster than 2000 and the poly pool has room; faster hits give more sparks. */ void spawnCollisionSparks(s16 posX, s16 posY, s16 posZ, s16 impactSpeed) {
    s16 spawnPos[3];
    s16 sparkScale;

    if (isPolyPoolNearlyFull() != 1 && impactSpeed > 2000) {
        sparkScale = (s16)(impactSpeed - 2000) / 600;
        spawnPos[0] = posX;
        spawnPos[1] = posY;
        spawnPos[2] = posZ;
        spawnParticleBurst(spawnPos, 1, 0, 0, -0x7E, 0x1D, (s16)(sparkScale + 4 + lcgRandomMod(4)), 0x1E, 0x14, 0x80, 2, 0);
    }
}
