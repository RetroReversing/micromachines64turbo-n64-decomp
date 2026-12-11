/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char D_800973FC[];
extern char D_800973FD[];
extern char D_800973FE[];
extern char D_800973FF[];
extern char D_800BD140[];
extern char D_800BD141[];
extern char D_800BD142[];
extern char D_800BD143[];

/* Copies the four RGBA bytes of a color table entry into the HUD record's color slot. */ void setHudRecordColor(s32 recordIndex, s32 colorIndex) {
    s32 colorOffset;
    s32 recordOffset;

    recordOffset = (recordIndex & 0xFF) * 0x2C;
    colorOffset = (colorIndex & 0xFF) * 4;
    *(D_800BD140 + recordOffset) = *(D_800973FC + colorOffset);
    *(D_800BD141 + recordOffset) = *(D_800973FD + colorOffset);
    *(D_800BD142 + recordOffset) = *(D_800973FE + colorOffset);
    *(D_800BD143 + recordOffset) = *(D_800973FF + colorOffset);
}
