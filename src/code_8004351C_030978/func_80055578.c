#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

/* Sets up a racer's recovery target at its current X and Y with a fixed Z of -1000. */ void func_80055578(volatile S_80055578 *racer) {
    s16 targetVec[3];

    targetVec[0] = racer->unk_D6;
    targetVec[1] = racer->unk_DA;
    targetVec[2] = -1000;
    racer->unk_160 = 8;
    racer->unk_168 = 0;
    racer->unk_16A = 0;
    racer->unk_16C = 10;
    racer->unk_170 = targetVec[2];
    racer->unk_174 = targetVec[0] - racer->unk_D6;
    racer->unk_176 = targetVec[1] - racer->unk_DA;
    racer->unk_178 = targetVec[2] - racer->unk_DE;
    racer->unk_16E = 0;
}

