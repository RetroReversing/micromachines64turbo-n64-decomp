#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 dmaReadFromRom();
void *getSlotTableEntry();
extern char playerDataRomBase[];

void func_800E80A8(void *arg0, s32 arg1, s8 arg2) {
    s16 i;
    s16 t;
    void *p;
    void *q;

    *(s8 *)((u8 *)arg0 + 0x879) = arg2;
    *(s8 *)((u8 *)arg0 + 0x87A) = 0;
    *(s8 *)((u8 *)arg0 + 0x87B) = 0;
    if (*(s32 *)((u8 *)arg0 + 0x870) != arg1) {
        *(s32 *)((u8 *)arg0 + 0x870) = arg1;
        dmaReadFromRom((arg1 & 0xFFFFFF) + playerDataRomBase, (u8 *)arg0 + 0x800, 0x70);
        dmaReadFromRom((*(s32 *)((u8 *)arg0 + 0x800) & 0xFFFFFF) + playerDataRomBase, (u8 *)arg0 + 0x10, *(s32 *)((u8 *)arg0 + 0x804) * 8);
    }
    if (*(s32 *)((u8 *)arg0 + 0x87C) != 0) {
        i = 0;
        do {
            p = (u8 *)arg0 + (i * 0x30 + 0x880);
            *(s8 *)((u8 *)p + 1) = 0;
            *(s8 *)((u8 *)p + 2) = 0;
            q = (u8 *)arg0 + i * 2;
            *(u8 *)((u8 *)p + 0) = *(u8 *)((u8 *)q + 0x809);
            *(s8 *)((u8 *)p + 5) = 0;
            *(s8 *)((u8 *)p + 6) = 0;
            *(u8 *)((u8 *)p + 4) = *(u8 *)((u8 *)q + 0x829);
            *(s8 *)((u8 *)p + 9) = 0;
            *(s8 *)((u8 *)p + 0xA) = 0;
            *(u8 *)((u8 *)p + 8) = *(u8 *)((u8 *)q + 0x849);
            t = i + 1;
            i = t;
        } while (t != *(s32 *)((u8 *)arg0 + 0x87C));
        i = 0;
        if (*(s32 *)((u8 *)arg0 + 0x87C) != 0) {
            do {
                p = (u8 *)arg0 + (i * 0x30 + 0x880);
                q = getSlotTableEntry(arg0, i, 0, 0);
                *(f32 *)((u8 *)p + 0x10) = -*(s16 *)((u8 *)q + 0);
                *(f32 *)((u8 *)p + 0x14) = -*(s16 *)((u8 *)q + 2);
                *(f32 *)((u8 *)p + 0x18) = -*(s16 *)((u8 *)q + 4);
                q = getSlotTableEntry(arg0, i, 0, 1);
                *(f32 *)((u8 *)p + 0x1C) = *(s16 *)((u8 *)q + 0);
                *(f32 *)((u8 *)p + 0x20) = *(s16 *)((u8 *)q + 2);
                *(f32 *)((u8 *)p + 0x24) = *(s16 *)((u8 *)q + 4);
                q = getSlotTableEntry(arg0, i, 0, 2);
                *(u16 *)((u8 *)p + 0x28) = *(u16 *)((u8 *)q + 0);
                *(u16 *)((u8 *)p + 0x2A) = *(u16 *)((u8 *)q + 2);
                *(u16 *)((u8 *)p + 0x2C) = *(u16 *)((u8 *)q + 4);
                t = i + 1;
                i = t;
            } while (t != *(s32 *)((u8 *)arg0 + 0x87C));
        }
    }
}

