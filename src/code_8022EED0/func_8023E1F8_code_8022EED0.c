#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xB3];
    u8 f;
    u8 pad2[0x510 - 0xB4];
} Item;
typedef struct {
    Item items[1];
} Outer;
extern Outer *D_80096A0C;
extern u8 D_800BC6D4[], D_800BC6D6[], D_800BC6D7[], D_800BC6D8[], D_800BC6D9[], D_800BCFA9[];
extern s8 D_800BC805[];
void func_8023E1F8_code_8022EED0(void) {
    s32 initial = D_800BCFA9[0] * 0x134;
    s8 i = 0;
    s8 count = D_800BC805[initial];

    if (count > 0) do {
        s8 j;
        {
            s32 k = i * 15;
            k += D_800BCFA9[0] * 0x134;
            D_800BC6D4[k] = 0;
        }
        for (j = 0; j < ((u8 *)D_80096A0C)[0x84]; j++) {
            s32 k = i * 15 + D_800BCFA9[0] * 0x134;
            Outer *saved = D_80096A0C;
            u8 *base = (u8 *)saved + j * 5;
            if (D_800BC6D7[k] == base[0x2929] && D_800BC6D8[k] == base[0x292A] && D_800BC6D9[k] == base[0x292B] && D_800BC6D6[k] == base[0x292C] && saved->items[j].f) {
                D_800BC6D4[k] = 1;
                break;
            }
        }
        i++;
    } while (i < count);
}

