#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void *getPadInput();
f32 cosRadians(f32);
f32 sinRadians(f32);
f32 sampleTerrainHeight(f32, f32);
void *getAiRacerSlotsPtr();
extern f32 gAuxOverlayRam;
extern f32 D_8022E1B4;
extern f32 D_8022E1B8;
extern f32 D_8022E1BC;
extern f64 D_8022E1C0;
extern f64 D_8022E1C8;
extern f32 D_8022E1D0;
extern f64 D_8022E1D8;
extern f64 D_8022E1E0;
extern f32 D_8022E1E8;
extern f32 D_8022E1EC;
extern f32 D_8022E1F0;
extern f32 D_8022E1F4;
extern f32 D_8022E1F8;
extern f32 D_8022E1FC;
extern f64 D_8022E200;
extern f64 D_8022E208;
extern s32 flyCamMode;
typedef struct {
    f32 distance;
    f32 chaseHeight;
    u8 pad8[0x4];
    f32 yaw;
    u8 pad10[0x4];
    f32 pitch;
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
    f32 focusX;
    f32 focusY;
    f32 focusZ;
} FlyCamState;
extern FlyCamState flyCam;
extern struct
{
  f32 value;
} flyCamZoom;

/* Fly camera: the button at +6 toggles mode; mode 1 follows the target, otherwise the stick free-flies and the eye is placed around the focus point. */
void func_8022EF54_code_8022EED0(void)
{
  s32 moveInput[4];
  f32 *eyePtr;
  f32 yawRadians;
  f32 moveZ;
  f32 newYaw;
  f32 newYaw2;
  f32 newDistance;
  f64 angleDenom;
  f64 angleDenom2;
  f64 angleScale;
  s32 moveInputW;
  void *padInput;
  void *flyTarget;
  f32 moveX;
  s32 mode;
  padInput = getPadInput();
  if ((*(const u16 *)((char *)padInput + 6)) & 0x20)
  {
    if ((*((s32 *) (((char *) (&flyCamMode)) + 0))) == 1)
    {
      *((s32 *) (((char *) (&flyCamMode)) + 0)) = 0;
    }
    else
    {
      *((s32 *) (((char *) (&flyCamMode)) + 0)) = 1;
    }
  }
  mode = *((s32 *)((char *)&flyCamMode + 0));
  if (mode != 0)
  {
    if (mode == 1)
    {
      flyTarget = getAiRacerSlotsPtr();
      if ((*(const u16 *)((char *)padInput + 2)) & 4)
      {
        *((f32 *) (((char *) (&flyCamMode)) + 8)) = (f32) ((*((f32 *) (((char *) (&flyCamMode)) + 8))) - gAuxOverlayRam);
      }
      else
        if ((*(const u16 *)((char *)padInput + 2)) & 8)
      {
        flyCamZoom.value += D_8022E1B4;
      }
      if ((*(const u16 *)((char *)padInput + 2)) & 2)
      {
        newYaw = (*((f32 *) (((char *) (&flyCam.yaw)) + 0))) - D_8022E1B8;
        *((f32 *) (((char *) (&flyCam.yaw)) + 0)) = newYaw;
      }
      else
        if ((*(const u16 *)((char *)padInput + 2)) & 1)
      {
        newYaw2 = (*((f32 *) (((char *) (&flyCam.yaw)) + 0))) + D_8022E1BC;
        *((f32 *) (((char *) (&flyCam.yaw)) + 0)) = newYaw2;
      }
      *((f32 *) (((char *) (&flyCam.focusX)) + 0)) = (f32) (*(const f32 *)((char *)flyTarget + 4));
      *((f32 *) (((char *) (&flyCam.focusX)) + 4)) = (f32) (*(const f32 *)((char *)flyTarget + 8));
      *((f32 *) (((char *) (&flyCam.focusX)) + 8)) = (f32) (*(const f32 *)((char *)flyTarget + 0xC));
      *((f32 *) (((char *) (&flyCam.focusX)) + (-0xC))) = (f32) ((sinRadians((f32) ((((f64) (*((f32 *) (((char *) (&flyCam.focusX)) + (-0x18))))) * (angleScale = D_8022E1C0)) / (angleDenom = D_8022E1C8))) * (*((f32 *) (((char *) (&flyCam.focusX)) + (-0x24))))) + (*((f32 *) (((char *) (&flyCam.focusX)) + 0))));
      *((f32 *) (((char *) (&flyCam.focusX)) + (-8))) = (f32) ((*((f32 *) (((char *) (&flyCam.focusX)) + 4))) + (*((f32 *) (((char *) (&flyCam.focusX)) + (-0x20)))));
      *((f32 *) (((char *) (&flyCam.focusX)) + (-4))) = (f32) ((cosRadians((f32) ((((f64) (*((f32 *) (((char *) (&flyCam.focusX)) + (-0x18))))) * angleScale) / angleDenom)) * (*((f32 *) (((char *) (&flyCam.focusX)) + (-0x24))))) + (*((f32 *) (((char *) (&flyCam.focusX)) + 8))));
    }
  }
  else
  {
    yawRadians = (f32) ((((f64) (D_8022E1D0 - (*((f32 *) (((char *) (&flyCam.yaw)) + 0))))) * D_8022E1D8) / D_8022E1E0);
    moveInput[0] = *(const s32 *)((char *)padInput + 0x10);
    moveInput[1] = -(*(const s32 *)((char *)padInput + 0x14));

    moveX = (f32)moveInput[0];
    moveX *= cosRadians(yawRadians);
    { f32 y = (f32)moveInput[1]; moveInput[2] = (s32)(moveX - y * sinRadians(yawRadians)); }
    moveZ = (f32)moveInput[0];
    moveZ *= sinRadians(yawRadians);
    { f32 y = (f32)moveInput[1]; moveInput[3] = (s32)(moveZ + y * cosRadians(yawRadians)); }
    if ((*(const u16 *)((char *)padInput + 2)) & 0x10)
    {
      flyCam.pitch -= (f32)(moveInput[1] / 8);
      if (flyCam.pitch < D_8022E1E8)
      {
        flyCam.pitch = D_8022E1E8;
      }
      if (flyCam.pitch > D_8022E1EC)
      {
        flyCam.pitch = D_8022E1EC;
      }
    }
    else
    {
      *(f32 *)&flyCam.focusX += (f32)(moveInput[2] / 4);
      moveInputW = moveInput[3];
      eyePtr = &flyCam.focusZ; do { } while (0);
      flyCam.focusZ += (f32) (moveInputW / 0x4);
    }
    *((f32 *) (((char *) (&flyCam.focusX)) + 4)) = sampleTerrainHeight(*((f32 *) (((char *) (&flyCam.focusX)) + 0)), *((f32 *) (((char *) (&flyCam.focusX)) + 8)));
    if ((*(const volatile u16 *)((char *)padInput + 2)) & 2)
    {
      *((f32 *) (((char *) (&flyCam.focusX)) + (-0x18))) = (f32) ((*((f32 *) (((char *) (&flyCam.focusX)) + (-0x18)))) - D_8022E1F0);
    }
    else
      if ((*(const u16 *)((char *)padInput + 2)) & 1)
    {
      *((f32 *) (((char *) (&flyCam.yaw)) + 0)) += D_8022E1F4;
    }
    if ((*(const u16 *)((char *)padInput + 2)) & 4) {
      newDistance = flyCam.distance - D_8022E1F8;
        flyCam.distance = newDistance;
    } else if ((*(const u16 *)((char *)padInput + 2)) & 8) {

        flyCam.distance = (flyCam.distance + D_8022E1FC);
    }
    do {
      eyePtr = (f32 *)((char *)&flyCam + 0x18);
    } while (0);
    (*(f32 *)((char *)eyePtr + (0))) = (f32) ((({ sinRadians((f32) ((((f64) (*(f32 *)((char *)eyePtr + (-12)))) * (angleScale = D_8022E200)) / (angleDenom2 = D_8022E208))); }) * (*(f32 *)((char *)eyePtr + (-24)))) + ((*(f32 *)((char *)eyePtr + (12)))));
    (*(f32 *)((char *)eyePtr + (4))) = (f32) ((sinRadians((f32) ((((f64) (*(f32 *)((char *)eyePtr + (-4)))) * angleScale) / angleDenom2)) * (*(f32 *)((char *)eyePtr + (-24)))) + ((*(f32 *)((char *)eyePtr + (16)))));
    (*(f32 *)((char *)eyePtr + (8))) = (f32) ((cosRadians((f32) ((((f64) (*(f32 *)((char *)eyePtr + (-12)))) * angleScale) / angleDenom2)) * (*(f32 *)((char *)eyePtr + (-24)))) + ((*(f32 *)((char *)eyePtr + (20)))));
  }
}

