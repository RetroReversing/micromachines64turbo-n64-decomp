extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    s32 m0;
    u8 pad0[0x40];
    s32 m44;
    u8 pad1[0x34];
    s32 m7C;
    u8 pad2[0xB0];
} Rec;

s32 func_800882B8(s32 arg0) {
    Rec *sp0;
    s32 sp4;
    s32 sp8;

    if (arg0 == 0) {
        return 0;
    }
start: ;
    sp4 = 0;
    sp0 = gObjectSlotPool;
    sp8 = 0;
    while (sp4 < gObjectSlotCount) {
        if (sp0->m44 == arg0) {
            return sp0->m7C;
        }
        sp4++;
        sp0++;
    }
    return 0;
}
