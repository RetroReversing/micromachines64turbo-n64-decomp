extern s32 padPrimaryIndex[];
extern s8 padBlockedMask;
extern s32 padTertiaryIndex[];
extern s8 padBuffers[4][0x10];
extern s32 padSecondaryIndex[];

void func_80034938(void)
{
    s32 sp0;
    s32 sp4;

    padBlockedMask = 0;
    sp0 = 0;
    while (sp0 < 4) {
        padPrimaryIndex[sp0] = -1;
        padSecondaryIndex[sp0] = -1;
        padTertiaryIndex[sp0] = -1;
        sp4 = 0;
        while (sp4 < 0x10) {
            padBuffers[sp0][sp4] = 0;
            sp4++;
        }
        sp0++;
    }
}
