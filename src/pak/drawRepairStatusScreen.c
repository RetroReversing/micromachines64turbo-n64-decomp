#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 setTextDrawParams();
s32 setPrimColor();
s32 addFormattedTextEntry();
extern char gTextContinueWithoutSaving[];
extern char gTextPressStartToContinue[];
extern char gTextAttemptRepairMayCause[];
extern char gTextSavedFilesToBeErased[];
extern char gTextRepairSuccessful[];
extern char gRepairFailedText[];
extern char gTextRepairFailedOn[];
extern char gTextPakInControllerFormat[];
extern char gTextRetryRepair[];
extern char gTextGameDataNotSavedWarning[];
extern u8 D_80093B68;
extern u8 D_80093B6A;
extern s32 D_80093B6C;
extern s32 controllerPakPort;
extern u16 D_80093B88;
extern u8 D_80093B89;
extern s8 D_80093B8A;

/* Draw the repair/save status text and animate the current choice highlight. */ void drawRepairStatusScreen(void) {

    setTextDrawParams(1, 0, 0, 0, 0, 1, 0);
    D_80093B88 += D_80093B8A;
    D_80093B88 = ((u32) (D_80093B88 & 0xFFFF) < 0x100U) ? D_80093B88 : 0xFF;
    D_80093B88 = ((u32) (D_80093B88 & 0xFFFF) >= 0x80U) ? D_80093B88 : 0x80;
    if (D_80093B88 == 0xFF) {
        D_80093B8A = -0xA;
    } else if (D_80093B88 == 0x80) {
        D_80093B8A = 0xA;
    }
    setPrimColor(0xFFU, 0xFFU, 0x5AU, 0xFF);
    addFormattedTextEntry(gTextRepairFailedOn, 0x5A, 0xF, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(gTextPakInControllerFormat, 0x25, 0x1E, 0, 0, 0, controllerPakPort + 1, 0, 0, 0);
    addFormattedTextEntry(gTextAttemptRepairMayCause, 0x32, 0x4B, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(gTextSavedFilesToBeErased, 0x3D, 0x5A, 0, 0, 0, 0, 0, 0, 0);
    if (D_80093B68 != 0) {
        setPrimColor(0x40U, 0xAAU, 0x19U, 0xFF);
        switch (D_80093B6A) {
            case 0:
                setPrimColor(D_80093B89, D_80093B89, D_80093B89, 0xFF);
                addFormattedTextEntry(gTextContinueWithoutSaving, 0x3D, 0x7D, 0, 0, 0, 0, 0, 0, 0);
                setPrimColor(0x78U, 0x32U, 0x78U, 0xFF);
                addFormattedTextEntry(gTextRetryRepair, 0x68, 0x96, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 1:
                setPrimColor(0x78U, 0x32U, 0x78U, 0xFF);
                addFormattedTextEntry(gTextContinueWithoutSaving, 0x3D, 0x7D, 0, 0, 0, 0, 0, 0, 0);
                setPrimColor(D_80093B89, D_80093B89, D_80093B89, 0xFF);
                addFormattedTextEntry(gTextRetryRepair, 0x68, 0x96, 0, 0, 0, 0, 0, 0, 0);
                break;
        }
        return;
    }
    if (D_80093B6A == 0) {
        setPrimColor(0U, 0xA0U, 0xDDU, 0xFF);
        addFormattedTextEntry(gTextGameDataNotSavedWarning, 0x2D, 0x91, 0, 0, 0, 0, 0, 0, 0);
        setPrimColor(0x40U, 0xAAU, 0x19U, 0xFF);
        addFormattedTextEntry(((s32 *) gTextPressStartToContinue), 0x3D, 0xB4, 0, 0, 0, 0, 0, 0, 0);
    } else {
        setPrimColor(0U, 0xA0U, 0xDDU, 0xFF);
        if (D_80093B6C == 0) {
            addFormattedTextEntry(gTextRepairSuccessful, 0x55, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        } else {
            addFormattedTextEntry(gRepairFailedText, 0x69, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        }
        setPrimColor(0x40U, 0xAAU, 0x19U, 0xFF);
        addFormattedTextEntry(((s32 *) gTextPressStartToContinue), 0x3D, 0xAA, 0, 0, 0, 0, 0, 0, 0);
    }
}

