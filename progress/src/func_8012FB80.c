typedef struct { s32 x; s32 y; } Pt;
s32 func_8012FB80(Pt *a, Pt *b) {
    s32 r, n, d;
    if (a->y == b->y) {
        r = 1;
    } else {
        r = a->x - b->x; n = r << 12; r = n / (a->y - b->y);
    }
    return r;
}
