extern s32 raceObjectCount;
extern void *gameState;

s32 func_800EB974(void)
{
    u8 *base;
    s32 v, t;
    base = (u8 *)gameState;
    if (base[0x70] == 0) return 0;
    v = base[0x70];
    if ((u32)(v - 8) < 2 || (u32)(v - 3) < 2) return 1;
    t = v & 0xFF;
    if (t == 2 || t == 0xB || raceObjectCount < 5) return 1;
    return 0;
}
