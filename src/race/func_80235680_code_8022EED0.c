#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 initRacerSlotEntries();
s32 setRacerSlotData();
s32 setAiRacerSlot();
extern char D_30336E8[];
extern s32 gameState;
extern f32 D_8022E450;
extern char aiPosX[];
extern char D_80257AF8[];
extern char aiPosZ[];
extern char D_80257B00[];
extern char D_80257B04[];
extern char D_80257B08[];
extern char aiPathPtr[];
extern char aiPathIndex[];
extern char aiFramePtr[];
extern char aiTimer[];
extern char D_80257B1E[];
extern char aiSeqModeTable[];
extern char aiSeqCountTable[];
extern char aiMode[];
extern char aiActiveState[];
extern char D_80257F68[];
extern char D_E0B3618[];

/* Resets the AI racer in slot arg0: clears its position, path, timer and state records, then initialises its racer slot entries and data. */
void func_80235680_code_8022EED0(s32 racerIndex) {
    s32 slot;
    s32 recordOffset;
    s32 posOffset;
    s32 racerSlot;
    void *slotData;
    s32 *posYBits;

    do { slot = racerIndex & 0xFF; } while (0);
    posOffset = slot * 0x3C;
    do { *((f32 *)((s8 *)aiPosX + posOffset)) = M2C_FIELD(aiPosX, f32 *, 0);
    posYBits = D_80257AF8 + posOffset;
    *posYBits = 0;
    *((f32 *)((s8 *)aiPosZ + posOffset)) = M2C_FIELD(aiPosX, f32 *, 8);
    if ((slot != 0) && (M2C_FIELD(aiPosX, f32 *, 0) == D_8022E450)) {
        f32 spacing;
        spacing = (f32) (slot << 6);
        *((f32 *)((s8 *)aiPosX + posOffset)) = *((f32 *)((s8 *)aiPosX + posOffset)) - spacing;
    }
    racerSlot = racerIndex & 0xFF;
    recordOffset = racerSlot * 60;
    *((s32 *)((s8 *)D_80257B00 + recordOffset)) = 0;
    *((s32 *)((s8 *)D_80257B04 + recordOffset)) = 0;
    *((s32 *)((s8 *)D_80257B08 + recordOffset)) = 0; } while (0);
    *((u8 *)((s8 *)aiMode + recordOffset)) = 0;
    *((s32 *)((s8 *)aiPathPtr + recordOffset)) = 0;
    *((u8 *)((s8 *)aiPathIndex + recordOffset)) = 0;
    *((s32 *)((s8 *)aiFramePtr + recordOffset)) = 0;
    *((s16 *)((s8 *)aiTimer + recordOffset)) = 0;
    *((s16 *)((s8 *)D_80257B1E + recordOffset)) = 0;
    *((u8 *)((s8 *)aiSeqModeTable + recordOffset)) = 0;
    *((u8 *)((s8 *)aiSeqCountTable + recordOffset)) = 0;
    *((u8 *)((s8 *)aiActiveState + recordOffset)) = 0;
    slotData = (void *)((racerSlot * 0x4D0)); slotData = (void *)((char *)slotData + (s32)(D_80257F68));
    initRacerSlotEntries(slotData, D_30336E8, 0, 1);
    setRacerSlotData(slotData, D_E0B3618, 0);
    setAiRacerSlot(racerSlot, M2C_FIELD((gameState + racerSlot), u8 *, 0xA0));
}

