#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct Elem {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} Elem;

s32 osCreateMesgQueue(s32 *, s32, s32);
s32 osCartRomInit();
s32 osDriveRomInit();
s32 func_80091ECC(s32);
s32 func_80091F9C(s32, s32, s32);
extern s32 D_800CD1F0;
extern s32 D_800CD1F4;
extern s32 D_800CD1F8;
extern s32 D_800CD1FC;
extern s32 D_800CD200;
extern s32 D_800CD204;
extern s32 D_800CD208;
extern s32 D_800CD210;
extern s32 D_800CD228;
extern s32 D_800CD22C;
extern s32 func_800916E8;

s32 *func_800912A0(s32 arg0, s32 arg1) {
    s32 sp10;

    D_800CD228 = osCartRomInit();
    D_800CD22C = osDriveRomInit();
    D_800CD1FC = func_80091ECC(arg0 * 0x30);
    D_800CD200 = func_80091ECC(arg0 * 8);
    D_800CD1F8 = func_80091ECC(arg0 * 0x14);
    func_80091F9C(D_800CD1F8, 0, arg0 * 0x14);
    sp10 = 0;
    while (sp10 < arg0 - 1) {
        ((Elem *)(D_800CD1F8 + sp10 * 0x14))->f4 = D_800CD1F8 + sp10 * 0x14 + 0x14;
        ((Elem *)(D_800CD1F8 + sp10 * 0x14 + 0x14))->f0 = D_800CD1F8 + sp10 * 0x14;
        ((Elem *)(D_800CD1F8 + sp10 * 0x14))->f10 = func_80091ECC(arg1);
        ((Elem *)(D_800CD1F8 + sp10 * 0x14))->fC = -1;
        sp10++;
    }
    ((Elem *)(D_800CD1F8 + sp10 * 0x14))->f10 = func_80091ECC(arg1);
    ((Elem *)(D_800CD1F8 + sp10 * 0x14))->fC = -1;
    D_800CD204 = arg1;
    D_800CD208 = 0;
    D_800CD1F0 = 0;
    D_800CD1F4 = D_800CD1F8;
    osCreateMesgQueue(&D_800CD210, D_800CD200, arg0 * 2);
    return &func_800916E8;
}

