#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct {
    float unk0;
    float unk4;
    float unk8;
} Record_D_8022E2A0;
extern Record_D_8022E2A0 D_8022E2A0;

void normalizeVec3();
void vec3Cross();
extern f32 D_8022E2AC;
extern f32 D_8022E2B0;
extern f32 D_8022E2B4;
extern f64 D_8022E2B8;
extern char D_80244056[];
extern char trackNormalBytes[];
extern char D_80248161[];
extern char D_80248162[];

/* Builds six edge vectors around a track segment, averages their cross products into a normal, and stores it as signed bytes in trackNormalBytes. */ /* Builds six edge vectors around a track segment, averages their cross products into a normal, and stores it as signed bytes in trackNormalBytes. */ void func_80230EE4_code_8022EED0(s32 segmentIndex, s32 rowIndex) {
    struct { f32 sp10[3]; unsigned char gap_1C[4]; f32 sp20[3]; unsigned char gap_2C[4]; f32 sp30[3]; f32 sp3C[3]; f32 sp48[3]; f32 sp54[3]; f32 sp60[3]; f32 sp6C[3]; } repair_stack_record;
    struct { u8 sp78[0xC]; u8 sp84[0xC]; u8 sp90[0xC]; u8 sp9C[0xC]; u8 spA8[0xC]; u8 spB4[0xC]; } repair_stack_record_;
    s32 rowOffset;
    s32 neighborBase;
    s32 normalOffset;
    s32 segmentOffset;
    s32 sampleOffset;
    s32 sampleIndex;
    s32 temp_v0;
    void *neighborPtr;
    void *rowData;
    void *centerPtr;
    void *segmentPtr;
    void *sampleVec;
    s32 rowBase;
    f64 normalScale;

    __repair_rows: { *(Record_D_8022E2A0 *)repair_stack_record.sp10 = D_8022E2A0;
    repair_stack_record.sp30[0] = 0;
    { u32 row = (u16)rowIndex;
    rowData = D_80244056;
    rowOffset = ((((row << 3) - row) << 3) + row) << 1;
    rowBase = rowOffset + rowData; }
    segmentOffset = (segmentIndex & 0xFFFF) * 2;
    segmentPtr = segmentOffset + rowBase;
    }
if (0) goto __repair_rows;
    {
    s32 firstDelta = *(s16 *)segmentPtr;
    rowData += 0x72;
    centerPtr = (void *)(segmentOffset + (rowOffset + (s32)rowData));
    firstDelta -= *(s16 *)centerPtr;
    repair_stack_record.sp30[1] = (f32)firstDelta;
    }
    repair_stack_record.sp30[2] = D_8022E2AC;
    repair_stack_record.sp3C[0] = D_8022E2B0;
    repair_stack_record.sp3C[1] = (f32) ((*(s16 *)((s8 *)centerPtr + 2)) - (*(s16 *)((s8 *)centerPtr + 0)));
    repair_stack_record.sp3C[2] = 0;
    repair_stack_record.sp48[0] = D_8022E2B0;
    rowData += 0x72;
    normalOffset = rowOffset + (s8 *)rowData;
    neighborPtr = segmentOffset + normalOffset;
    repair_stack_record.sp48[1] = (f32) ((*(s16 *)((s8 *)neighborPtr + 2)) - (*(s16 *)((s8 *)centerPtr + 0)));
    repair_stack_record.sp48[2] = D_8022E2B0;
    repair_stack_record.sp54[0] = 0;
    repair_stack_record.sp54[1] = (f32) ((*(s16 *)((s8 *)neighborPtr + 0)) - (*(s16 *)((s8 *)centerPtr + 0)));
    repair_stack_record.sp54[2] = D_8022E2B0;
    repair_stack_record.sp60[0] = D_8022E2AC;
    repair_stack_record.sp60[1] = (f32) ((*(s16 *)((s8 *)centerPtr + (-2))) - (*(s16 *)((s8 *)centerPtr + 0)));
    repair_stack_record.sp60[2] = 0;
    repair_stack_record.sp6C[0] = D_8022E2AC;
    repair_stack_record.sp6C[1] = (f32) ((*(s16 *)((s8 *)segmentPtr + (-2))) - (*(s16 *)((s8 *)centerPtr + 0)));
    repair_stack_record.sp6C[2] = D_8022E2AC;
    {
        f32 *p30 = repair_stack_record.sp30;
        f32 *p3C = repair_stack_record.sp3C;
        f32 *p48;
        f32 *p54;
        f32 *p60;
        f32 *p6C;
        vec3Cross(p3C, p30, repair_stack_record_.sp78);
        p48 = repair_stack_record.sp48;
        vec3Cross(p48, p3C, repair_stack_record_.sp84);
        p54 = repair_stack_record.sp54;
        vec3Cross(p54, p48, repair_stack_record_.sp90);
        p60 = repair_stack_record.sp60;
        vec3Cross(p60, p54, repair_stack_record_.sp9C);
        p6C = repair_stack_record.sp6C;
        vec3Cross(p6C, p60, repair_stack_record_.spA8);
        vec3Cross(p30, p6C, repair_stack_record_.spB4);
    }
    sampleIndex = 0;
    do {
        sampleOffset = ((sampleIndex & 0xFF) * 0xC);
        sampleVec = repair_stack_record_.sp78 + sampleOffset;
        repair_stack_record.sp10[0] += (*(f32 *)((s8 *)sampleVec + 0));
        repair_stack_record.sp10[1] += (*(f32 *)((s8 *)sampleVec + 4));
        repair_stack_record.sp10[2] += (*(f32 *)((s8 *)sampleVec + 8));
        sampleIndex += 1;
    } while ((sampleIndex & 0xFF) != 6);
    repair_stack_record.sp10[0] /= D_8022E2B4;
    repair_stack_record.sp10[1] /= D_8022E2B4;
    repair_stack_record.sp10[2] /= D_8022E2B4;
    normalizeVec3(repair_stack_record.sp10, repair_stack_record.sp20);
    do {
        f64 normalX;
        normalOffset = ((segmentIndex & 0xFFFF) * 3) + ((rowIndex & 0xFFFF) * 0xAB);
        normalX = repair_stack_record.sp20[0];
        normalScale = D_8022E2B8;
        *(trackNormalBytes + normalOffset) = (s8) (s32) (normalX * normalScale);
        *(D_80248161 + normalOffset) = (s8) (s32) ((f64) repair_stack_record.sp20[1] * normalScale);
        *(D_80248162 + normalOffset) = (s8) (s32) ((f64) repair_stack_record.sp20[2] * normalScale);
    } while (0);
}

