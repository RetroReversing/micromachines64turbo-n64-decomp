extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x68];
    u16 field_B0;
    char pad_B2[0xC];
    u8 field_BE;
    char pad_BF[0x71];
} Rec;

s32 func_80087D4C(s32 arg0, s32 arg1)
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
        if (sp0->field_44 == arg0) {
            sp0->field_B0 = (u16)arg1;
            sp0->field_BE = 0xFF;
            sp8++;
        }
        sp4++;
        sp0++;
    }
    return sp8;
}
