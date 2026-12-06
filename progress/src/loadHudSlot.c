typedef struct { s32 f0; s32 f4; u16 f8; u16 fA; } Rec12B;
extern s32 D_800B2D80;
extern Rec12B *hudSlotTable;
void func_80044330(u16 *, u16 *, u32);

s32 loadHudSlot(s16 arg0, s16 arg1, s32 arg2) {
    s32 area;
    s32 val;
    s32 t1;

    area = ((s32)hudSlotTable[arg0].fA * hudSlotTable[arg0].f8) / 2;
    t1 = D_800B2D80 + hudSlotTable[arg0].f0;
    if (arg2 != 0) {
        val = arg2;
        hudSlotTable[arg1].f0 = val;
    } else {
        val = hudSlotTable[arg1].f0;
    }
    hudSlotTable[arg1].f8 = hudSlotTable[arg0].f8;
    hudSlotTable[arg1].fA = hudSlotTable[arg0].fA;
    func_80044330((u16 *)t1, (u16 *)(val + D_800B2D80), area);
    return val + area;
}
