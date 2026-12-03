#include "decompdecomp_sync_e4882fb83357924a0daf.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    u8 *f04;
    u8 pad08[4];
    s32 f0C;
    u8 pad10[0x24];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u8 pad48[0x2C];
    void *f74;
    u8 pad78[0x22];
    u16 f9A;
    u8 pad9C[0xE];
    s16 fAA;
    u16 fAC;
    u8 padAE[9];
    u8 fB7;
    u8 padB8[3];
    u8 fBB;
    u8 padBC[0x16];
    u8 fD2;
    u8 fD3;
    u8 padD4[0x5C];
} RecF8;

typedef u8 *(*Handler)(void *, u8 *);
typedef struct { u32 p; } HandlerEnt;
extern HandlerEnt D_8009A640[];
extern s32 D_800CCF34;
extern void *D_800CCF3C;
extern s32 func_800883D8(s32);
extern void func_8008A47C(void *);
extern void func_8008A5EC(void *);
extern s32 func_8008B7B8(void *);

/* Advance animation-script records for this vehicle and update their timing and state. */ s32 func_800870F8(void *vehicle, s32 scriptId)
{
    s32 vehicleId;
    u8 opcode;
    u8 *script;
    s32 index;
    s32 value;
    RecF8 *record;

    vehicleId = func_8008B7B8(vehicle);
    index = 0;
    record = (RecF8 *)D_800CCF3C;
    while (index < D_800CCF34) {
        if ((record->f44 == vehicleId) && (record->f74 == vehicle) && (record->f04 != NULL)) {
            while (record->f04 != NULL) {
                script = record->f04;
                if ((u8)*script >= 0x80U) {
                    if ((*script == 0xAB) && (script[1] == scriptId)) {
                        break;
                    }
                    opcode = *script++;
                    record->f04 = ((Handler)D_8009A640[opcode & 0x7F & 0xFF].p)(record, script);
                    continue;
                }
                value = *record->f04++;
                if (record->fD2 != 0) {
                    record->fBB = *record->f04++;
                    if ((u8)record->fBB >= 0x80U) {
                        record->fBB = record->fBB & 0x7F;
                        record->fD2 = 0U;
                        record->fD3 = record->fBB;
                    }
                } else {
                    record->fBB = record->fD3;
                }
                if ((record->fAC != 0) && (record->fB7 == 0)) {
                    record->f9A = record->fAC;
                } else {
                    record->fB7 = 0U;
                    opcode = *record->f04++;
                    if (opcode < 0x80U) {
                        record->f9A = opcode;
                    } else {
                        record->f9A = (u16)(((opcode & 0x7F & 0xFF) << 8) + *record->f04++);
                    }
                }
                record->f0C = record->f0C + record->f9A * 256;
            }
            record->f3C = record->f0C;
            if (record->f04 != NULL) {
                script = record->f04 + 2;
                value = *script++;
                if (value >= 0x80) {
                    value &= 0x7F;
                    value = value << 8;
                    value = value | *script++;
                }
                record->f0C = record->f0C - value * 256;
                record->fAA = 0;
                record->f9A = (u16)value;
                record->f04 = script;
            }
            record->f40 = record->f0C;
            if (record->f38 != 0) func_8008A47C(record);
            if (record->f34 != 0) func_8008A5EC(record);
        }
        index++;
        record++;
    }
    func_800883D8(vehicleId);
    return vehicleId;
}

