s32 func_8004C9D8();
s32 func_8004D03C(s32 *, s16, s16, f32, f32, f32, s32, s32, s32, u8 *);
s32 func_8004DB9C();
s32 func_800E6280();
extern s32 D_800CDC28;
extern u16 D_801253D0[];
extern s16 D_8012542E;
extern u8 D_80125430;
void func_800E6438(u8 *str, s16 len, u32 width, s32 offset, u8 draw) {
    struct { u8 chr[15]; volatile u8 mode; } text;
    s32 rem, diff, xb, yb;
    s32 prev, x, y, idx;
    s32 initial, value;
    s32 w;
    u8 ch;
    f32 zero;
    text.mode = draw;
    initial = func_800E6280(str, len);
    prev = D_8012542E;
    if (D_80125430) {
        s32 r = (s16)initial;
        value = prev + (r + ((s32)(width & 65535) - r) / 2) / 2;
    } else {
        value = prev + 17;
    }
    D_8012542E = value;
    D_80125430 = 0;
    diff = (width & 65535) - (s16)initial;
    rem = initial;
    xb = diff / 2 - 148;
    if (diff < 0) diff += 3;
    diff >>= 2;
    do { yb = (u16)D_8012542E - diff; } while (0);
    xb += 3;
    yb += 3;
    rem = initial;
    if ((s16)len > 0) {
        s32 off = offset;
        zero = 0.0f;
        do {
            ch = str[(s16)len - 1];
            idx = len + off - 1;
            rem -= (s8)func_8004DB9C(ch, 0);
            x = xb + rem;
            w = D_801253D0[(s8)idx];
            x -= w;
            y = yb - (s16)rem / 2;
            y += (s16)w / 2 - 32;
            if (text.mode) {
                text.chr[0] = ch;
                text.chr[1] = 0;
                func_8004C9D8(0,0,0,0,0,0,0);
                func_8004D03C(&D_800CDC28, x+160, y+120, zero, zero, zero, 0,0,0,text.chr);
            }
            --len;
        } while ((s16)len > 0);
    }
}
