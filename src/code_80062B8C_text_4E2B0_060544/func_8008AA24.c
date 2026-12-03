#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_8008B450();
s32 osWritebackDCacheAll();
extern f64 D_80027798 __attribute__((aligned(8)));
typedef struct {
    u8 pad0[0x10];
    s32 field_10;
    u8 pad14[0xC];
    s32 field_20;
    s32 field_24;
    u8 *field_28;
    void *field_2C;
} Rec;
typedef struct {
    s32 f00;
    s32 pad04;
    u8 f08;
    u8 f09;
    u8 pad0A[2];
    s32 f0C;
    s32 f10;
} Ent;

/* Relocates an asset block's entry pointers and decodes its float table once, then flushes the data cache. */ void func_8008AA24(void *base, s32 addrOffset) {
    s32 idx;
    Rec *rec;
    u8 *sp18;
    u8 sp1C;
    u8 *sp20;
    f32 sp24;
    s32 sp28;

    rec = (Rec *)base;
    if (rec->field_10 & 0x80000000) return;
    rec->field_10 |= 0x80000000;
    func_8008B450((u8 *)rec + 0x24, base, 3);
    func_8008B450(rec->field_2C, base, rec->field_20);
    for (idx = 0; idx < rec->field_20; idx++) {
        sp20 = rec->field_28 + idx * 4;
        sp18 = sp20;
        sp1C = *sp18;
        sp24 = (sp1C & 0x80) ? (f32)(sp1C - 0x100) : (f32)sp1C;
        *(f32 *)sp20 = (f32)((f64)sp24 / D_80027798);
        sp1C = *(u8 *)((u8 *)rec->field_24 + idx) - 0x30;
        sp24 = (sp1C & 0x80) ? (f32)(sp1C - 0x100) : (f32)sp1C;
        *(f32 *)sp20 = *(f32 *)sp20 + sp24;
        if (((Ent **)rec->field_2C)[idx]->f09 == 0) {
            sp28 = ((Ent **)rec->field_2C)[idx]->f00;
            if ((sp28 & 0xFF000000) != 0xFF000000) {
                sp28 += addrOffset;
                ((Ent **)rec->field_2C)[idx]->f00 = sp28;
            }
            ((Ent **)rec->field_2C)[idx]->f09 = 1;
            if (((Ent **)rec->field_2C)[idx]->f0C != 0) {
                ((Ent **)rec->field_2C)[idx]->f0C += (s32)base;
            }
            if (((Ent **)rec->field_2C)[idx]->f08 == 0) {
                ((Ent **)rec->field_2C)[idx]->f10 += (s32)base;
            }
        }
    }
    osWritebackDCacheAll();
}

