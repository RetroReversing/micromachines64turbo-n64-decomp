#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK checkRacerProximity(void *);                      /* extern */
M2C_UNK updateProjectileHits(void *);                      /* extern */
M2C_UNK updateProjectileObject(void *);                      /* extern */
M2C_UNK updateFadeObject(void *);                      /* extern */
M2C_UNK resolveProjectileHit(void *);                      /* extern */
M2C_UNK updateParticle(void *);                      /* extern */
M2C_UNK updateMissile(void *);                      /* extern */
M2C_UNK updateBlastObject(void *);                      /* extern */
M2C_UNK updateObjectMotion(void *);                      /* extern */
M2C_UNK tickFadeOutObject(void *);                      /* extern */
M2C_UNK updateExpiringObject(void *);                      /* extern */
M2C_UNK updateObjectPhysics(void *);                      /* extern */
M2C_UNK updateTrackMarkerPath(void *);                      /* extern */
M2C_UNK updateTrackMarkerMotion(void *);                      /* extern */
M2C_UNK updateVehicleMotionEffect(void *);                      /* extern */
M2C_UNK updateOrbitingObject(void *);                      /* extern */
M2C_UNK updateRaceIntroCamera(void *);                      /* extern */
M2C_UNK updateTimedObject(void *);                      /* extern */
M2C_UNK updateRotatingMarker(void *);                      /* extern */
extern u8 gBlinkPhase;
extern u8 objectBlinkCounter;
extern void *gObjectListHead;

/* Runs one frame of the object list: advances the blink phase every few frames, then calls each object's type-specific update, following each object's next pointer. */
void func_800D4DD4(void) {
    u16 objType;
    u8 var_v0;
    void *nextObj;
    void *obj;
    int phaseToggle;

    if (objectBlinkCounter == 0) {
      u8 newCounter;
        phaseToggle = 1 - gBlinkPhase;
        gBlinkPhase = phaseToggle;
        newCounter = 3;
      objectBlinkCounter = newCounter;
    } else {
      u8 decrCounter;
        decrCounter = objectBlinkCounter - 1;
      objectBlinkCounter = decrCounter;
    }
    
    obj = gObjectListHead;
    if (obj != NULL) {
        do {
            nextObj = M2C_FIELD(obj, M2C_UNK **, 0x48);
            objType = M2C_FIELD(obj, u16 *, 0x46);
            switch (objType) {
            case 1:
                checkRacerProximity(obj);
                obj = nextObj;
                break;
            case 22:
                updateProjectileHits(obj);
                obj = nextObj;
                break;
            case 2:
                updateProjectileObject(obj);
                obj = nextObj;
                break;
            case 23:
                updateFadeObject(obj);
                obj = nextObj;
                break;
            case 6:
                updateParticle(obj);
                obj = nextObj;
                break;
            case 9:
                updateMissile(obj);
                obj = nextObj;
                break;
            case 10:
                updateExpiringObject(obj);
                obj = nextObj;
                break;
            case 12:
                updateBlastObject(obj);
                obj = nextObj;
                break;
            case 13:
                updateTrackMarkerPath(obj);
                obj = nextObj;
                break;
            case 15:
                updateTrackMarkerMotion(obj);
                obj = nextObj;
                break;
            case 14:
                updateVehicleMotionEffect(obj);
                obj = nextObj;
                break;
            case 18:
                updateOrbitingObject(obj);
                obj = nextObj;
                break;
            case 19:
                updateRaceIntroCamera(obj);
                obj = nextObj;
                break;
            case 16:
                updateObjectMotion(obj);
                obj = nextObj;
                break;
            case 17:
                resolveProjectileHit(obj);
                obj = nextObj;
                break;
            case 20:
                updateObjectPhysics(obj);
                obj = nextObj;
                break;
            case 21:
                updateRotatingMarker(obj);
                obj = nextObj;
                break;
            case 25:
                updateTimedObject(obj);
                obj = nextObj;
                break;
            case 28:
                tickFadeOutObject(obj);
                /* fallthrough */
            default:
                obj = nextObj;
                break;
            }
        } while (obj != NULL);
    }
}
