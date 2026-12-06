extern s32 activeSlotHead;
extern s32 freeSlotHead;
typedef struct { u32 f0; u8 pad[80]; } Slot54;
extern Slot54 D_802028E0[];

void releaseSlot(s32 arg0) {
    s32 var_v1;

    var_v1 = activeSlotHead;
    if (var_v1 == arg0) {
        activeSlotHead = D_802028E0[arg0].f0;
    } else {
        while (D_802028E0[var_v1].f0 != arg0) {
            var_v1 = D_802028E0[var_v1].f0;
        }
        D_802028E0[var_v1].f0 = D_802028E0[arg0].f0;
    }
    D_802028E0[arg0].f0 = freeSlotHead;
    freeSlotHead = arg0;
}
