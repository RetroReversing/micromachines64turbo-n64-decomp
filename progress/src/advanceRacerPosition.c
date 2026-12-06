s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 updateRacerSegment();
void func_80051B3C(void);
void func_80051B60(s32 *);
void func_80051BC4(s32 *);
extern u16 D_80095CC0;
extern u16 racerHeading;
extern s32 racerX;
extern s32 racerZ;
extern s32 D_800B84F0;
extern s32 D_800B84F4;

void advanceRacerPosition(void) {
    s32 *p;
    s32 s0, v2, v3, v4, v5;
    u16 v;

    v = D_80095CC0 + 1;
    D_80095CC0 = v;
    if (((s16) v >= 0x14) || !(updateRacerSegment() & 0xFF)) {
        func_80051B3C();
        return;
    }
    s0 = fixedSin12(racerHeading) >> 4;
    p = &racerZ;
    v2 = s0 + *p;
    *p = v2;
    if (v2 <= 0) { func_80051BC4(p); }
    p = &D_800B84F4;
    v3 = s0 + *p;
    *p = v3;
    if (v3 <= 0) { func_80051BC4(p); }
    s0 = fixedCos12(racerHeading) >> 4;
    p = &racerX;
    v4 = s0 + *p;
    *p = v4;
    if (v4 <= 0) { func_80051B60(p); }
    p = &D_800B84F0;
    v5 = s0 + *p;
    *p = v5;
    if (v5 <= 0) { func_80051B60(p); }
}
