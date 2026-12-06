extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    s32 m0;
    u8 pad0[0x40];
    s32 m44;
    u8 pad1[0xE8];
} Rec;

void setSlotFlagsByOwner(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    Rec *sp4;

    sp0 = 0;
    sp4 = gObjectSlotPool;
    while (sp0 < gObjectSlotCount) {
        if (sp4->m44 == arg0) {
            sp4->m0 = sp4->m0 & arg1;
            sp4->m0 = sp4->m0 | arg2;
        }
        sp0++;
        sp4++;
    }
}
