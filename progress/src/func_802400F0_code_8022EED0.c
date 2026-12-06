s32 stringsEqual(char *, s32);
extern u16 pakEntryCount;
extern char pakEntryNames[];
extern char pakEntryIds[];

s32 func_802400F0_code_8022EED0(s32 arg0, s32 arg1)
{
    s8 i;

    for (i = 0; i < pakEntryCount; i++) {
        if ((stringsEqual(pakEntryNames + i * 0x16, arg0) & 0xFF) &&
            (stringsEqual(pakEntryIds + i * 4, arg1) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}
