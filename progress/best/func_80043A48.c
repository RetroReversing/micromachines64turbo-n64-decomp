extern void *D_800B2D9C;

void func_80043A48(void) {
    s32 i;
    char *base;
    char *p;
    s32 v0, v1, v2;
    s32 w0, w1, w2;
    char *tb;
    i = 0;
    do {
        base = (char *)D_800B2D9C;
        p = (char *)(i * 12 + (s32)base);
        v0 = *(s32 *)(p + 0xDA4);
        v1 = *(s32 *)(p + 0xDA8);
        v2 = *(s32 *)(p + 0xDAC);
        *(s32 *)(p + 0x75C) = v0;
        *(s32 *)(p + 0x760) = v1;
        *(s32 *)(p + 0x764) = v2;
        i++;
    } while (i < 0x60);
    tb = (char *)D_800B2D9C;
    w0 = *(s32 *)(tb + 0x1224);
    w1 = *(s32 *)(tb + 0x1228);
    w2 = *(s32 *)(tb + 0x122C);
    *(s32 *)(tb + 0x72C) = w0;
    *(s32 *)(tb + 0x730) = w1;
    *(volatile s32 *)(tb + 0x734) = w2;
}
