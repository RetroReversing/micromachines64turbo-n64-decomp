#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } Blk8;

void func_80041D78(void);
void func_80043E4C(void);
void func_80043E70(void);
void func_80044A90(void);
s32 func_80044D48(s32, void *, void *, s16, u16, u8);

extern Blk8 D_800CE270;
extern s32 D_80093278;
extern u8 D_80096A10[];
extern u8 *D_80108220;
extern u8 D_802082DE[];

struct __rows_D_80108220_8 { char pad[0x510]; struct { s32 m0; char p4[0x4]; } e[1]; };
void func_800F55E8_code_800F4F08(s32 arg0) {
    s32 idx[2];
    Blk8 a;
    Blk8 b;
    s32 i;

    idx[0] = 0x54;
    idx[1] = 0x52;
    a = D_800CE270;
    b = D_800CE270;
    func_80044A90();
    *(s16 *)(D_802082DE + 0) = (s16)D_80096A10[arg0];
    *(s16 *)(D_802082DE + 0x270) = (s16)D_80096A10[arg0];
    *(s16 *)(D_802082DE - 0x18) = 0;
    *(s16 *)(D_802082DE + 0x258) = 1;
    if (D_80093278 == 0xF) {
        *(s16 *)(D_802082DE - 0x1A) = 6;
        *(s16 *)(D_802082DE + 0x256) = 0x15;
    }
    func_80041D78();
    func_80043E4C();
    func_80043E70();
    for (i = 0; i < 2; i++) {
        (((struct __rows_D_80108220_8 *)D_80108220)->e[i].m0) = func_80044D48(idx[i], &b, &a, (s16)D_80096A10[arg0], 0, 1);
    }
    *(s16 *)(D_80108220 + 0x520) = 0;
}

