/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8006A944();
s32 func_8006AC50();
s32 func_8006AD84();
s32 func_8006B03C();
s32 func_8006B2F0();
s32 func_8006B424();
s32 func_8006B8B0();
s32 func_8006BB28();
s32 func_8006BE2C();
s32 func_8006BF38();
s32 func_8006C15C();
s32 func_8006C348();
s32 func_8006C668();
s32 func_8006C774();
extern s8 D_800BE200;
extern char D_800BE208[];
extern char D_800BE230[];
extern s8 D_800BE256;
extern s8 D_800BE258;
extern char D_800C2E60[];

void func_8006C87C(s32 arg0) {
    char *__base_D_800C2E60;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u8 var_v1_3;

    D_800BE200 = 0;
    var_v1 = 0;
    var_v0 = 0 & 0xFF;
    do {
        do { *(D_800BE208 + var_v0) = 0;
        var_v1 += 1;
        var_v0 = var_v1 & 0xFF; } while (0);
    } while ((u32) (var_v1 & 0xFF) < 4U);
    var_v1_2 = 0;
    var_v0_2 = 0 & 0xFF;
    do {
        do { *(D_800BE230 + var_v0_2) = 0;
        var_v1_2 += 1;
        var_v0_2 = var_v1_2 & 0xFF; } while (0);
    } while ((u32) (var_v1_2 & 0xFF) < 3U);
    for (var_v1_3 = 0; var_v1_3 < 0xA; var_v1_3++) {
        __base_D_800C2E60 = D_800C2E60;
        *(s32 *)((var_v1_3 * 4) + __base_D_800C2E60) = 0;
    }
    D_800BE256 = 0;
    D_800BE258 = 0;
    temp_v0 = arg0 & 0xFFFF;
    switch (temp_v0) {
    case 0xB:
        func_8006A944();
        return;
    case 0xC:
        func_8006AC50();
        return;
    case 0xD:
        func_8006AD84();
        return;
    case 0xE:
        func_8006B03C();
        return;
    case 0xF:
        func_8006B2F0(__base_D_800C2E60);
        return;
    case 0x10:
        func_8006B424(__base_D_800C2E60);
        return;
    case 0x11:
        func_8006B8B0(__base_D_800C2E60);
        return;
    case 0x1F:
        func_8006BE2C(__base_D_800C2E60);
        return;
    case 0x20:
        func_8006BB28(__base_D_800C2E60);
        return;
    case 0x21:
        func_8006BF38(__base_D_800C2E60);
        return;
    case 0x22:
        func_8006C15C(__base_D_800C2E60);
        return;
    case 0x23:
        func_8006C348(__base_D_800C2E60);
        return;
    case 0x25:
        func_8006C668(__base_D_800C2E60);
        return;
    case 0x4C:
        func_8006C774(__base_D_800C2E60);
        /* fallthrough */
    default:
        return;
    }
}
