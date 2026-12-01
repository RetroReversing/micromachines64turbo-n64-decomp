#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093274;
extern char D_802081A8[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_8020827C[];
extern char D_80208280[];

s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_80049630(s32, s32);
s32 func_800689B0(s32, s32);
void func_8002FCDC(s32, s32, s32, void *);

void func_8006FEBC(void *arg0) {
    s32 i;
    s32 off;
    s32 off2;
    s32 t2;
    s32 dx;
    s32 dz;
    s32 spd;
    s32 t;
    s32 pad[2];

    i = 0;
    if (D_80093274 > 0) {
        do {
            if ((D_802081A8 + ((i * 5) * 8 - i) * 16) != arg0) {
                dx = *(s32 *)((char *) arg0 + 0xD4) - *(s32 *)(D_8020827C + ((i * 5) * 8 - i) * 16);
                dz = *(s32 *)((char *) arg0 + 0xD8) - *(s32 *)(D_80208280 + ((i * 5) * 8 - i) * 16);
                spd = func_800689B0(dx, dz) / 600;
                if (spd == 0) {
                    spd = 0x3E8;
                } else {
                    spd = (*(s16 *)((char *) arg0 + 0x258) * 100) / spd;
                }
                if (spd >= 0x3E9) {
                    spd = 0x3E8;
                }
                dz = func_80049630(dx, dz);
                t = func_80049530(dz);
                off = ((i * 5) * 8 - i) * 16;
                off2 = off;
                *(u16 *)(D_802081E4 + off) = *(u16 *)(D_802081E4 + off2) - ((spd * (t << 3)) / 0x1000);
                t = func_800494A0(dz);
                t2 = (i * 5) * 8 - i;
                off = t2 * 16;
                off2 = off;
                *(u16 *)(D_802081E6 + off) = *(u16 *)(D_802081E6 + off2) - ((spd * (t << 3)) / 0x1000);
            }
            i++;
        } while (i < D_80093274);
    }
    *(u16 *)((char *) arg0 + 0x260) = (*(s16 *)((char *) arg0 + 0x258) * 4) / 10;
    *(u16 *)((char *) arg0 + 0x25E) = *(s16 *)((char *) arg0 + 0x258) * 2;
    func_8002FCDC(0x27, 0, 0x80, (char *) arg0 + 0xD4);
    *(u16 *)((char *) arg0 + 0x268) = 0;
}

