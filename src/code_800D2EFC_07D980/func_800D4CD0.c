#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s32 a; u8 pad[0x88]; } Ent140;
extern Ent140 D_8010FC18[];
extern u8 D_8010FC5C[];
extern u8 D_20640A0[];
extern u8 D_8010FBD0[];
extern u8 D_8010FB60[];
extern u8 D_800FFCD0;
extern u16 D_8010FB6A;
extern u8 D_8010FB68;
extern u8 D_8010FB69;
extern void *D_8010FB50;
extern void *D_8010FB54;
extern void *D_8010FB58;
extern void *D_80117420;
extern s32 D_80117424;

void func_800D4CD0(void)
{
    s32 i;
    for (i = 0; i < 0xDB; i++) {
        D_8010FC18[i].a = (s32)(D_8010FC5C + i * 0x8C);
    }
    D_800FFCD0 = 0;
    D_8010FB6A = 0;
    D_8010FC18[i].a = 0;
    D_80117420 = D_8010FBD0;
    D_80117424 = 0;
    D_8010FB69 = 3;
    D_8010FB68 = 0;
    D_8010FB50 = D_20640A0;
    D_8010FB54 = D_20640A0 + 0x400;
    D_8010FB58 = D_20640A0 + 0x800;
    D_8010FB60[0] = 0x25;
    D_8010FB60[1] = 0x39;
    D_8010FB60[2] = 0x25;
    D_8010FB60[3] = 0x35;
    D_8010FB60[4] = 0;
    D_8010FB60[5] = 0x3C;
    D_8010FB60[6] = 0x3D;
    D_8010FB60[7] = 0x41;
}

