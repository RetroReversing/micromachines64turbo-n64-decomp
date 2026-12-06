s32 updatePadInput();
extern char gRawPadButtons[];

s32 func_800684FC(s8 *arg0)
{
    s32 i;
    u16 acc;
    u16 *q;

    acc = 0;
    updatePadInput(0);
    i = 0;
    do {
        if (arg0[i] == -1) {
            q = (u16 *)((char *)gRawPadButtons + i * 4);
            acc = q[1] | acc;
        }
        i += 1;
    } while (i < 8);
    return acc & 0xFFFF;
}
