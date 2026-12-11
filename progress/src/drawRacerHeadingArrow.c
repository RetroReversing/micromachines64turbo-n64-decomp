void emitPolyEdge(u16 *, s16 *, s32, s32, s32, s32);
void emitRadialPolyEdge(u16 *, s16 *, s32, s32, s32, s32);
extern f32 arrowLength;
extern u8 D_802081E4[];
extern u8 D_802081E6[];
extern u8 D_802081E8[];
extern u8 D_80208276[];
extern f32 circleCosTable[];
extern f32 circleSinTable[];
extern u8 racerRecords[];
extern u8 racerTrackX[];
extern u8 racerTrackY[];

/* Builds a heading arrow for one racer from its position and circle-table heading, then draws it with the poly-edge helpers. */ void drawRacerHeadingArrow(s8 racerIdx) {
    u16 arrowPos[3];
    s16 arrowDir[3];
    s16 headingIdx;

    arrowPos[0] = *(u16 *)(racerRecords + racerIdx * 0x270);
    arrowPos[1] = *(u16 *)(racerTrackX + racerIdx * 0x270);
    arrowPos[2] = *(u16 *)(racerTrackY + racerIdx * 0x270) - 0x14;
    headingIdx = 0x47 - (s16)*(u16 *)(D_80208276 + racerIdx * 0x270) / 57;
    if (headingIdx >= 0x48) {
        headingIdx -= 0x48;
    } else if (headingIdx < 0) {
        headingIdx += 0x48;
    }
    arrowDir[0] = ((s16)*(u16 *)(D_802081E4 + racerIdx * 0x270) >> 8) + circleCosTable[headingIdx * 2] * arrowLength;
    arrowDir[1] = ((s16)*(u16 *)(D_802081E6 + racerIdx * 0x270) >> 8) + circleSinTable[headingIdx * 2] * arrowLength;
    arrowDir[2] = ((s16)*(u16 *)(D_802081E8 + racerIdx * 0x270) >> 8) - 1;
    emitRadialPolyEdge(arrowPos, arrowDir, 6, 0x50, 8, (s8)headingIdx);
    emitPolyEdge(arrowPos, arrowDir, 1, 0x64, 0, 0);
}
