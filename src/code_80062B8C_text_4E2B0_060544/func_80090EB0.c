#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { void (*init)(void); void (*wait)(void); void (*submit)(); } CT;
typedef struct { s32 p0; s32 p4; } Pair;
typedef struct { u32 w0,w1; } Cmd;
s32 osVirtualToPhysical(s32);
Cmd *alAudioFrame(Cmd *, s32 *, s32, s32);
s32 func_800910A0(void);
void func_800911E0(s32, s32);
void func_8009156C(void);
s32 func_80091DC8(void);
extern s32 D_800742D0, D_800985D0;
extern CT *D_8009ABDC;
extern Pair *D_8009ABE0, *D_800CD194;
extern Cmd *D_800CD198;
void func_80090EB0(s32 arg0) {
    Cmd *sp10; s32 sp14, sp18; Pair *sp1C; Cmd *sp20; s32 sp24; s32 *sp28, *sp2C;
    sp28 = &D_800742D0;
    sp2C = &D_800985D0;
    sp20 = D_800CD198;
    sp18 = 0;
    D_8009ABDC->init();
    while (1) {
        D_8009ABDC->wait();
        func_8009156C();
        if (func_800910A0() & 0x80000000) continue;
        if (D_8009ABE0 != NULL)
            func_800911E0(D_8009ABE0->p0, D_8009ABE0->p4 << 2);
        sp1C = &D_800CD194[sp18 % 3];
        sp1C->p4 = func_80091DC8();
        sp10 = alAudioFrame(D_800CD198, &sp14, osVirtualToPhysical(sp1C->p0), sp1C->p4);
        if (sp14 != 0) {
            sp24 = (unsigned int)(sp10 - D_800CD198) * sizeof(Cmd);
            D_8009ABDC->submit(&sp20);
            D_8009ABE0 = sp1C;
        }
        sp18++;
    }
}
