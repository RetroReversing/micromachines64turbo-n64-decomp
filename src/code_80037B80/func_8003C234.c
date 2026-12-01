#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } Vec4;

extern Vec4 D_8002674C;
extern s32 D_800AD1A8;
extern s32 D_800AD208;
extern s32 D_800B8560;
extern char D_802081A8[];
extern char D_8020827C[];
extern char D_80208280[];
extern char D_80208284[];
extern char D_802082B8[];
extern char D_802082D4[];
extern char D_80208308[];
void *func_8003C528(void);
void func_800E4640(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800E3FB4(void *arg0, u16 arg1);
void func_800E4B6C(void *arg0, s32 arg1, s32 arg2);
void func_8003F7CC(void *arg0);

void func_8003C234(void *arg0) {
    Vec4 bnd;
    char pad[8];
    s32 minA;
    s32 minB;
    s32 maxA;
    s32 maxB;
    s32 i;
    s32 n;
    s32 flag;
    s32 idx;
    s32 mid1;
    s32 mid2;
    s32 sel;
s32 __repair_phase_sel;
    s32 b6;
    u16 a1;

    bnd = D_8002674C;
    minA = 0xF4240;
    minB = 0xF4240;
    maxA = -0xF4240;
    maxB = -0xF4240;
    if (*(u8 *)((s8 *)arg0 + 0x66) != 0) {
        func_800E4B6C(arg0, -0xF4240, -0xF4240);
        goto ret_f7cc;
    }
    if (D_800AD1A8 == -1) {
        flag = 0;
        if (D_800B8560 != 2) {
            i = 0;
            if (D_800AD208 > 0) {
                do {
                    __repair_phase_sel = (u32) ((s8 *)D_802081A8 + i * 0x270);
                    if (*(u8 *)(((s8 *) __repair_phase_sel) + 0x12E) == 0) {
                        s32 v;
                        flag = 1;
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD4);
                        if (v < minA) {
                            minA = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD8);
                        if (v < minB) {
                            minB = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD4);
                        if (maxA < v) {
                            maxA = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD8);
                        if (maxB < v) {
                            maxB = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xDC);
                        if (v < bnd.w[2]) {
                            bnd.w[2] = v;
                        }
                    }
                    i++;
                } while (i < D_800AD208);
            }
            if (flag & 0xFF) {
                mid1 = (maxA + minA) / 2;
                bnd.w[0] = mid1;
                mid2 = (maxB + minB) / 2;
                bnd.w[1] = mid2;
                func_800E4640(arg0, mid1, mid2, bnd.w[2]);
                __repair_phase_sel = (u32) (func_8003C528());
                if (((void *) __repair_phase_sel) == NULL) {
                    b6 = 0;
                    a1 = 0;
                } else {
                    u8 *q = *(u8 **)((s8 *)((void *) __repair_phase_sel) + 0x110);
                    b6 = q[6];
                    a1 = q[7];
                }
                if (((((u32)(b6 - 9) < 3)) | (a1 >= 0x32)) != 0) {
                    func_800E3FB4(arg0, a1);
                } else {
                    func_800E3FB4(arg0, 0x13);
                }
                goto ret_f7cc;
            }
        }
        return;
    }
    idx = D_800AD1A8 * 0x270;
    if (*(u16 *)(D_80208308 + idx) == 0 && *(u8 *)(D_802082D4 + idx) == 0) {
        s32 c0 = *(s32 *)(D_8020827C + idx);
        s32 c1 = *(s32 *)(D_80208280 + idx);
        if (*(u8 *)((s8 *)arg0 + 0x67) != 0) {
            s32 dval = *(s32 *)(D_80208284 + idx);
            s32 base = *(s32 *)((s8 *)arg0 + 0x20);
            s32 q = (dval - base) / 10;
            sel = q + base;
        } else {
            sel = *(s32 *)(D_80208284 + D_800AD1A8 * 0x270);
            *(u8 *)((s8 *)arg0 + 0x67) = 1;
        }
        func_800E4640(arg0, c0, c1, sel);
        a1 = *(u8 *)(*(s8 **)(D_802082B8 + D_800AD1A8 * 0x270) + 7);
        func_800E3FB4(arg0, a1);
    }
ret_f7cc:
    func_8003F7CC(arg0);
}

