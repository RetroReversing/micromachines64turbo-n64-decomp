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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK emitRdpInitCommands(void);                     /* extern */
M2C_UNK setClearColor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK emitTiledRectGrid(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_8004DD60();                            /* extern */
M2C_UNK updateCameraFrame();              /* extern */
M2C_UNK computeViewProjMatrix();              /* extern */
M2C_UNK func_80231A00_code_8022EED0();              /* extern */
M2C_UNK func_802321FC_code_8022EED0();              /* extern */
M2C_UNK emitHudPanelDisplayList();              /* extern */
M2C_UNK drawTransformedObjectList();              /* extern */
M2C_UNK drawRaceEndTitle();              /* extern */
M2C_UNK drawAiRacerModels();              /* extern */
M2C_UNK getAiRacerSlotsPtr();              /* extern */
extern M2C_UNK D_30750D0;
extern void *gameState;
extern void *gfxCursor;
extern s32 D_80100AC4;
extern u8 cameraOffsetIndex;
extern s16 D_8024C2DC;

/* Draws the race-end screen frame: optionally plays the end cue, emits the frame's display-list commands into gfxCursor, and draws the scene and HUD layers. */ void func_80234088_code_8022EED0(void) {
    void **__base_D_800AD1E4;
    void *syncCmd;
    void *clearCmd;
    void *setCmd;

    if (D_80100AC4 == 5) {
        if (D_8024C2DC == 0) {
            setClearColor(0, 0, 0);
            func_8004DD60();
            return;
        }
        goto block_4;
    }
block_4:
    setClearColor(0, 0, 0x71);
    updateCameraFrame();
    computeViewProjMatrix();
    __base_D_800AD1E4 = &gfxCursor;
    syncCmd = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = syncCmd + 8;
    M2C_FIELD(syncCmd, s32 *, 0) = 0xE7000000;
    M2C_FIELD(syncCmd, s32 *, 4) = 0;
    clearCmd = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = clearCmd + 8;
    M2C_FIELD(clearCmd, s32 *, 0) = 0xB6000000;
    M2C_FIELD(clearCmd, s32 *, 4) = -1;
    setCmd = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = setCmd + 8;
    M2C_FIELD(setCmd, s32 *, 0) = 0xB7000000;
    M2C_FIELD(setCmd, s32 *, 4) = 0x2204;
    emitRdpInitCommands();
    getAiRacerSlotsPtr();
    func_80231A00_code_8022EED0();
    drawAiRacerModels();
    drawTransformedObjectList();
    func_802321FC_code_8022EED0();
    emitHudPanelDisplayList();
    if ((M2C_FIELD(gameState, u8 *, 0x73) == 0) || (cameraOffsetIndex != 0)) {
        drawRaceEndTitle();
    }
    emitTiledRectGrid(0x60, 0x20, 0xD0, 0xF, &D_30750D0, 1);
}

