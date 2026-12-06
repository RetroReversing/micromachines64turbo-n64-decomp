extern s32 padPrimaryIndex[];
extern s8 padBlockedMask;
extern s32 padTertiaryIndex[];
extern s8 padBuffers[4][0x10];
extern s32 padSecondaryIndex[];

/* Clears the blocked-pad mask, the three per-pad index tables and each pad's 16-byte read buffer. */ void resetPadState(void)
{
    s32 pad;
    s32 byteIndex;

    padBlockedMask = 0;
    pad = 0;
    while (pad < 4) {
        padPrimaryIndex[pad] = -1;
        padSecondaryIndex[pad] = -1;
        padTertiaryIndex[pad] = -1;
        byteIndex = 0;
        while (byteIndex < 0x10) {
            padBuffers[pad][byteIndex] = 0;
            byteIndex++;
        }
        pad++;
    }
}
