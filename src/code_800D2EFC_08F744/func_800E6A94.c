#include "common.h"

s32 func_800570B8();
s32 func_80057108();
s32 func_800E6688();
s32 func_800E67EC();
s32 func_800E68E0();
extern char D_801253D0[];
extern u8 D_80125423;
extern u8 D_80125424;
extern u32 D_80125428;
extern s8 D_8012542C;
extern char D_80125440[];
extern s32 D_80125490;
extern s32 D_80125494;
extern s32 D_80125498;

s32 func_800E6A94(void)
{
    s32 i;
    s32 v;

    func_800E6688(D_80125440);
    func_800E68E0(D_80125498);
    func_800E67EC(D_80125494);
    func_80057108(D_80125423);
    switch (D_80125428) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        return (func_800570B8(D_80125423) & 0xFF) == 0;
    case 5:
        v = D_8012542C + D_80125490;
        if (v == 0) {
            D_80125428 = 4;
            break;
        }
        if (D_80125424 & 1) {
            for (i = 0; i < D_80125490; i++) {
                v = D_8012542C + i;
                if (v >= 0) {
                    s32 k = D_80125490 - 1;
                    ((s16 *)D_801253D0)[k - i] = (v * (v + 1)) / 2;
                }
            }
        }
        break;
    case 6:
        v = D_8012542C + D_80125490 + 15;
        if (v == 0) {
            D_80125428 = 4;
            break;
        }
        if (D_80125424 & 1) {
            for (i = 0; i < D_80125490; i++) {
                v = D_8012542C + i;
                if (v <= 0) {
                    ((s16 *)D_801253D0)[i] = (v * (v - 1)) / 2;
                }
            }
        }
        break;
    }
    D_8012542C = D_8012542C - 1;
    return 0;
}
