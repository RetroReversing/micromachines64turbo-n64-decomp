s32 transformPointByMatrix(s32, s32 *);
s32 func_800E2DA0(s32);
extern f32 D_80122530;

void func_800E3080(s32 arg0) {
    s32 buf[4][4];
    s32 best;
    s32 i;

    transformPointByMatrix(arg0 + 0x18, buf[0]);
    transformPointByMatrix(arg0 + 0x20, buf[1]);
    transformPointByMatrix(arg0 + 0x28, buf[2]);
    transformPointByMatrix(arg0 + 0x30, buf[3]);
    best = buf[0][2];
    for (i = 1; i < 4; i++) {
        if (best < buf[i][2]) {
            best = buf[i][2];
        }
    }
    *(f32 *)((s8 *)&D_80122530 + (func_800E2DA0(arg0) * 4)) = (f32) best;
}
