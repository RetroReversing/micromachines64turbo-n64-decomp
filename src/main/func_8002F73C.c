#include "common.h"

extern u8 D_80093268;
extern s32 D_80093274;
extern void *D_80096A0C;
extern char D_802081A8[];

struct __rows_D_80096A0C_10 { char pad[0x2980]; struct { char p0[0x4]; s32 m4; u8 m8; char p9[0x7]; } e[1]; };

void func_8002F73C(void) {
    s32 var_a0_b1;
    s32 var_a2;
    s32 temp;
    void *temp_a1;
    s32 dummy[2];
    (void)dummy;

    if (D_80093268 != 0) {
        var_a2 = 1;
    } else {
        var_a2 = D_80093274;
    }
    var_a0_b1 = 0;
    if (var_a2 > 0) {
        do {
            temp_a1 = (((((var_a0_b1 * 4) + var_a0_b1) * 8) - var_a0_b1) * 0x10) + D_802081A8;
            if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1) {
                temp = var_a0_b1 * 0x10;
                (*(s32 *)((s8 *)(D_80096A0C + temp) + 0x2980)) = (s32) (*(s32 *)((s8 *)temp_a1 + 0x244));
            } else {
                ((((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[var_a0_b1].m4)) = (s32) (*(s32 *)((s8 *)temp_a1 + 0x244));
            }
            ((((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[var_a0_b1].m8)) = (u8) (*(u8 *)((s8 *)temp_a1 + 0x249));
            var_a0_b1 += 1;
        } while (var_a0_b1 < var_a2);
    }
}
