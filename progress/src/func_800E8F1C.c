typedef struct { char pad[0x70]; u8 unk_70; } S0;
typedef struct { char pad[0x372]; u8 unk_372, unk_373, unk_374; } Rec;
extern S0 *gameState;
u8 func_800E8F1C(Rec *arg0) {
    switch (gameState->unk_70) {
    case 0: return arg0->unk_372;
    case 2: return arg0->unk_373;
    case 1: return arg0->unk_374;
    default: return 6;
    }
}
