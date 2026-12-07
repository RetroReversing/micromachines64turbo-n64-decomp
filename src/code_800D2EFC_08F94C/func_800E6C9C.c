#include "common.h"

s32 func_800572EC();
extern s16 D_801253D0[];
extern s32 D_80125422;
extern s32 D_80125423;
extern s8 D_80125424;
extern u32 D_80125428;
extern s8 D_8012542C;
extern s32 D_80125490;

void func_800E6C9C(u32 arg0, s8 arg1)
{
    s32 i;

    D_80125424 = arg1;
    D_80125428 = arg0;
    switch (arg0) {
    case 2:
        for (i = 0; i < 0x28; i++) {
            D_801253D0[i] = 0xC8;
        }
        func_800572EC(&D_80125422, 0, 1, 0, -0x140, -0x140, 1);
        D_80125428 = 4;
        D_8012542C = 0;
        break;
    case 3:
        for (i = 0; i < 0x28; i++) {
            D_801253D0[i] = 0;
        }
        /* fallthrough */
    case 0:
    case 1:
        func_800572EC(&D_80125422, 0, 1, 0, -0x140, -0x140, 1);
        D_80125428 = 4;
        D_8012542C = 0;
        break;
    case 5:
        func_800572EC(&D_80125422, 2, 0xF, 0, -0x140, 0, 1);
        D_8012542C = 0xF;
        for (i = 0; i < 0x28; i++) {
            D_801253D0[i] = 0xC8;
        }
        break;
    case 6:
        func_800572EC(&D_80125422, 3, 0xF, 0, 0, -0x140, 1);
        D_8012542C = 0;
        for (i = 0; i < 0x28; i++) {
            D_801253D0[i] = 0;
        }
        break;
    default:
        break;
    }
    func_800572EC(&D_80125423, 0, 0xF, D_80125490, 0, 0, 1);
}
