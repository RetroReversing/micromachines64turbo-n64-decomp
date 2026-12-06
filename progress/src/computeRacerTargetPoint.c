typedef struct { s32 v0; s32 v1; } Pair;
extern Pair racerX;
extern s32 racerZ;
extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 D_800B84B4;
extern s16 D_800B84B6;
extern s16 D_800B84E4;
extern s32 D_800B84F8;
extern s32 D_800B84FC;
extern s16 D_800B8530;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 D_800B854E;
s32 func_8004F7D4(void);
s32 func_8004F930(void);
s32 func_8005021C(void);
s32 func_80050F04(void);
s32 func_80050F34(void);
s32 func_80051D20(void);
int abs(int);

/* Picks the racer's steering target point for the current track state and returns the state code (low byte). */ s32 computeRacerTargetPoint(void) {
    u32 overflowBits;
    s32 scaledDelta;
    s32 q;

    if (D_800B84E4 == 0) return func_80050F34() & 0xFF;
    if (D_800B853E == D_800B8530) return func_80051D20() & 0xFF;
    if (D_800B8542 == D_800B8534) return func_8004F930() & 0xFF;
    if (D_800B8544 == D_800B8538) {
        D_800B854E = abs(D_800B84B6);
        func_8005021C();
        return func_8004F7D4() & 0xFF;
    }
    D_800B854E = abs(D_800B84B6);
    scaledDelta = D_800B84B6 * (racerX.v0 - D_800B84F8);
    overflowBits = scaledDelta & 0xFF800000u;
    if (overflowBits == 0) goto cont0;
    if (overflowBits == 0xFF800000u) goto cont0;
    return func_80050F04() & 0xFF;
cont0:
    scaledDelta = (scaledDelta >> 8) + D_800B84FC;
    if (D_800B84E4 == 0x40) {
        if (racerZ < scaledDelta) return func_80050F34() & 0xFF;
    } else if (scaledDelta < racerZ) {
        return func_80050F34() & 0xFF;
    }
    if (D_800B84B4 == D_800B84B6) return func_80050F04() & 0xFF;
    racerTargetX = racerX.v0 + (((scaledDelta - racerX.v1) << 8) / (D_800B84B4 - D_800B84B6));
    if (D_800B84B6 < D_800B84B4) {
        scaledDelta = D_800B84B6 * (racerTargetX - D_800B84F8);
        overflowBits = scaledDelta & 0xFF800000u;
        if (overflowBits == 0) goto cont1;
        if (overflowBits == 0xFF800000u) goto cont1;
        return func_80050F04() & 0xFF;
cont1:
        racerTargetZ = (scaledDelta >> 8) + D_800B84FC;
    } else {
        scaledDelta = D_800B84B4 * (racerTargetX - racerX.v0);
        overflowBits = scaledDelta & 0xFF800000u;
        if (overflowBits == 0) goto cont2;
        if (overflowBits == 0xFF800000u) goto cont2;
        return func_80050F04() & 0xFF;
cont2:
        racerTargetZ = (scaledDelta >> 8) + racerZ;
    }
    return func_8004F7D4() & 0xFF;
}
