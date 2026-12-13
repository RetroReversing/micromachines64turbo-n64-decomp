#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s32 a; u8 pad[0x88]; } Ent140;
extern Ent140 D_8010FC18[];
extern u8 D_8010FC5C[];
extern u8 D_20640A0[];
extern u8 D_8010FBD0[];
extern u8 trackMarkerTypes[];
extern u8 D_800FFCD0;
extern u16 D_8010FB6A;
extern u8 gBlinkPhase;
extern u8 objectBlinkCounter;
extern void *D_8010FB50;
extern void *D_8010FB54;
extern void *D_8010FB58;
extern void *gFreeObjectList;
extern s32 gObjectListHead;

void func_800D4CD0(void)
{
    s32 i;
    for (i = 0; i < 0xDB; i++) {
        D_8010FC18[i].a = (s32)(D_8010FC5C + i * 0x8C);
    }
    D_800FFCD0 = 0;
    D_8010FB6A = 0;
    D_8010FC18[i].a = 0;
    gFreeObjectList = D_8010FBD0;
    gObjectListHead = 0;
    objectBlinkCounter = 3;
    gBlinkPhase = 0;
    D_8010FB50 = D_20640A0;
    D_8010FB54 = D_20640A0 + 0x400;
    D_8010FB58 = D_20640A0 + 0x800;
    trackMarkerTypes[0] = 0x25;
    trackMarkerTypes[1] = 0x39;
    trackMarkerTypes[2] = 0x25;
    trackMarkerTypes[3] = 0x35;
    trackMarkerTypes[4] = 0;
    trackMarkerTypes[5] = 0x3C;
    trackMarkerTypes[6] = 0x3D;
    trackMarkerTypes[7] = 0x41;
}

