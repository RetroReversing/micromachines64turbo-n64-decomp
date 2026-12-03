#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_80069468(void *);
s32 func_8006F3C0(void *);
s32 func_8006FCE0(void *);
s32 func_80070238(void *);
s32 func_8007046C(void *);
s32 func_80070548(void *);
s32 func_80070A5C(void *);
s32 func_80070C94(void *);
s32 func_800711FC(void *);
s32 func_800713BC(void *);
s32 func_800716B0(void *);
extern void *D_800C41E0;
extern void *D_800C41E4;

void func_80071C38(void *arg0) {
    u16 temp_v0_2;
    void *var_s0;
    void *var_v1;

    var_s0 = D_800C41E4;
    if (var_s0 == NULL) {
        return;
    }
    while (*(u16 *)((s8 *)var_s0 + 4) != (s16) (*(u16 *)((s8 *)arg0 + 0x216))) {
        var_s0 = (*(s32 **)((s8 *)var_s0 + 8));
        if (var_s0 == NULL) {
            return;
        }
    }
    temp_v0_2 = (*(u16 *)((s8 *)var_s0 + 0));
    switch (temp_v0_2) {
    case 1: func_8006F3C0(arg0); break;
    case 2: func_8006FCE0(arg0); break;
    case 3: func_80070238(arg0); break;
    case 5: func_8007046C(arg0); break;
    case 6: func_80070A5C(arg0); break;
    case 7: func_80070C94(arg0); break;
    case 8: func_80070548(arg0); break;
    case 9: func_800711FC(arg0); break;
    case 10: func_800713BC(arg0); break;
    case 11: func_800716B0(arg0); break;
    }
    (*(u16 *)((s8 *)arg0 + 0x258)) = (u16) (*(u16 *)((s8 *)var_s0 + 2));
    if (var_s0 == D_800C41E4) {
        D_800C41E4 = (*(s32 **)((s8 *)var_s0 + 8));
    } else {
        var_v1 = D_800C41E4;
        if ((*(s32 *)((s8 *)var_v1 + 8)) != var_s0) {
            do {
                var_v1 = (*(s32 **)((s8 *)var_v1 + 8));
            } while ((*(s32 *)((s8 *)var_v1 + 8)) != var_s0);
        }
        (*(s32 **)((s8 *)var_v1 + 8)) = (void *) (*(s32 **)((s8 *)var_s0 + 8));
    }
    (*(s32 **)((s8 *)var_s0 + 8)) = (void *) D_800C41E0;
    D_800C41E0 = var_s0;
    func_80069468(arg0);
}

