#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 buildRotationMatrix();
void *allocObjectNode();
extern s8 D_800FFCD0;
extern s16 D_8010045C;
extern s16 D_8010FB6A;
extern u16 D_8010FB6C;
extern u16 D_8010FB6E;
extern u16 D_8010FB70;
extern s32 D_8010FB74;
extern s32 D_8010FB78;
extern s32 D_8010FB7C;
extern u16 D_8010FB80;
extern u16 D_8010FB82;
extern u16 D_8010FB84;
extern s32 D_8010FB88;
extern s32 D_8010FB8C;
extern s32 D_8010FB90;
extern s8 D_8010FB94;
extern s8 D_8010FB95;
extern s8 D_8010FB96;
extern s16 D_8010FB98;
extern s8 D_8010FB9A;
extern s16 D_8010FBA0;
extern s16 D_8010FBA2;

/* Allocates a racer slot and seeds its position, heading and mode flags from spawn and node records. */ void *func_800D8AC0(void *spawnRecord, void *nodeRecord, s16 slotId, s32 reserved, u8 flagA, u8 flagB) {
    u16 spawnPos[3];
    void *slot;

    D_8010FB6A = 0;
    D_800FFCD0 = 0;
    D_8010FB98 = 0;
    D_8010FB9A = 1;
    D_8010FBA0 = -1;
    D_8010FBA2 = -1;
    D_8010045C = 0;
    D_8010FB94 = 0;
    D_8010FB95 = 1;
    D_8010FB96 = 2;
    if (spawnRecord != NULL) {
        slot = allocObjectNode();
        if (slot != NULL) {
            M2C_FIELD(slot, s32 **, 0x4C) = spawnRecord;
            M2C_FIELD(slot, s32 **, 0x50) = nodeRecord;
            M2C_FIELD(slot, s16 *, 0x74) = slotId;
            M2C_FIELD(slot, u8 *, 0x80) = flagA;
            M2C_FIELD(slot, u8 *, 0x81) = flagB;
            M2C_FIELD(slot, s16 *, 0x78) = 0;
            M2C_FIELD(slot, s16 *, 0x7A) = 0;
            M2C_FIELD(slot, s16 *, 0x7C) = 0;
            spawnPos[0] = M2C_FIELD(spawnRecord, u16 *, 0);
            spawnPos[1] = M2C_FIELD(spawnRecord, u16 *, 2);
            spawnPos[2] = M2C_FIELD(spawnRecord, u16 *, 4);
            buildRotationMatrix(spawnPos, slot + 0x54);
            M2C_FIELD(slot, s32 *, 0x10) = (s32) M2C_FIELD(spawnRecord, s16 *, 8);
            M2C_FIELD(slot, s32 *, 0x14) = (s32) M2C_FIELD(spawnRecord, s16 *, 0xA);
            M2C_FIELD(slot, s32 *, 0x18) = (s32) M2C_FIELD(spawnRecord, s16 *, 0xC);
            M2C_FIELD(slot, s32 *, 0) = (s32) (M2C_FIELD(spawnRecord, s16 *, 8) << 8);
            M2C_FIELD(slot, s32 *, 4) = (s32) (M2C_FIELD(spawnRecord, s16 *, 0xA) << 8);
            M2C_FIELD(slot, s32 *, 8) = (s32) (M2C_FIELD(spawnRecord, s16 *, 0xC) << 8);
            D_8010FB6C = (u16) M2C_FIELD(spawnRecord, s16 *, 8);
            D_8010FB6E = (u16) M2C_FIELD(spawnRecord, s16 *, 0xA);
            D_8010FB70 = (u16) M2C_FIELD(spawnRecord, s16 *, 0xC);
            D_8010FB74 = (s32) (s16) M2C_FIELD(spawnRecord, u16 *, 0);
            D_8010FB78 = (s32) (s16) M2C_FIELD(spawnRecord, u16 *, 2);
            D_8010FB7C = (s32) (s16) M2C_FIELD(spawnRecord, u16 *, 4);
            D_8010FB80 = M2C_FIELD(nodeRecord, u16 *, 8);
            D_8010FB82 = M2C_FIELD(nodeRecord, u16 *, 0xA);
            D_8010FB84 = M2C_FIELD(nodeRecord, u16 *, 0xC);
            D_8010FB88 = (s32) M2C_FIELD(nodeRecord, s16 *, 0);
            D_8010FB8C = (s32) M2C_FIELD(nodeRecord, s16 *, 2);
            D_8010FB90 = (s32) M2C_FIELD(nodeRecord, s16 *, 4);
            M2C_FIELD(slot, s16 *, 0x76) = -0x24;
            M2C_FIELD(slot, s16 *, 0x46) = 0x13;
        }
    }
    return slot;
}

