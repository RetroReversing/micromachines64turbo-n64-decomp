#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_8002FA20();
s32 func_8003155C();
s32 func_80031594();
s32 func_80087044();
s32 func_800877E4();
s32 func_80087950();
s32 func_80088164();
extern s32 D_80093994;
extern s8 D_8009399C;
extern s8 D_8009399D;
extern s8 D_8009399E;
extern char D_800939A4[];
extern char D_800939A8[];
extern s16 D_800AD3F0;
extern s32 D_800AD43C;
extern char D_805FBFF0[];
extern char D_805FD210[];
extern char D_805FD470[];
extern char D_805FD7E0[];
extern char D_805FDE40[];
extern char D_805FE1A0[];
extern char D_805FE430[];
extern char D_805FE5F0[];
extern char D_805FE8A0[];
extern char D_805FF810[];
extern char D_805FFC5C[];
extern char D_B01F5720[];
extern char D_B02D2AA0[];
extern char D_B02D57A0[];

void func_80030FD0(void) {
    s32 i;
    s32 off;
    s32 off2;
    s32 p;
    s32 sz;

    func_80087044(2, 0x7FFF);
    func_800877E4(2, 0);
    do {
    } while (func_80087950(2) != 0);
    func_8002FA20((s32)D_B02D2AA0, D_800AD43C, (s32)D_B02D57A0 - (s32)D_B02D2AA0);
    func_80088164(D_800AD43C, (s32)D_B01F5720);
    D_80093994 = 0;
    D_8009399C = 0;
    D_8009399D = 0;
    D_8009399E = 1;
    D_800AD3F0 = 0;
    *(s32 *)(D_800939A8 + 0) = (s32)D_805FD210 - (s32)D_805FBFF0;
    *(s32 *)(D_800939A8 + 8) = (s32)D_805FD470 - (s32)D_805FD210;
    *(s32 *)(D_800939A8 + 0x10) = (s32)D_805FD7E0 - (s32)D_805FD470;
    *(s32 *)(D_800939A8 + 0x18) = (s32)D_805FDE40 - (s32)D_805FD7E0;
    *(s32 *)(D_800939A8 + 0x20) = (s32)D_805FE1A0 - (s32)D_805FDE40;
    *(s32 *)(D_800939A8 + 0x28) = (s32)D_805FE430 - (s32)D_805FE1A0;
    *(s32 *)(D_800939A8 + 0x30) = (s32)D_805FE5F0 - (s32)D_805FE430;
    *(s32 *)(D_800939A8 + 0x38) = (s32)D_805FE8A0 - (s32)D_805FE5F0;
    *(s32 *)(D_800939A8 + 0x40) = (s32)D_805FF810 - (s32)D_805FE8A0;
    *(s32 *)(D_800939A8 + 0x48) = (s32)D_805FFC5C - (s32)D_805FF810;
    i = 0;
    do {
        if (i == 0) {
            *(s32 *)D_800939A4 = (s32)D_B02D57A0;
        } else {
            off2 = i * 8;
            off = (i - 1) * 8;
            p = *(s32 *)(D_800939A4 + off);
            sz = *(s32 *)(D_800939A8 + off);
            *(s32 *)(D_800939A4 + off2) = p + sz;
        }
        i += 1;
    } while (i < 10);
    func_8003155C(0);
    func_80031594();
}

