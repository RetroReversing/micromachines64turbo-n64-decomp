#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 relocatePointerTable();
s32 osWritebackDCacheAll();
extern f64 gAssetFractionDivisor __attribute__((aligned(8)));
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

/* Relocates an asset block's entry pointers and decodes its float table once, then flushes the data cache. */ /* Relocates an asset block's entry pointers and decodes its float table once, then flushes the data cache. */ void relocateAssetPointers(void *base, s32 addrOffset) {
    s32 entryIdx;
    Rec *assetRec;
    u8 *entryPtr;
    u8 rawByte;
    u8 *entryAddr;
    f32 fraction;
    s32 entryAddrWord;

    assetRec = (Rec *)base;
    if (assetRec->field_10 & 0x80000000) return;
    assetRec->field_10 |= 0x80000000;
    relocatePointerTable((u8 *)assetRec + 0x24, base, 3);
    relocatePointerTable(assetRec->field_2C, base, assetRec->field_20);
    for (entryIdx = 0; entryIdx < assetRec->field_20; entryIdx++) {
        entryAddr = assetRec->field_28 + entryIdx * 4;
        entryPtr = entryAddr;
        rawByte = *entryPtr;
        fraction = (rawByte & 0x80) ? (f32)(rawByte - 0x100) : (f32)rawByte;
        *(f32 *)entryAddr = (f32)((f64)fraction / gAssetFractionDivisor);
        rawByte = *(u8 *)((u8 *)assetRec->field_24 + entryIdx) - 0x30;
        fraction = (rawByte & 0x80) ? (f32)(rawByte - 0x100) : (f32)rawByte;
        *(f32 *)entryAddr = *(f32 *)entryAddr + fraction;
        if (((Ent **)assetRec->field_2C)[entryIdx]->f09 == 0) {
            entryAddrWord = ((Ent **)assetRec->field_2C)[entryIdx]->f00;
            if ((entryAddrWord & 0xFF000000) != 0xFF000000) {
                entryAddrWord += addrOffset;
                ((Ent **)assetRec->field_2C)[entryIdx]->f00 = entryAddrWord;
            }
            ((Ent **)assetRec->field_2C)[entryIdx]->f09 = 1;
            if (((Ent **)assetRec->field_2C)[entryIdx]->f0C != 0) {
                ((Ent **)assetRec->field_2C)[entryIdx]->f0C += (s32)base;
            }
            if (((Ent **)assetRec->field_2C)[entryIdx]->f08 == 0) {
                ((Ent **)assetRec->field_2C)[entryIdx]->f10 += (s32)base;
            }
        }
    }
    osWritebackDCacheAll();
}

