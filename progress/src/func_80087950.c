extern s32 objectSlotCount;
extern void *fixedSlotPool;

typedef struct {
    char pad_0[4];
    s32 field_4;
    char pad_8[0x70];
    s32 *field_78;
    char pad_7C[0xB4];
} Rec;

s32 func_80087950(s32 arg0)
{
    s32 sp0;
    s32 sp4;
    Rec *sp8;

    sp0 = 0;
    sp8 = (Rec *)fixedSlotPool;
    sp4 = 0;
    while (sp0 < objectSlotCount) {
        if (sp8->field_4 != 0) {
            if ((sp8->field_78 != 0 && (arg0 & 1)) ||
                (sp8->field_78 == 0 && (arg0 & 2))) {
                sp4++;
            }
        }
        sp0++;
        sp8++;
    }
    return sp4;
}
