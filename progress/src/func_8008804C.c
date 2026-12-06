extern s32 objectSlotCount;
extern void *fixedSlotPool;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x83];
    u8 field_CB;
    u8 field_CC;
    char pad_CD[0x63];
} Rec;

s32 func_8008804C(s32 arg0, s32 arg1)
{
    Rec *sp0;
    s32 sp4;
    s32 sp8;

    if (arg0 == 0) return 0;
    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 >= 0x80) {
        arg1 = 0x7F;
    }
start:
    sp4 = 0;
    sp0 = (Rec *)fixedSlotPool;
    sp8 = 0;
    while (sp4 < objectSlotCount) {
        if (sp0->field_44 == arg0) {
            sp0->field_CB = (u8)arg1;
            sp0->field_CC = 0xFF;
            sp8++;
        }
        sp4++;
        sp0++;
    }
    return sp8;
}
