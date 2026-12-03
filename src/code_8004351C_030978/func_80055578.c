#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xD6];
    u16 unk_D6;
    u16 unk_D8;
    u16 unk_DA;
    u16 unk_DC;
    u16 unk_DE;
    u8 pad_E0[0x80];
    u16 unk_160;
    u8 pad_162[6];
    s16 unk_168;
    s16 unk_16A;
    s16 unk_16C;
    u16 unk_16E;
    s32 unk_170;
    s16 unk_174;
    s16 unk_176;
    s16 unk_178;
} S_80055578;

void func_80055578(volatile S_80055578 *arg0) {
    s16 sp[3];

    sp[0] = arg0->unk_D6;
    sp[1] = arg0->unk_DA;
    sp[2] = -1000;
    arg0->unk_160 = 8;
    arg0->unk_168 = 0;
    arg0->unk_16A = 0;
    arg0->unk_16C = 10;
    arg0->unk_170 = sp[2];
    arg0->unk_174 = sp[0] - arg0->unk_D6;
    arg0->unk_176 = sp[1] - arg0->unk_DA;
    arg0->unk_178 = sp[2] - arg0->unk_DE;
    arg0->unk_16E = 0;
}

