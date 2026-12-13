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
typedef struct { u8 bytes[8]; } Byte8;

void resetSceneHeapAndLoadAssets();
void initRacerAssetHeapCursor();
void resetSlotsAndForward();
s32 spawnSceneObject();
s32 loadRacerAssetBuffers();

extern s32 gRaceObjectCount;
extern u8 *gameState;
extern s16 localPlayerSlot;
extern s32 gNodeTableCount;
extern s16 D_802082C6;
extern Byte8 D_8022E88C;
extern Byte8 D_8022E894;
extern s16 D_8025A7D0;

/* Loads the race scene for a course: resets the asset heap, loads course and racer assets, records the player's car model, and spawns the scene object. */ void func_8023CA24_code_8022EED0(s32 courseId)
{
    Byte8 spawnPos;
    Byte8 spawnRot;
    u16 carModel;
    s16 *racerRecord;
    s16 savedCourseId;

    savedCourseId = courseId;
    spawnPos = D_8022E88C;
    spawnRot = D_8022E894;
    resetSlotsAndForward();
    gRaceObjectCount = 1;
    courseId = (s16)courseId;
    resetSceneHeapAndLoadAssets(courseId, 3);
    {
        u8 *state = gameState;
        u8 *playerEntry = state + localPlayerSlot * 0x10;
        carModel = playerEntry[0x298A];
        {
            s32 slotOffset = carModel * 0x510;
            carModel = (state + slotOffset)[0xB2];
        }
    }
    racerRecord = &D_802082C6;
    *racerRecord = 3;
    (&D_802082C6)[12] = carModel;
    (&D_802082C6)[-1] = savedCourseId;
    initRacerAssetHeapCursor();
    loadRacerAssetBuffers();
    gNodeTableCount = 0;
    D_8025A7D0 = spawnSceneObject(0x4E, &spawnPos, &spawnRot, carModel, 0U, 1U);
}

