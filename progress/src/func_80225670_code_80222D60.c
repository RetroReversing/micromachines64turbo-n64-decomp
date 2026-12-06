s32 getPadInput();
s32 playSfx(s32);
s32 raiseMenuConfirmFlag();
u16 getPadHeldButtons();
extern u8 D_800BBE0B;
extern u8 D_800BBE0D;
extern u8 D_800BBE0F;
extern u8 D_802288B4_code_80222D60;

typedef struct {
    u8 pad[6];
    u16 val;
    u8 rest[16];
} Row24;

s32 func_80225670_code_80222D60(void)
{
    s32 s0;
    s32 s1;
    u16 s2;
    s32 v0;
    char *p;
    u8 *pf;

    s1 = 0;
    if (D_800BBE0D != 0) {
        s0 = 0;
        s2 = getPadHeldButtons();
        do {
            p = (char *)getPadInput() + s0 * 24;
            s1 |= *(u16 *)(p + 6);
            s0++;
        } while (s0 < 4);
        v0 = s1 & 0x800;
    } else {
        p = (char *)getPadInput();
        p = p + D_800BBE0B * 24;
        s1 |= *(u16 *)(p + 6);
        s2 = *(u16 *)(p + 0xA);
        v0 = s1 & 0x800;
    }
    if (v0 != 0 || (s2 & 1)) {
        pf = &D_800BBE0F;
        if (*pf != 0) {
            playSfx(0);
            *pf = 0;
            goto block_20;
        }
    }
    v0 = s1 & 0x400;
    if (v0 != 0 || (s2 & 2)) {
        pf = &D_800BBE0F;
        if (*pf == 0) {
            playSfx(0);
            *pf = 1;
            goto block_20;
        }
    }
    v0 = s1 & 0x9000;
    if (v0 != 0) {
        playSfx(6);
        D_802288B4_code_80222D60 = 1;
        return 1;
    }
    v0 = s1 & 0x4000;
    if (v0 != 0) {
        raiseMenuConfirmFlag();
        D_802288B4_code_80222D60 = 1;
        return 1;
    }
block_20:
    if (D_802288B4_code_80222D60 != 0) {
        D_802288B4_code_80222D60 = 0;
    }
    return 0;
    D_802288B4_code_80222D60 = 1;
    return 1;
}
