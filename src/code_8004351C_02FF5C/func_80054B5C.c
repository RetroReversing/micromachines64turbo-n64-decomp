#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void func_800D5600(void *);
extern void func_80068BF8(void *);
extern void func_80038B7C(void *);
extern void func_80038B58(void *);
extern void func_800603A8(s16, s16, s16, s32);
extern s32 func_800D73D4(void *, void *, s16, u8);

void func_80054B5C(void *arg0)
{
    s32 i;
    s32 v_1;
    s32 v_2;
    s32 r;
    s16 t;
    u16 c;
    void *p;
    void * p_c;
    void *row;
    s32 pad[2];

    if (*(u8 *)((char *)arg0 + 0x12E) != 0) {
        i = 0;
        if (*(s16 *)((char *)arg0 + 0x1C0) > 0) {
            do {
                row = (char *)((i * 4) + (s32)arg0);
                p = *(void **)((char *)row + 0x168);
                i++;
                if (p != 0) {
                    func_800D5600(p);
                    *(void **)((char *)row + 0x168) = 0;
                }
            } while (i < *(s16 *)((char *)arg0 + 0x1C0));
        }
        func_80068BF8(*(void **)((char *)arg0 + 0x1B8));
        *(s16 *)((char *)arg0 + 0x160) = 0;
        *(u8 *)((char *)arg0 + 0x9D) = 0;
        *(s32 *)((char *)arg0 + 0x84) = 0;
        func_80038B7C(arg0);
        return;
    }

    v_1 = *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) + *(s16 *)((char *)arg0 + 0x1C4);
    *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) = v_1;
    if (*(s16 *)((char *)arg0 + 0x1C6) < v_1) {
        *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) = *(s16 *)((char *)arg0 + 0x1C6);
        if (*(s16 *)((char *)arg0 + 0x1C4) == 2) {
            *(s16 *)((char *)arg0 + 0x1C4) = -3;
        } else {
            *(s16 *)((char *)arg0 + 0x1C4) = -0x14;
        }
    } else {
        if (*(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) < 0) {
            *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) = 0;
        }
    }

    if (*(s16 *)((char *)arg0 + 0x1C0) < 0x14 && *(u8 *)((char *)arg0 + 0x98) == 0) {
        c = *(u16 *)((char *)arg0 + 0x1BC) + 1;
        *(u16 *)((char *)arg0 + 0x1BC) = c;
        if ((s16)c == 1) {
            r = func_800D73D4((char *)arg0 + 0xD4, arg0, *(s16 *)((char *)arg0 + 0x1C8), *(u8 *)((char *)arg0 + 0x137));
            t = *(s16 *)((char *)arg0 + 0x1C0);
            c = t + 1;
            *(s16 *)((char *)arg0 + 0x1C0) = c;
            *(s32 *)((char *)arg0 + t * 4 + 0x168) = r;
            *(u16 *)((char *)arg0 + 0x1BC) = 0;
        }
    }

    c = *(u16 *)((char *)arg0 + 0x1BE) + 1;
    *(u16 *)((char *)arg0 + 0x1BE) = c;
    if ((s16)c == 0x35) {
        func_80068BF8(*(void **)((char *)arg0 + 0x1B8));
        *(s16 *)((char *)arg0 + 0x222) = 0x9C4;
        *(s16 *)((char *)arg0 + 0x160) = 0;
        *(u8 *)((char *)arg0 + 0x9D) = 0;
        *(s32 *)((char *)arg0 + 0x84) = 0;
        *(s16 *)((char *)arg0 + 0x3C) = 0;
        *(s16 *)((char *)arg0 + 0x3E) = 0;
        *(s16 *)((char *)arg0 + 0x40) = 0;
        return;
    }
    if ((s16)*(u16 *)((char *)arg0 + 0x1BE) == 0x2B) {
        *(s16 *)((char *)arg0 + 0x1C4) = 0x14;
        *(s16 *)((char *)arg0 + 0x1C6) = 0x64;
        return;
    }
    if ((s16)*(u16 *)((char *)arg0 + 0x1BE) == 0x30) {
        func_800603A8(*(s16 *)((char *)arg0 + 0xD6), *(s16 *)((char *)arg0 + 0xDA), *(s16 *)((char *)arg0 + 0xDE), 3);
        func_80038B58(arg0);
        for (i = 0; i < *(s16 *)((char *)arg0 + 0x1C0); i++) {
            p_c = *(void **)((char *)arg0 + i * 4 + 0x168);
            if (p_c != 0) {
                func_800D5600(p_c);
                *(void **)((char *)arg0 + i * 4 + 0x168) = 0;
            }
        }
        *(s16 *)((char *)arg0 + 0x1C0) = 0;
        return;
    }
    if ((s16)*(u16 *)((char *)arg0 + 0x1BE) >= 0xB) {
        t = *(s16 *)((char *)arg0 + 0x1C8) - 6;
        *(s16 *)((char *)arg0 + 0x1C8) = t;
        v_2 = t;
        if (v_2 < 0x1E) {
            v_2 = 0x1E;
        }
        for (i = 0; i < *(s16 *)((char *)arg0 + 0x1C0); i++) {
            void *q = *(void **)((char *)arg0 + i * 4 + 0x168);
            if (q != 0) {
                *(s16 *)((char *)q + 0x54) = v_2;
            }
        }
    }
}

