#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 setRacerTrackProbes(s32 *, s16, s16, s16, s32);
s32 setCameraTarget(s32 *, s32, s32, s32);
s32 setTweenDefaults(s32, s32);
s32 stepCameraSway(s32 *);
s32 loadCameraOffsetVector(f32 *);
void *getAiRacerSlotsPtr(void);
s32 allAiPathsIdle();
extern s8 sequenceTweenBusy;
extern s8 cameraLeashEnabled;
extern s8 D_8010066A;
extern s32 leashRadius;
extern s32 cameraState;
typedef struct { s32 v[3]; } Vec3_2E210;
extern Vec3_2E210 D_8022E210;
extern f32 D_8022E21C;
extern f64 D_8022E220;
extern f64 D_8022E228;
typedef struct 
{
  u16 f0;
  u8 pad[6];
} Slot_80243F74;
extern Slot_80243F74 D_80243F74[];
extern s32 D_80243F76;
extern s32 recordSourceTable;
extern s32 D_80243F7A;
extern u16 D_80243FA0;
extern u16 D_8024403C;
extern s32 recordSourceTable;
extern s32 D_80244042;
extern s32 D_80244046;
extern s32 D_802440A4;
extern u8 D_802440A7;
typedef struct { f32 f0; f32 f1; f32 f2; } Vec3_f32;
extern Vec3_f32 D_802440A8;
extern u8 D_802440B4;
extern u8 D_8024611C;
typedef struct 
{
  s32 v[4];
} Block4_s32;
extern u16 D_80243F78;
inline static s8 *inline_fn()
{
  return (s8 *) (&recordSourceTable);
}

/* Updates the camera's tracking mode and offset from the fly-camera target, then refreshes the active track segment when the tile changes. */ void func_8022F5CC_code_8022EED0(s32 *camera)
{
  f32 targetPos[3];
  s32 cameraOffset[4];
  s32 tileX;
  f32 var_fv0;
  s32 temp_a0;
  s32 temp_a0_b1;
  s32 temp_v0;
  s32 temp_v1_2;
  s32 var_s0;
  s32 var_v0;
  u16 var_v0_2;
  s32 var_v1;
  s32 tileXRaw;
  s32 tileZ;
  void *flyTarget;
  void *temp_v1;
    *(Vec3_2E210 *) targetPos = D_8022E210;
    var_v1 = (*((s32 *) (((char *) camera) + 0x6C)));
    var_v1 &= 0xFFF;
    if (var_v1 >= 0x800) {
        var_v1 -= 0xFFF;
    }
    if (var_v1 < (-0x7FF)) {
        var_v1 += 0xFFF;
    }
    *((s32 *) (((char *) camera) + 0x6C)) = var_v1;
    flyTarget = getAiRacerSlotsPtr();
    if (D_802440A4 == 0) {
        if ((*((f32 *) (((char *) flyTarget) + 4))) >= D_8022E21C) {
            cameraOffset[0] = 0x670;
            cameraOffset[1] = 0;
            cameraOffset[2] = 0x2F0;
        } else {
            cameraOffset[0] = (s32) (*((f32 *) (((char *) flyTarget) + 4)));
            cameraOffset[1] = (s32) (*((f32 *) (((char *) flyTarget) + 8)));
            cameraOffset[2] = (s32) (*((f32 *) (((char *) flyTarget) + 0xC)));
        }
    } else if (D_802440A4 == 2) {
        cameraOffset[0] = 0x30;
        cameraOffset[1] = 0;
        cameraOffset[2] = 0x2F0;
    } else {
        loadCameraOffsetVector(targetPos);
        cameraOffset[0] = (s32) targetPos[0];
        cameraOffset[1] = (s32) targetPos[1];
        cameraOffset[2] = (s32) targetPos[2];
    }
    if (D_802440A4 == 0) {
        sequenceTweenBusy = 0;
        cameraLeashEnabled = 1;
        D_8010066A = 0;
        leashRadius = 0x14;
        setCameraTarget(camera, cameraOffset[0], cameraOffset[1], cameraOffset[2]);
    } else if (D_802440A4 == 2) {
        setTweenDefaults(1, 1);
        sequenceTweenBusy = 0;
        cameraLeashEnabled = 1;
        D_8010066A = 1;
        leashRadius = 0xA;
        setCameraTarget(camera, cameraOffset[0], cameraOffset[1], cameraOffset[2]);
        setRacerTrackProbes(&cameraState, *((s16 *) (((char *) (&D_80244042)) + 0)), *((s16 *) (((char *) (&D_80244042)) + 2)), *((s16 *) (((char *) (&D_80244042)) + (-2))), 1);
    } else {
        temp_a0 = 0x1E;
        if (D_802440B4 == 0) {
            setTweenDefaults(1, temp_a0);
            setCameraTarget(camera, cameraOffset[0], cameraOffset[1], cameraOffset[2]);
        } else {
            if (D_802440A8.f0 == targetPos[0]) {
                temp_a0_b1 = 0xA;
                if (D_802440A8.f1 == targetPos[1]) {
                    if (D_802440A8.f2 != targetPos[2]) {
                        goto block_21;
                    }
                } else {
                    setTweenDefaults(1, temp_a0_b1);
                    setCameraTarget(camera, cameraOffset[0], cameraOffset[1], cameraOffset[2]);
                }
            } else {
                block_21:
                temp_a0 = 0xA;
                setTweenDefaults(1, temp_a0);
                setCameraTarget(camera, cameraOffset[0], cameraOffset[1], cameraOffset[2]);
            }
        }
        if ((*((u8 *) (((char *) camera) + 0x66))) != 0) {
            stepCameraSway(camera);
        } else {
            *((Block4_s32 *) (((char *) camera) + 0x18)) = *((Block4_s32 *) (&cameraOffset[0]));
        }
    }
    D_802440B4 = D_802440A7;
    D_802440A8 = *(Vec3_f32 *) targetPos;
    tileXRaw = (s32) (((f64) (*((f32 *) (((char *) flyTarget) + 4)))) + D_8022E220);
    if (tileXRaw < 0) {
        tileXRaw += 0x1F;
    }
    tileX = (u32)tileXRaw >> 5;
    tileZ = (s32) (((f64) (*((f32 *) (((char *) flyTarget) + 0xC)))) + D_8022E228);
    if (tileZ < 0) {
        tileZ += 0x1F;
    }
    tileZ = (u32)tileZ >> 5;
    if (D_8024611C != 0) {
        if (((*((u16 *) (((char *) camera) + 0x74))) != D_80243FA0) || (D_802440A4 != 0)) {
            *((u16 *) (((char *) camera) + 0x74)) = (u16) D_80243FA0;
            temp_v1 = ((*((u16 *) (((char *) camera) + 0x74))) * 8) + ((u8 *)&recordSourceTable);
            D_802440A4 = 0;
            setRacerTrackProbes(camera, *((s16 *) (((char *) temp_v1) + 2)), *((s16 *) (((char *) temp_v1) + 4)), *((s16 *) (((char *) temp_v1) + 0)), 0x1E);
        }
    } else {
        var_s0 = 0;
        if (D_8024403C != 0) {
            do
      {
        temp_v1_2 = (var_s0 & 0xFFFF) * 8;
        do { if (((u16)tileX == D_80243F74[var_s0 & 0xFFFF].f0) && ((u16)tileZ == (*((u16 *) (((s8 *) (&D_80243F76)) + temp_v1_2)))))
        {
          if ((*((u16 *) (((s8 *) (&D_80243F7A)) + temp_v1_2))) == 0)
          {
            var_v0 = allAiPathsIdle();
            var_v0 = (var_v0 & 0xFF) != 0;
          }
          else
          {
            var_v0 = 1;
          }
          if (var_v0 & 0xFF)
          {
            temp_a0 = (var_s0 & 0xFFFF) * 8;
            if ((*((u16 *) (((char *) camera) + 0x74))) != (*((u16 *) ((u8 *)&D_80243F78 + temp_a0))))
            {
              *((u16 *) (((char *) camera) + 0x74)) = *((u16 *) ((u8 *)&D_80243F78 + temp_a0));
              temp_v0 = (*((u16 *) (((char *) camera) + 0x74))) * 8;
              temp_v1 = temp_v0 + ((u8 *)inline_fn());
              D_802440A4 = (s32) (*((u8 *) (((s8 *) (&D_80244046)) + temp_v0)));
              setRacerTrackProbes(camera, ((s16 *)temp_v1)[1], ((s16 *)temp_v1)[2], ((s16 *)temp_v1)[0], (temp_v0 = 0x1E));
            }
          }
        } } while (0);
        var_s0 += 1;
      }
      while (((u32) (var_s0 & 0xFFFF)) < ((u16) D_8024403C));
        }
    }
}

