typedef struct { s32 f0; s32 f4; s32 f8; } Rec12;
extern void *D_800B2D98;
extern Rec12 *hudSlotTable;

s32 copyHudSlotHeader(s16 arg0, s16 arg1, s32 arg2) {
    s32 var_s0;
    s32 n = 0x20;
    u16 *src = (u16 *)((char *)D_800B2D98 + hudSlotTable[arg0].f4);
    if (arg2 != 0) {
        var_s0 = arg2;
        hudSlotTable[arg1].f4 = var_s0;
    } else {
        var_s0 = hudSlotTable[arg1].f4;
    }
    func_80044330(src, (u16 *)((char *)D_800B2D98 + var_s0), n);
    return var_s0 + n;
}
