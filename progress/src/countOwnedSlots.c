extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0xE8];
} Rec;

s32 countOwnedSlots(s32 arg0)
{
    Rec *sp0;
    s32 sp4;
    s32 sp8;
    if (arg0 == 0) return 0;
start:
    sp4 = 0;
    sp0 = (Rec *)gObjectSlotPool;
    sp8 = 0;
    while (sp4 < gObjectSlotCount) {
        if (sp0->field_44 == arg0) sp8++;
        sp4++;
        sp0++;
    }
    return sp8;
}
