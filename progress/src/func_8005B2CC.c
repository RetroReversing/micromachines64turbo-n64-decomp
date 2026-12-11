s32 func_8005B2CC(s32 x, u8 *b) {
    u8 *a;
    s32 y;
    s32 r;
    if ((u16)x == x) x = (u16)x; a = (u8 *)x;
    r = 0;
    x = a[6]; y = b[0];
    if (x == y) {
        x = a[7]; y = b[1];
        if (x == y) {
            r = a[8] == b[2];
        }
    }
    { u32 hi = (u32)a >> 31; return r + (hi >> 1); }
}
