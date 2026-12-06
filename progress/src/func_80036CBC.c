s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32);
s32 func_8004CA54(u8, u8, u8, s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80025FAC;
extern s32 D_80025FF8;
extern s32 D_8002602C;
extern s32 D_80026224;
extern s32 D_80026228;
extern s32 D_8002651C;
extern s32 D_80026534;
extern s32 D_8002654C;
extern s32 D_80026568;
extern s32 D_80026588;
extern s32 D_800265A0;
extern s32 D_800265B0;
extern s32 D_800265CC;
extern s32 D_800265E8;
extern s32 D_800265FC;
extern s32 D_80026610;
extern s32 D_80026620;
extern s32 D_8002663C;
extern u8 D_80093B65;
extern u8 D_80093B67;
extern s32 D_80093B6C;
extern s32 D_80093B74;
extern u16 D_80093B84;
extern u8 D_80093B85;
extern s8 D_80093B86;

void func_80036CBC(void)
{
    u8 sp70[0x70];

    setTextDrawParams(1, 0, 0, 0, 0, 1, 0);
    D_80093B84 += D_80093B86;
    D_80093B84 = ((u32) (D_80093B84 & 0xFFFF) < 0x100U) ? D_80093B84 : 0xFF;
    D_80093B84 = ((u32) (D_80093B84 & 0xFFFF) >= 0x80U) ? D_80093B84 : 0x80;
    if (D_80093B84 == 0xFF) {
        D_80093B86 = -0xA;
    } else if (D_80093B84 == 0x80) {
        D_80093B86 = 0xA;
    }
    func_8004CA54(0xFF, 0xFF, 0x5A, 0xFF);
    addFormattedTextEntry(&D_80026588, 0x4A, 0xF, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&D_800265A0, 0x64, 0x1E, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&D_80025FAC, 0x5E, 0x2D, 0, 0, 0, D_80093B74 + 1, 0, 0, 0);
    if (D_80093B65 != 0) {
        addFormattedTextEntry(&D_800265B0, 0x32, 0x4B, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_800265CC, 0x3D, 0x5A, 0, 0, 0, 0, 0, 0, 0);
        func_8004CA54(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&D_800265E8, 0x53, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        switch (D_80093B67) {
        case 0:
            func_8004CA54(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            func_8004CA54(D_80093B85, D_80093B85, D_80093B85, 0xFF);
            addFormattedTextEntry(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 1:
            func_8004CA54(D_80093B85, D_80093B85, D_80093B85, 0xFF);
            addFormattedTextEntry(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            func_8004CA54(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_8004CA54(0x78, 0x32, 0x78, 0xFF);
            addFormattedTextEntry(&D_80026228, 0x78, 0x96, 0, 0, 0, 0, 0, 0, 0);
            addFormattedTextEntry(&D_80026224, 0xA0, 0x96, 0, 0, 0, 0, 0, 0, 0);
            break;
        }
        return;
    }
    if (D_80093B67 == 0) {
        func_8004CA54(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&D_8002651C, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_80026534, 0x3C, 0x6E, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_8002654C, 0x34, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_80026568, 0x20, 0x8C, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    if (D_80093B67 != 2) {
        func_8004CA54(0, 0xA0, 0xDD, 0xFF);
        if (D_80093B6C == 0) {
            addFormattedTextEntry(&D_800265FC, 0x55, 0x64, 0, 0, 0, 0, 0, 0, 0);
            func_8004CA54(0x40, 0xAA, 0x19, 0xFF);
            addFormattedTextEntry(&D_8002602C, 0x3D, 0x96, 0, 0, 0, 0, 0, 0, 0);
            return;
        }
        addFormattedTextEntry(&D_80026610, 0x69, 0x64, 0, 0, 0, 0, 0, 0, 0);
        func_8004CA54(0x40, 0xAA, 0x19, 0xFF);
        addFormattedTextEntry(&D_80026620, 0x36, 0x96, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_8002663C, 0x41, 0xA5, 0, 0, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&D_80025FF8, 0x39, 0xB4, 0, 0, 0, 0, 0, 0, 0);
    }
}
