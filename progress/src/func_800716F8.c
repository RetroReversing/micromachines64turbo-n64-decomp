typedef struct { u16 f[4]; } Copy8;

extern Copy8 D_80027528;
extern s32 projectileCount;
void playSfxAtPosition(s32, s32, s32, void *);
void spawnSideMarkerNode(s32 *, Copy8 *, void *);

void func_800716F8(void *arg0) {
    s32 sp10[3];
    Copy8 sp20;

    sp20 = D_80027528;
    sp10[0] = *(s32 *)((u8 *)arg0 + 0xD4);
    sp10[1] = *(s32 *)((u8 *)arg0 + 0xD8);
    sp10[2] = *(s32 *)((u8 *)arg0 + 0xDC);
    if ((*(s16 *)((u8 *)arg0 + 0x258) > 0) && (projectileCount < 0x32)) {
        spawnSideMarkerNode(sp10, &sp20, arg0);
        *(s16 *)((u8 *)arg0 + 0x258) -= 1;
        projectileCount += 1;
        playSfxAtPosition(0x2B, 0, 0x80, (u8 *)arg0 + 0xD4);
        *(s16 *)((u8 *)arg0 + 0x25A) = 0x1E;
    }
}
