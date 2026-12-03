#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80097460[];
extern s32 D_80097484[];
extern void *D_800BE1EC;
s32 func_8002FCDC(s32, s32, s32, void *);
void func_80044B70(s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_80069294(void *arg0)
{
    s32 idx;
    s32 temp;
    void *node;
    void *obj;

    idx = 0;
    if (F(arg0, u8, 0x130) == 0) {
        node = D_800BE1EC;
        if (node != NULL) {
            do {
                if (F(node, s16, 8) == F(arg0, s16, 0x216)) {
                    obj = F(node, void *, 4);
                    F(obj, s16, 0x46) = 9;
                    F(F(F(node, void *, 4), void *, 0x58), u8, 0x6E) = 1;
                    F(F(obj, void *, 0x58), s32, 0x68) = F(arg0, s32, 0x138);
                    temp = F(F(obj, void *, 0x58), s32, 0x14);
                    if (temp >= 0) {
                        func_80044B70(temp);
                        F(F(obj, void *, 0x58), s32, 0x14) = -1;
                    }
                    F(node, u16, 0xA) = (u16) F(node, s16, 8);
                    F(node, s16, 8) = -1;
                    F(obj, s32, 0) = F(arg0, s32, 0xD4) << 8;
                    F(obj, s32, 4) = F(arg0, s32, 0xD8) << 8;
                    F(obj, s32, 8) = (F(arg0, s32, 0xDC) - 10) << 8;
                    F(obj, s32, 0x10) = F(obj, s32, 0) / 256;
                    F(obj, s32, 0x14) = F(obj, s32, 4) / 256;
                    F(obj, s32, 0x18) = F(obj, s32, 8) / 256;
                    F(obj, s16, 0x30) = D_80097460[idx] * 2;
                    F(obj, s16, 0x32) = D_80097484[idx] * 2;
                    F(obj, s16, 0x34) = -4000;
                    F(obj, u8, 0x44) = 1;
                    idx++;
                    func_8002FCDC(0x1F, 0, 0x80, (u8 *) arg0 + 0xD4);
                }
                node = F(node, void *, 0xC);
            } while (node != NULL);
        }
    }
}

