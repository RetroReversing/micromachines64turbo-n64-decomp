#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s32 D_800B00B0[];
extern s32 D_800B0228[];
extern s32 D_800B01C8[];
extern u8 D_800B01D8[][0x10];
extern s32 D_800B0218[];
extern s32 D_800AD128;

void func_800337E0(void);
void *func_8002C52C(void);
u8 func_8002C53C(void);
s32 func_80034A4C(s32);
s32 osPfsIsPlug(void *, u8 *);

void func_800346D4(void) {
    s32 pad;
    s32 i;
    s32 j;
    s32 k;
    u16 *p;
    u8 plug;

    func_800337E0();
    for (i = 0; i < 4; i++) {
        D_800B00B0[i] = -1;
        D_800B0228[i] = -1;
        D_800B01C8[i] = -1;
        for (j = 0; j < 0x10; j++) {
            D_800B01D8[i][j] = 0;
        }
    }
    k = func_8002C53C() & 0xFF;
    p = func_8002C52C();
    osPfsIsPlug(&D_800AD128, &plug);
    for (i = 0; i < 4; i++) {
        if (((s32) plug >> i) & 1) {
            if ((p[i * 2] & 1) && (p[i * 2] & 4)) {
                D_800B0218[i] = func_80034A4C(i);
            } else {
                D_800B0218[i] = 1;
            }
        } else {
            D_800B0218[i] = 1;
        }
    }
}

