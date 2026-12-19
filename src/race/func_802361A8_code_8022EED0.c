#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void lookupTrackCell(f32, f32, u8 *, u8 *, u8 *, u8 *); /* extern */
extern char aiPosX[];
extern char aiPosZ[];
extern u8 gAiPathCodes[];
extern char gAiPathParams[];
extern char gAiRawPaths[];

/* Looks up the track cell under an AI racer, then copies its raw path into the racer's table in reverse, remapping each path code. */ void func_802361A8_code_8022EED0(s32 arg0, s32 arg1) {
    u8 sp18;
    u8 sp19;
    u8 sp1A;
    u8 sp1B;
    s32 racerIndex;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 pathOffset;
    s32 temp_v1_3;
    s32 rawEntryCount;
    s32 entryIdx;
    s32 outIdx;
    u8 *rawPath;
    char *scanPtr;
    u8 rawCode;
    u8 pathCode;
    void *entryPtr;
    s32 temp;

    temp = arg0 & 0xFF;
    racerIndex = temp;
    pathOffset = racerIndex * 0x3C;
    lookupTrackCell(*(f32 *)(aiPosX + pathOffset),  *(f32 *)(aiPosZ + pathOffset),  &sp18,  &sp19, &sp1A, &sp1B);
    loop_goto_1:
    {
 pathOffset = (racerIndex * 0x28);
    }
    if (0)
    {
        goto loop_goto_1;
    }
 rawPath = pathOffset + gAiRawPaths;
    rawEntryCount = 0;
    scanPtr = rawPath;
    if (*rawPath != 0xFF) {
        do {
            scanPtr += 2;
            rawEntryCount += 1;
        } while (*(u8 *)scanPtr != 0xFF);
    }
    temp_v0_2 = rawEntryCount - 1;
    entryIdx = temp_v0_2;
    outIdx = 0;
    if ((s16)temp_v0_2 >= 0) {
        do {
            do { entryPtr = rawPath + ((s32)(entryIdx << 0x10) >> 0xF); } while (0);
            rawCode = M2C_FIELD(entryPtr, u8 *, 0);
            switch (rawCode) {
            case 0:
                pathCode = 4;
                break;
            case 4:
                pathCode = 0;
                break;
            case 5:
                pathCode = 7;
                break;
            case 8:
                pathCode = 6;
                break;
            case 6:
                pathCode = 8;
                break;
            case 7:
                pathCode = 5;
                break;
            case 12:
                pathCode = 0xD;
                break;
            case 9:
                pathCode = 0xA;
                break;
            case 10:
                pathCode = 9;
                break;
            case 16:
                pathCode = 0x11;
                break;
            case 17:
                pathCode = 0x10;
                break;
            default:
                pathCode = M2C_FIELD(entryPtr, u8 *, 0);
                break;
            }
            temp_v0_3 = ((s32) (outIdx << 0x10) >> 0xF) + ((arg0 & 0xFF) * 0x28);
            *(gAiPathCodes + temp_v0_3) = pathCode;
            *(gAiPathParams + temp_v0_3) = M2C_FIELD(entryPtr, u8 *, 1);
            temp_v0_2 = entryIdx - 1;
            entryIdx = temp_v0_2;
            outIdx += 1;
        } while ((s16)temp_v0_2 >= 0);
    }
    temp_v1_3 = ((s32) (outIdx << 0x10) >> 0xF) + ((arg0 & 0xFF) * 0x28);
    *(gAiPathCodes + temp_v1_3) = 0xFF;
    *(gAiPathParams + temp_v1_3) = 0;
}

