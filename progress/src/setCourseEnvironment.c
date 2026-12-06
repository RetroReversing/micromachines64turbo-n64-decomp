#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setClearColor(u8, u8, u8);                  /* extern */
M2C_UNK func_800D198C(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800D19A4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800D19BC(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800D19D4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK packMixLevels(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 D_80094194;
extern s32 D_80094198;
extern s32 D_8009419C;
extern s32 D_800941C0;
extern s32 D_800941C4;
extern s32 D_800941C8;
extern s32 D_800941CC;
extern s32 D_800941D0;
extern s32 D_80094450;
extern s32 D_80094454;
extern s32 gHeadingAngle;
extern s32 gElevationAngle;
extern s32 D_800974B8;
extern s32 D_800974BC;
extern s32 D_800974C0;
extern s32 D_800974C4;
extern s32 D_800B2864;
extern s8 D_800B8640;
extern s8 D_800BD914;
extern s8 D_800C2EB4;
extern f32 D_801005E4;
extern s32 leashRadius;
extern M2C_UNK D_80125020;
extern s32 D_80132834;
extern s8 D_80132898;
extern s32 D_8013289C;

/* Resets the per-session environment globals, then sets light, fog, audio mix and clear colour for the given course or screen id. */ void setCourseEnvironment(u32 arg0) {
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;
    M2C_UNK var_a0_3;
    M2C_UNK var_a0_4;
    M2C_UNK var_a0_5;
    M2C_UNK var_a0_6;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_3;
    M2C_UNK var_a1_4;
    M2C_UNK var_a1_5;
    M2C_UNK var_a2;
    M2C_UNK var_a2_2;
    M2C_UNK var_a2_3;
    M2C_UNK var_a2_4;
    M2C_UNK var_a2_5;
    M2C_UNK var_a2_6;
    s32 var_v0;
    u8 var_v0_2;

    D_800C2EB4 = 0;
    D_80132898 = 1;
    D_800B8640 = 0;
    func_800D198C(0x9C4, 0x9C4, 0x9C4);
    func_800D19A4(0, 0, 0);
    func_800D19BC(0, 0, 0);
    gHeadingAngle = -1;
    gElevationAngle = -1;
    func_800D19D4(0x64, 0x64, 0x64);
    D_800BD914 = 0;
    D_80094194 = 0x30D40;
    D_80094198 = 0x32;
    D_8009419C = 0xC8;
    leashRadius = 0xA;
    D_800B2864 = 0x186A0;
    D_80094450 = 0x546;
    D_80094454 = 0x546;
    D_800941C0 = 0x14;
    D_800941C4 = 0x14;
    D_800941C8 = 0xBB8;
    D_800941CC = 0x1388;
    D_800941D0 = 8;
    M2C_FIELD(&D_80125020, u8 *, 0) = 0x14U;
    M2C_FIELD(&D_80125020, u8 *, 1) = 5U;
    M2C_FIELD(&D_80125020, u8 *, 2) = 1U;
    switch (arg0) {
case 0: break;

    case 0x1:
        gHeadingAngle = 0x9C4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x4B0, 0x4B0, 0x4B0);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x96, 0x96, 0x96);
        var_a0 = 7;
        var_a1 = 7;
        var_a2 = 7;
        goto block_40;
    case 0x26:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
        goto shared_tail;
    case 0x2:
        gHeadingAngle = 0x9C4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x708, 0x708, 0x708);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x64, 0x64);
        packMixLevels(5, 5, 2);
        D_80132834 = 0x1770;
        var_v0 = 0x3E8;
        D_800B2864 = 0x3E8; 
        D_80094450 = var_v0;
        D_80094454 = var_v0;
        break;
    case 0x3:
        gHeadingAngle = 0x9C4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x4B0, 0x4B0, 0x4B0);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x96, 0x96, 0x96);
        var_a0_2 = 0xA;
        var_a1_2 = 0xA;
        var_a2_2 = 0xA; 
        packMixLevels(var_a0_2, var_a1_2, var_a2_2);
        D_80132834 = 0x1388;
        break;
    case 0x4:
        gHeadingAngle = 0x9C4;
        gElevationAngle = 0x1F4;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0xDF2, 0xBFA, 0x738);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x50, 0x64);
        var_a0_2 = 5;
        var_a1_2 = 0;
        var_a2_2 = 5;
        packMixLevels(var_a0_2, var_a1_2, var_a2_2);
        D_80132834 = 0x1388;
        break;
    case 0x5:
        D_800B2864 = 0x3E8;
        /* fallthrough */
    case 0x6:
        gHeadingAngle = 0x9C4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x9C4;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x6F9, 0x6F9, 0x5BE);
        func_800D19A4(0x4E7, 0x4E7, 0x41A);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x50, 0x50, 0x64);
        var_a0_2 = 0;
        var_a1_2 = 0;
        var_a2_2 = 0;
        packMixLevels(var_a0_2, var_a1_2, var_a2_2);
        D_80132834 = 0x1388;
        break;
    case 0x7:
        gHeadingAngle = 0x9C4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x708, 0x708, 0x708);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x64, 0x64);
        packMixLevels(5, 5, 2);
        D_80132834 = 0x1B58;
        D_800B2864 = 0x3E8;
        var_v0 = 0x7D0;
        D_80094450 = var_v0;
        D_80094454 = var_v0;
        break;
    case 0xB:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        var_a0_3 = 0xE56;
        var_a2_3 = 0x738; 
        func_800D198C(var_a0_3, 0xC5E, var_a2_3);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x78, 0x5A, 0x78);
        packMixLevels(5, 0, 5);
        break;
    case 0xC:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        var_a0_3 = 0xC5E;
        var_a2_3 = 0xC5E;
        func_800D198C(var_a0_3, 0xC5E, var_a2_3);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x78, 0x5A, 0x78);
        packMixLevels(5, 0, 5);
        break;
    case 0xD:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x640, 0x640, 0x640);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x78, 0x78, 0x78);
        packMixLevels(3, 3, 3);
        break;
    case 0xE:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x12C;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0xDF2, 0xB3D, 0x6A4);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x6E, 0x50, 0x64);
        packMixLevels(3, 0, 3);
        D_80132898 = 0;
        break;
    case 0xF:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x514, 0x514, 0x708);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        var_a0_4 = 0x32;
        var_a1_3 = 0x32;
        var_a2_4 = 0x46; 
        func_800D19D4(var_a0_4, var_a1_3, var_a2_4);
        packMixLevels(0, 0, 0);
        break;
    case 0x10:
    case 0x11:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x258;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0xDF2, 0xDF2, 0xD70);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        var_a0_4 = 0x50;
        var_a1_3 = 0x50;
        var_a2_4 = 0x50;
        func_800D19D4(var_a0_4, var_a1_3, var_a2_4);
        packMixLevels(0, 0, 0);
        break;
    case 0x15:
    case 0x16:
    case 0x17:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x514;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x514, 0x3E8, 0x258);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0xB4, 0xA0, 0x78);
        packMixLevels(5, 5, 5);
        D_80132834 = 0x1388;
        D_800BD914 = 1; 
        D_80094198 = 0x1E;
        break;
    case 0x18:
    case 0x19:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x708, 0x708, 0x708);
        func_800D19A4(0x708, 0x190, 0x708);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x50, 0x50, 0x50);
        packMixLevels(2, 2, 2);
        D_80132834 = 0x1388;
        D_800BD914 = 1;
        D_80094198 = 0x1E;
        break;
    case 0x1F:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x258;
        D_800974B8 = 0xA8C;
        D_800974BC = 0x320;
        D_800974C0 = 0xC1C;
        D_800974C4 = 0x258;
        func_800D198C(0, 0x7D0, 0);
        func_800D19A4(0, 0, 0x7D0);
        func_800D19BC(0x7D0, 0, 0);
        var_a0_5 = 0x64;
        var_a1_4 = 0x32;
        var_a2_5 = 0x32;
block_22:
        func_800D19D4(var_a0_5, var_a1_4, var_a2_5);
        var_a0 = 2;
        var_a1 = 2;
        var_a2 = 2;
        goto block_40;
    case 0x20:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x190;
        D_800974BC = 0xA;
        D_800974C0 = 0xC1C;
        D_800974C4 = 0x258;
        func_800D198C(0xBB8, 0xBB8, 0xBB8);
        func_800D19A4(0x3E8, 0x3E8, 0x9C4);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0, 0, 0);
        packMixLevels(0, 0, 0);
        D_80132834 = 0x1F40;
        break;
    case 0x21:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x320;
        D_800974BC = -0x12C;
        D_800974C0 = 0xE74;
        D_800974C4 = -0x12C;
        func_800D198C(0x76C, 0x76C, 0x76C);
        func_800D19A4(0x1F4, 0x1F4, 0x6A4);
        func_800D19BC(0x9F6, 0x708, 0);
        D_80094194 = 0x83D60;
        func_800D19D4(0x46, 0x5A, 0x46);
        var_a0 = 0;
        var_a1 = 0;
        var_a2 = 0;
        goto block_40;
    case 0x22:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x384;
        D_800974B8 = 0x44C;
        D_800974BC = -0x258;
        D_800974C0 = 0x92E;
        D_800974C4 = 0x12C;
        func_800D198C(0xAF0, 0xAF0, 0x76C);
        func_800D19A4(0, 0, 0xAF0);
        func_800D19BC(0x47E, 0x76C, 0x76C);
        func_800D19D4(0x46, 0x2D, 0x14);
        packMixLevels(0, 0, 0);
        D_80094194 = 0x61A8;
        D_80132834 = 0x1770;
        D_80094198 = 0x1E;
        break;
    case 0x23:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x1C2;
        D_800974B8 = 0xBB8;
        D_800974BC = 0x2BC;
        D_800974C0 = 0x92E;
        D_800974C4 = 0x320;
        func_800D198C(0xBB8, 0, 0);
        func_800D19A4(0, 0x5DC, 0x5DC);
        func_800D19BC(0, 0x5DC, 0x5DC);
        func_800D19D4(0x28, 0x28, 0x28);
        packMixLevels(0, 0, 0);
        D_80094194 = 0x83D60;
        goto shared_tail;
    case 0x24:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x5DC;
        D_800974BC = 0x2BC;
        D_800974C0 = 0xBB8;
        D_800974C4 = -0x320;
        func_800D198C(0, 0xFA0, 0);
        func_800D19A4(0xBB8, 0, 0xBB8);
        func_800D19BC(0xBB8, 0x5DC, 0);
        func_800D19D4(0, 0, 0);
        packMixLevels(0, 0, 0);
        D_80132834 = 0x1770;
        D_800941C0 = 0xF;
        D_800941C4 = 0x14;
        D_800941C8 = 0x9C4;
        D_800941CC = 0x10CC;
        D_800941D0 = 1;
        break;
    case 0x25:
        gHeadingAngle = 0x92E;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x190;
        D_800974BC = 0x2BC;
        D_800974C0 = 0xBB8;
        D_800974C4 = 0x190;
        func_800D198C(0x258, 0x7D0, 0x7D0);
        func_800D19A4(0x7D0, 0x640, 0x9C4);
        func_800D19BC(0x7D0, 0x3E8, 0x1F4);
        var_a0_5 = 0;
        var_a1_4 = 0;
        var_a2_5 = 0;
        goto block_22;
    case 0x33:
        gHeadingAngle = 0x578;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x2BC;
        D_800974C0 = 0xBB8;
        D_800974C4 = -0x320;
        func_800D198C(0x9C4, 0x9C4, 0x9C4);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x64, 0x64);
        var_a0_6 = 2;
        var_a1_5 = 1;
        var_a2_6 = 6;
        goto block_33;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
        gHeadingAngle = 0x578;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x2BC;
        D_800974C0 = 0xBB8;
        D_800974C4 = -0x320;
        func_800D198C(0x9C4, 0x9C4, 0x9C4);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x64, 0x64);
        packMixLevels(5, 5, 9);
        D_80094194 = 0x1F40;
        M2C_FIELD(&D_80125020, u8 *, 0) = 0xF8U;
        M2C_FIELD(&D_80125020, u8 *, 1) = 0xDEU;
        var_v0_2 = 0xBA; 
        M2C_FIELD(&D_80125020, u8 *, 2) = var_v0_2;
        break;
    case 0x38:
        gHeadingAngle = 0x578;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = 0x2BC;
        D_800974C0 = 0xBB8;
        D_800974C4 = -0x320;
        func_800D198C(0x9C4, 0x9C4, 0x9C4);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x64, 0x64);
        var_a0_6 = 4;
        var_a1_5 = 4;
        var_a2_6 = 4;
block_33:
        packMixLevels(var_a0_6, var_a1_5, var_a2_6);
    case 0x39:
    case 0x3A:
        M2C_FIELD(&D_80125020, u8 *, 0) = 0xF8U;
        M2C_FIELD(&D_80125020, u8 *, 1) = 0xDEU;
        M2C_FIELD(&D_80125020, u8 *, 2) = 0xBAU;
        D_80094194 = 0x1F40;
        break;
    case 0x3D:
        gHeadingAngle = 0x5DC;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = -0x4B0;
        D_800974C0 = 0x1F4;
        D_800974C4 = -0x1F4;
        func_800D198C(0x5DC, 0x3E8, 0x12C);
        func_800D19A4(0x708, 0x4B0, 0x4B0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x50, 0x50, 0x50);
        var_a0 = 4;
        var_a1 = 2;
        var_a2 = 4;
        goto block_40;
    case 0x3E:
        gHeadingAngle = 0x5DC;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = -0x4B0;
        D_800974C0 = 0x1F4;
        D_800974C4 = -0x1F4;
        func_800D198C(0x898, 0x898, 0x898);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x64, 0x64, 0x64);
        packMixLevels(5, 5, 5);
        D_80132834 = 0x1770;
        D_8009419C = 0x32;
        break;
    case 0x3F:
        gHeadingAngle = 0x5DC;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x898;
        D_800974BC = -0x4B0;
        D_800974C0 = 0x1F4;
        D_800974C4 = -0x1F4;
        func_800D198C(0x9C4, 0x578, 0x2BC);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x3C, 0x3C, 0x3C);
        packMixLevels(3, 4, 3);
        D_80132834 = 0x1770;
        D_800C2EB4 = 1;
        break;
    case 0x40:
        gHeadingAngle = 0x6A4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x7D0;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x578;
        D_800974C4 = 0x1F4;
        func_800D198C(0, 0x7D0, 0x7D0);
        func_800D19A4(0x5DC, 0, 0);
        func_800D19BC(0x5DC, 0, 0);
        func_800D19D4(0x32, 0x32, 0x32);
        var_a0 = 3;
        var_a1 = 3;
        var_a2 = 3;
        goto block_40;
    case 0x41:
        gHeadingAngle = 0x6A4;
        gElevationAngle = 0x1F4;
        D_800974B8 = 0x7D0;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x7D0, 0x7D0, 0);
        func_800D19A4(0, 0, 0x7D0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x3E, 0x3E, 0x3E);
        var_a0 = 5;
        var_a1 = 2;
        var_a2 = 5;
block_40:
        packMixLevels(var_a0, var_a1, var_a2);
shared_tail:
        D_80132834 = 0x1770;
        break;
    case 0x4C:
        D_80094198 = 0xF;
        leashRadius = 0x14;
        /* fallthrough */
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
    case 0x4D:
    case 0x4E:
    case 0x4F:
        gHeadingAngle = 0x1F4;
        gElevationAngle = 0x2BC;
        D_800974B8 = 0x7D0;
        D_800974BC = 0x1F4;
        D_800974C0 = 0x1F4;
        D_800974C4 = 0x1F4;
        func_800D198C(0x9C4, 0x9C4, 0x9C4);
        func_800D19A4(0, 0, 0);
        func_800D19BC(0, 0, 0);
        func_800D19D4(0x82, 0x82, 0x82);
        packMixLevels(5, 5, 5);
        D_80132834 = 0x1388;
        M2C_FIELD(&D_80125020, u8 *, 0) = 0xABU;
        M2C_FIELD(&D_80125020, u8 *, 1) = 0x97U;
        var_v0_2 = 0x9C;
        M2C_FIELD(&D_80125020, u8 *, 2) = var_v0_2;
        break;
    }
    D_8013289C = D_80132834;
    D_801005E4 = (f32) D_80132834;
    setClearColor(M2C_FIELD(&D_80125020, u8 *, 0), M2C_FIELD(&D_80125020, u8 *, 1), M2C_FIELD(&D_80125020, u8 *, 2));
}
