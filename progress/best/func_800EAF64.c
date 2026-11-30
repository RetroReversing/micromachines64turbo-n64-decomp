extern void *D_800AD1E4;

void func_800EAF64(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    void **base;
    void *p1, *p2, *p3, *p4, *p5, *p6, *p7;

    base = &D_800AD1E4;

    p1 = *base;
    *base = p1 + 8;
    *(s32 *)p1 = 0xE7000000;
    *(s32 *)((s8 *)p1 + 4) = 0;

    p2 = *base;
    *base = p2 + 8;
    *(s32 *)p2 = 0xB900031D;
    *(s32 *)((s8 *)p2 + 4) = 0x504A50;

    p3 = *base;
    *base = p3 + 8;
    *(s32 *)p3 = 0xBB000000;
    *(s32 *)((s8 *)p3 + 4) = 0x80008000;

    p4 = *base;
    *base = p4 + 8;
    *(s32 *)p4 = 0xBA001301;
    *(s32 *)((s8 *)p4 + 4) = 0;

    p5 = *base;
    *base = p5 + 8;
    *(s32 *)p5 = 0xFCFFFFFF;
    *(s32 *)((s8 *)p5 + 4) = 0xFFFDF6FB;

    p6 = *base;
    *base = p6 + 8;
    *(s32 *)p6 = 0xFA000000;
    *(s32 *)((s8 *)p6 + 4) = 0x646464C8;

    p7 = *base;
    *base = p7 + 8;
    {
        u32 hi = ((arg2 + 0xA2) & 0x3FF) << 0xE;
        u32 lo = (((arg3 + 0x7A) & 0x3FF) << 2) | 0xF6000000;
        *(s32 *)p7 = (s32)(hi | lo);
    }
    *(s32 *)((s8 *)p7 + 4) = (s32)((((arg0 + 0xA0) & 0x3FF) << 0xE) | (((arg1 + 0x78) & 0x3FF) << 2));
}
