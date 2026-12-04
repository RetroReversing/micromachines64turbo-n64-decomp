#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80052F2C(void *, s32);
void func_80053248(s32);
void func_80053270(void);
void func_80053A48(s32,s32);
void func_8005401C(void);
void func_800CFDEC(void);
void func_800D1730(void);
extern s32 D_80093264, D_80093274, D_80093278, D_800AD1A8;
extern s32 D_800B8560, D_800B8564, D_800B8568, D_800B8574, D_800B8578, D_800B8648, D_800B864C;
extern s32 D_800B8580[];
extern u8 D_800B8584[], D_800B8585[];
extern s16 D_800B8586[];
extern u16 D_800B8588[], D_800B858A[], D_800B858C[];
extern u8 D_802081A8[];
extern u16 D_802081E4[], D_802081E6[], D_802081E8[];
#define SLOT(sym, off) (*(__typeof__(*(sym)) *)((u8 *)(sym) + (off)))

void func_8005271C(void) {
    s32 i, off, off2, carOff, count, limit;
    u8 *cars;
    s32 *timers;
    s32 mode = D_80093264;
    if (mode == 1) {
        switch (D_800B8560) {
        case 1:
            count = 0;
            for (i = 0; i < D_80093274; i++) {
                cars = D_802081A8;
                count += (*(u16 *)(cars + i * 0x270 + 0x12E) == 0);
            }
            if (D_800B8648 == count) {
                if (D_800B8648 == 1) {
                    func_800CFDEC();
                    D_800B8560 = 0;
                    D_800B8648 = 0;
                    break;
                }
            } else {
                if (++D_800B864C == 60) {
                    func_800D1730();
                }
                if (D_800B864C != 120) break;
                if (D_800B8574 != 4 || D_80093278 == 5) {
                    func_8005401C();
                    break;
                }
            }
            D_800B8560 = 2;
            D_800B8568 = 0;
            func_80053248(D_800B8574);
            break;
        case 2:
            goto update;
        case 3:
            for (i = 0; i < D_80093274; i++) {
                off = i * 24;
                if (SLOT(D_800B8580, off) != D_800B8568) continue;
                if (!D_800B8584[off]) continue;
                func_80052F2C(D_802081A8 + 0x270 * i, SLOT(D_800B8586, off));
                D_800B8584[off] = 0;
                if (--D_800B8578 == 0) {
                    D_800B8560 = 0;
                    D_800B8648 = 0;
                }
            }
            D_800B8568++;
            break;
        }
    } else {
        for (i = 0; i < D_80093274; i++) {
            timers = D_800B8580;
            off = i * 24;
            if (!D_800B8584[off]) continue;
            if (SLOT(D_800B8580, off) == 0) {
                if (!D_800B8585[off]) continue;
                func_80053A48((s16)i, SLOT(D_800B8586, off));
                if (i == D_800AD1A8) {
                    func_80053248(SLOT(D_800B8586, off));
                }
            } else {
                off2 = i * 24;
                if (D_800B8584[off2]) {
                    s32 *p = (s32 *)(off2 + (u32)timers);
                    s32 t = SLOT(D_800B8580, off2) - 1;
                    *p = t;
                    if (t == 0) {
                        carOff = i * 0x270;
                        func_80052F2C(D_802081A8 + carOff, SLOT(D_800B8586, off2));
                        D_800B8584[off2] = 0;
                        SLOT(D_802081E4, carOff) = SLOT(D_800B8588, off2);
                        SLOT(D_802081E6, carOff) = SLOT(D_800B858A, off2);
                        SLOT(D_802081E8, carOff) = SLOT(D_800B858C, off2);
                    }
                }
            }
        }
        if (D_800B8564 >= 0) {
update:
            func_80053270();
        }
    }
}
