extern u32 gRawPadButtons[];

s32 func_80068578(u16 arg0)
{
    s32 i;
    u32 *table;
    s32 mask;

    i = 0;
    table = gRawPadButtons;
    mask = arg0;
    do {
        if ((mask & table[i]) != 0) {
            return i;
        }
        i++;
    } while (i < 8);
    return -1;
}
