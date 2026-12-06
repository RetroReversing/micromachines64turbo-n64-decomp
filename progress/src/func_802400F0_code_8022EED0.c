s32 func_800593C0(char *, s32);
extern u16 pakEntryCount;
extern char pakEntryNames[];
extern char pakEntryIds[];

s32 func_802400F0_code_8022EED0(s32 arg0, s32 arg1)
{
    s8 i;

    for (i = 0; i < pakEntryCount; i++) {
        if ((func_800593C0(pakEntryNames + i * 0x16, arg0) & 0xFF) &&
            (func_800593C0(pakEntryIds + i * 4, arg1) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}
