#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80068EC4();
extern s32 D_80093264;
extern u8 D_80093268;
extern void *D_80096A0C;
typedef struct { u16 f0; u8 pad[14]; } Slot_800BDBA0;
extern Slot_800BDBA0 D_800BDBA0[];
extern char D_800BDBA4[];
extern char D_800BDBAC[];
extern s32 D_800BDEC0;
extern char D_800BDEC8[];
typedef struct { s32 f0; u8 pad[12]; } Slot_800BDED4;
extern Slot_800BDED4 D_800BDED4[];
extern char D_800BDED8[];
extern s32 *D_800BE1E8;
extern s32 D_800BE1EC;
extern s32 D_800BE1F0;

typedef struct { s32 f0, f1, f2, f3, f4, f5; } Args80068E;

void func_80068CE0(void) {
    Args80068E sp10;
    s32 i;
    s32 val;
    s32 off;
    void *temp_v1;

    i = 0;
    do {
        D_800BDED4[i].f0 = (i * 0x10) + (s32) D_800BDED8;
        i += 1;
    } while (i < 0x31);
    D_800BDED4[i].f0 = 0;
    D_800BE1E8 = D_800BDEC8;
    D_800BE1EC = 0;
    if ((D_80093268 == 0) && (*((u8 *) ((s8 *) D_80096A0C + 0x74)) != 0)) {
        i = 0;
        if (D_800BDEC0 > 0) {
            do {
                off = i * 0x10;
                temp_v1 = (void *) (off + D_800BDBA4);
                sp10.f0 = (s32) *((s16 *) ((s8 *) temp_v1 + 0));
                sp10.f1 = (s32) *((s16 *) ((s8 *) temp_v1 + 2));
                sp10.f2 = (s32) *((s16 *) ((s8 *) temp_v1 + 4));
                val = (s32) D_800BDBA0[i].f0;
                if ((D_80093264 != 1) & (val >= 0xC)) {
                    switch (val) {
                    case 0xC:
                      val = 1;
                      break;
                    case 0xD:
                      val = 2;
                      break;
                    case 0xE:
                      val = 7;
                      break;
                    case 0xF:
                      val = -1;
                      break;
                    default:
                      break;
                    }
                }
                if (val >= 0) {
                    func_80068EC4(val & 0xFFFF, &sp10, *(s32 *) ((s8 *) D_800BDBAC + (i << 4)), i);
                }
                i += 1;
            } while (i < D_800BDEC0);
        }
    }
    D_800BE1F0 = 0;
}

