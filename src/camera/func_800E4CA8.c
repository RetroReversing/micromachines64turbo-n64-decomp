#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 atan2Angle12(f32, f32);
s32 fixedSin12(s32);
s32 fixedCos12(s32);
void updateCameraLodLevel(void *, void *);
f32 cosRadians(f32);
f32 sinRadians(f32);
s32 osVirtualToPhysical(s32 *);
void guLookAt(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guPerspective(s32 *, u16 *, f32, f32, f32, f32, f32);

typedef struct { s32 w0; s32 w1; } GfxCmd;
typedef struct { s32 v; } Field_s32;
typedef struct { GfxCmd *cursor; char reserved[24]; s32 *arena; } GfxState;
extern GfxState gfxCursor;
extern void *renderState;
extern f32 D_800CDB30;
extern f32 D_800CDB34;
extern f64 D_800CDB38;
extern f64 D_800CDB40;
extern f32 D_800CDB48;
extern f64 D_800CDB50;
extern f64 D_800CDB58;
extern f64 D_800CDB60;
extern f64 D_800CDB68;
extern f64 D_800CDB70;
extern f64 D_800CDB78;
extern f32 D_801005E0;
extern f32 D_801005E4;
extern s32 D_80100628;
extern s16 D_80100670[2];
extern f32 cameraEyePos[3];
extern s32 *gProjMatrix;
extern s32 *gViewMatrixPtr;

inline static s32 **inline_fn(void *arg0)
{
  return (s32 **) (((char *) arg0) + 0x11308);
}

/* Sets up the scene camera: builds the perspective and look-at matrices from the
   scene object's position and yaw, then appends their display-list commands. */
void func_800E4CA8(const void *sceneObj)
{
  void *renderCtx;
  s32 focusOffset[12];
  s32 yaw;
  u16 perspNorm;
  s32 segmentBias;
  GfxCmd *cmd;
  GfxCmd *cmd2;
  GfxCmd *cmd3;
  f32 yawRad;
  f32 eyeOffset;
  s32 __repair_result_temp_v0_1;

  renderCtx = renderState;
  gViewMatrixPtr = *inline_fn(renderCtx);
  renderCtx = renderState; do { } while (0);
  *inline_fn(renderCtx) = (s32 *) (((((Field_s32 *) (((char *) renderCtx) + 0x11308))->v)) + 0x40);
  renderCtx = renderState;
  gProjMatrix = (((Field_s32 *) (((char *) renderCtx) + 0x11308))->v);
  renderCtx = renderState;
  (((Field_s32 *) (((char *) renderCtx) + 0x11308))->v) = (s32 *) (((((Field_s32 *) (((char *) renderCtx) + 0x11308))->v)) + 0x40);
  guPerspective(gProjMatrix, &perspNorm, (f32) (2.0 * ((((f64) ((f32) atan2Angle12(D_800CDB30, D_800CDB34))) * D_800CDB38) / D_800CDB40)), 1.3333333730697632f, D_801005E0, D_801005E4, D_800CDB48);
  {
    GfxCmd **dlPtr;
    dlPtr = &gfxCursor.cursor;
    cmd = *dlPtr;
    *dlPtr = cmd + 1;
    cmd->w0 = 0xBC00000E;
    cmd->w1 = perspNorm;
  }
  yaw = *(const s16 *) ((const char *) sceneObj + 4);
  yaw = (0x1800 - yaw) & 0xFFF;
  focusOffset[0] = (*(const s32 *) ((const char *) sceneObj + 0x18)) - D_80100670[0];
  focusOffset[1] = (*(const s32 *) ((const char *) sceneObj + 0x1C)) - D_80100670[1];
  focusOffset[2] = *(const s32 *) ((const char *) sceneObj + 0x20);
  {
    f32 eyeCoord, trigVal;
    cameraEyePos[0] = (eyeCoord = focusOffset[0], eyeOffset = (f32) (*(const s32 *) ((const char *) sceneObj + 0x70)), yawRad = (f32) (-((((f64) ((f32) yaw)) * D_800CDB50) / D_800CDB58)), trigVal = sinRadians(yawRad), eyeOffset *= trigVal, eyeCoord -= eyeOffset);
    eyeCoord = focusOffset[1];
    eyeOffset = (f32) (*(const s32 *) ((const char *) sceneObj + 0x70));
    trigVal = cosRadians(yawRad);
    eyeOffset *= trigVal;
    eyeCoord -= eyeOffset;
    cameraEyePos[1] = eyeCoord;
  }
  cameraEyePos[2] = (f32) (focusOffset[2] - (*(const s32 *) ((const char *) sceneObj + 0x10)));
  updateCameraLodLevel(cameraEyePos, focusOffset);
  if ((f32) (*(const s32 *) ((const char *) sceneObj + 0x20)) <= cameraEyePos[2])
  {
    f64 upScale;
    f64 eyeScaledX;
    f64 eyeScaledY;
    f64 eyeScaledZ;
    f32 upX;
    f32 upY;
    f32 focusScaledX;
    upX = (f32) ((f64) fixedSin12(yaw) / (upScale = D_800CDB60));
    upY = (f32) ((f64) (-fixedCos12(yaw)) / upScale);
    eyeScaledX = ((f64) cameraEyePos[0]) * D_800CDB68;
    eyeScaledY = ((f64) cameraEyePos[1]) * D_800CDB68;
    eyeScaledZ = ((f64) cameraEyePos[2]) * D_800CDB68;
    focusScaledX = (f32) ((f64) focusOffset[0]) * D_800CDB68;
    guLookAt(gViewMatrixPtr, (f32) eyeScaledX, (f32) eyeScaledY, (f32) eyeScaledZ,
             (f32) (((f64) focusOffset[0]) * D_800CDB68), (f32) (((f64) focusOffset[1]) * D_800CDB68),
             (f32) (((f64) focusOffset[2]) * D_800CDB68), upX, upY, 0.0f);
    segmentBias = 0x01000000;
  }
  else
  {
    f64 lookScale;
    f64 eyeScaledX;
    f64 eyeScaledY;
    f64 eyeScaledZ;
    f32 upX;
    f32 upY;
    upX = (f32) ((f64) (-fixedSin12(yaw)) / (lookScale = D_800CDB70));
    upY = (f32) ((f64) fixedCos12(yaw) / lookScale);
    eyeScaledX = ((f64) cameraEyePos[0]) * D_800CDB78;
    eyeScaledY = ((f64) cameraEyePos[1]) * D_800CDB78;
    eyeScaledZ = ((f64) cameraEyePos[2]) * D_800CDB78;
    guLookAt(gViewMatrixPtr, (f32) eyeScaledX, (f32) eyeScaledY, (f32) eyeScaledZ,
             (f32) (((f64) focusOffset[0]) * D_800CDB78), (f32) (((f64) focusOffset[1]) * D_800CDB78),
             (f32) (((f64) focusOffset[2]) * D_800CDB78), upX, upY, 0.0f);
    segmentBias = 0x01000000;
  }
  {
    GfxCmd **dlPtr;
    dlPtr = &gfxCursor.cursor;
    cmd2 = *dlPtr;
    *dlPtr = cmd2 + 1;
    cmd2->w0 = 0x01030040;
    __repair_result_temp_v0_1 = osVirtualToPhysical(gProjMatrix);
    cmd2->w1 = (__repair_result_temp_v0_1 = (__repair_result_temp_v0_1 - osVirtualToPhysical(gfxCursor.arena)) + segmentBias);
    cmd2 = *dlPtr;
    *dlPtr = cmd2 + 1;
    cmd2->w0 = 0x01010040;
    __repair_result_temp_v0_1 = osVirtualToPhysical(gViewMatrixPtr);
    cmd2->w1 = (__repair_result_temp_v0_1 = (__repair_result_temp_v0_1 - osVirtualToPhysical(gfxCursor.arena)) + segmentBias);
    cmd3 = *dlPtr;
    *dlPtr = cmd3 + 1;
    cmd3->w0 = 0x01020040;
    cmd3->w1 = osVirtualToPhysical(&D_80100628);
  }
}
