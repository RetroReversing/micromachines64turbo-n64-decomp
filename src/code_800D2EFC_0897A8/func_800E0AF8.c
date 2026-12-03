#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_80029910(f32, f32);
s32 func_8007B520(void *, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32);
s32 osVirtualToPhysical(void *);
s32 guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern u32 D_800AD1E4[];
extern void *D_800AD200[];
extern f32 D_800CD900;
extern f32 D_800CD904;
extern f32 D_800CD908;
extern f32 D_800CD90C;
extern f32 D_800CD910;
extern f32 D_800CD914;
extern f32 D_800CD918;
extern f32 D_800CD91C;
extern u32 D_80100508;
extern void *D_8011EB78;
extern void *D_80125354;

#define DLP (*(u8 **)D_800AD1E4)

void func_800E0AF8(void) {
    u16 sp30;
    f32 fs0;
    u8 *v1;
    u8 *s2a;
    u8 *s2b;
    u8 *s0p;
    s32 s0;
    s32 s0_2;

    D_80125354 = *(void **)((u8 *)D_800AD200[0] + 0x11308);
    *(u8 **)((u8 *)D_800AD200[0] + 0x11308) = *(u8 **)((u8 *)D_800AD200[0] + 0x11308) + 0x40;
    D_8011EB78 = *(void **)((u8 *)D_800AD200[0] + 0x11308);
    *(u8 **)((u8 *)D_800AD200[0] + 0x11308) = *(u8 **)((u8 *)D_800AD200[0] + 0x11308) + 0x40;
    func_80029910(D_800CD900, D_800CD904);
    fs0 = D_800CD908;
    guPerspective(D_8011EB78, &sp30, 68.0f, 1.27f, fs0, D_800CD90C, fs0);
    v1 = DLP;
    DLP = v1 + 8;
    *(u32 *)v1 = 0xBC00000E;
    *(u32 *)(v1 + 4) = sp30;
    func_8007B520(D_80125354, D_800AD1E4[3], -76.0f, 104.0f, D_800CD910, D_800CD914, D_800CD918, D_800CD91C, 0, fs0, 0);
    v1 = DLP;
    DLP = v1 + 8;
    *(u32 *)v1 = 0x03840010;
    *(u32 *)(v1 + 4) = D_800AD1E4[3];
    v1 = DLP;
    DLP = v1 + 8;
    *(u32 *)v1 = 0x03820010;
    *(u32 *)(v1 + 4) = D_800AD1E4[3] + 0x10;
    s2a = DLP;
    DLP = s2a + 8;
    *(u32 *)s2a = 0x01030040;
    s0 = osVirtualToPhysical(D_8011EB78);
    *(u32 *)(s2a + 4) = (s0 - osVirtualToPhysical((void *)D_800AD1E4[7])) + 0x01000000;
    s2b = DLP;
    DLP = s2b + 8;
    *(u32 *)s2b = 0x01010040;
    s0_2 = osVirtualToPhysical(D_80125354);
    *(u32 *)(s2b + 4) = (s0_2 - osVirtualToPhysical((void *)D_800AD1E4[7])) + 0x01000000;
    s0p = DLP;
    DLP = s0p + 8;
    *(u32 *)s0p = 0x01020040;
    *(u32 *)(s0p + 4) = osVirtualToPhysical(&D_80100508);
}

