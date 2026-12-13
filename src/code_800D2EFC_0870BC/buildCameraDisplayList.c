#include "decompdecomp_sync_78466f95b8b8f84cf53c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 osVirtualToPhysical(); s32 guLookAt(s32 *, s32, s32, s32, s32, s32, s32, s32, f32, s32); s32 guPerspective(s32 *, u16 *, f32, f32, f32, f32, f32); s32 osRecvMesg(); s32 osViSetSpecialFeatures();
extern char D_1004C0[]; extern s32 frameBufferIndex; extern s32 *D_80094254; extern s32 *dmaRamBase; extern u8 D_80094280; extern char D_800AA5B0[]; extern char D_800AC7BC[]; extern u8 * volatile renderState; extern f32 D_800CD8CC; extern f32 D_800CD8D0; extern f32 D_800CD8D4; extern char D_80100480[]; extern u16 sPerspectiveNorm; extern s32 *sProjectionMtx; extern s32 *sViewMtx; extern char D_801454E0[];
typedef struct { int value; } __repair_field_0;
/* Writes the per-frame RDP/RSP setup, perspective and look-at matrices, and camera display-list commands into renderState, then sets video features. */ /* Build the RDP setup and camera transform display-list commands, then configure video features. */ void buildCameraDisplayList(void *cameraPosition) {
  s32 *temp_a0; f32 aspectRatio; s32 projectionPhys; s32 viewPhys;
  void *temp_s0, *temp_s0_2, *temp_s0_3, *temp_s0_6, *temp_s2, *temp_s2_2, *temp_v0_2, *temp_v0_3, *temp_v0_4, *temp_v1, *temp_v1_2, *temp_v1_3, *temp_v1_4, *temp_v1_5, *temp_v1_6, *temp_v1_7, *temp_v1_8, *temp_v1_9, *temp_v1_10, *temp_v1_11, *temp_v1_12, *temp_v1_13, *temp_v1_14, *temp_v1_15, *temp_v1_16, *temp_v1_17, *temp_v1_18, *temp_v1_19, *temp_v1_20;
  s32 temp; char *base;
  osRecvMesg(D_800AA5B0, D_800AC7BC, 1);
  base = (char *)&renderState;
  temp = frameBufferIndex * 0x2A970;
  temp += D_801454E0;
  ((__repair_field_0 *)base)->value = temp;
  { s32 *ta = (s32 *)(temp + 0x11310); temp_a0 = ta; M2C_FIELD(&renderState, s32 **, -0x1C) = (void *)(ta + 2); ta[0] = 0xBC000006; ta[1] = 0; }
  temp_s0 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_s0 + 8);
  ((__repair_field_0 *)temp_s0)->value = 0xBC000406;
  M2C_FIELD(temp_s0, s32 *, 4) = osVirtualToPhysical(((__repair_field_0 *)&renderState)->value);
  temp_s0_2 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_s0_2 + 8);
  ((__repair_field_0 *)temp_s0_2)->value = 0xBC000806;
  M2C_FIELD(temp_s0_2, s32 *, 4) = osVirtualToPhysical(dmaRamBase);
  temp_s0_3 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_s0_3 + 8);
  ((__repair_field_0 *)temp_s0_3)->value = (s32) ((D_80094280 << 0xA) | 0xBC000006);
  M2C_FIELD(temp_s0_3, s32 *, 4) = osVirtualToPhysical(D_80094254);
  M2C_FIELD(renderState, s32 **, 0x11308) = (s32 *) (((__repair_field_0 *)&renderState)->value + 8);
  M2C_FIELD(renderState, s32 **, 0x1130C) = (void *) (((__repair_field_0 *)&renderState)->value + 0x1908);
  temp_v1 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1 + 8);
  ((__repair_field_0 *)temp_v1)->value = 0xE7000000; M2C_FIELD(temp_v1, s32 *, 4) = 0;
  temp_v1_2 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_2 + 8);
  ((__repair_field_0 *)temp_v1_2)->value = 0x03800010; M2C_FIELD(temp_v1_2, s32 **, 4) = D_1004C0;
  temp_v1_3 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_3 + 8);
  ((__repair_field_0 *)temp_v1_3)->value = 0xBA001701; M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
  temp_v1_4 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_4 + 8);
  ((__repair_field_0 *)temp_v1_4)->value = 0xED000000; M2C_FIELD(temp_v1_4, s32 *, 4) = 0x580580;
  temp_v1_5 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_5 + 8);
  ((__repair_field_0 *)temp_v1_5)->value = 0xBC000404; M2C_FIELD(temp_v1_5, s32 *, 4) = 1;
  temp_v1_6 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_6 + 8);
  ((__repair_field_0 *)temp_v1_6)->value = 0xBC000C04; M2C_FIELD(temp_v1_6, s32 *, 4) = 1;
  temp_v1_7 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_7 + 8);
  ((__repair_field_0 *)temp_v1_7)->value = 0xBC001404; M2C_FIELD(temp_v1_7, s32 *, 4) = 0xFFFF;
  temp_v1_8 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_8 + 8);
  ((__repair_field_0 *)temp_v1_8)->value = 0xBC001C04; M2C_FIELD(temp_v1_8, s32 *, 4) = 0xFFFF;
  temp_v1_9 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_9 + 8);
  ((__repair_field_0 *)temp_v1_9)->value = 0xBA001001; M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
  temp_v1_10 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_10 + 8);
  ((__repair_field_0 *)temp_v1_10)->value = 0xBA000E02; M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
  temp_v1_11 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_11 + 8);
  ((__repair_field_0 *)temp_v1_11)->value = 0xBA001102; M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
  temp_v1_12 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_12 + 8);
  ((__repair_field_0 *)temp_v1_12)->value = 0xBA001301; M2C_FIELD(temp_v1_12, s32 *, 4) = 0x80000;
  temp_v1_13 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_13 + 8);
  ((__repair_field_0 *)temp_v1_13)->value = 0xBA000C02; M2C_FIELD(temp_v1_13, s32 *, 4) = 0x2000;
  temp_v1_14 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_14 + 8);
  ((__repair_field_0 *)temp_v1_14)->value = 0xBA000903; M2C_FIELD(temp_v1_14, s32 *, 4) = 0xC00;
  temp_v1_15 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_15 + 8);
  ((__repair_field_0 *)temp_v1_15)->value = 0xBA000801; M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
  temp_v1_16 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_16 + 8);
  ((__repair_field_0 *)temp_v1_16)->value = 0xB9000002; M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
  temp_v1_17 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_17 + 8);
  ((__repair_field_0 *)temp_v1_17)->value = 0xC0000000; M2C_FIELD(temp_v1_17, s32 *, 4) = 0;
  temp_v1_18 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_18 + 8);
  ((__repair_field_0 *)temp_v1_18)->value = 0xBA000602; M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
  temp_v0_2 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v0_2 + 8);
  ((__repair_field_0 *)temp_v0_2)->value = 0xE7000000; M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
  osViSetSpecialFeatures(2); osViSetSpecialFeatures(0x40);
  temp_v1 = renderState;
  sViewMtx = M2C_FIELD(temp_v1, s32 **, 0x11308);
  M2C_FIELD(temp_v1, s32 **, 0x11308) = (s32 *) (M2C_FIELD(temp_v1, s32 **, 0x11308) + 0x10);
  temp_v1 = renderState;
  temp_a0 = M2C_FIELD(temp_v1, s32 **, 0x11308);
  sProjectionMtx = temp_a0;
  M2C_FIELD(temp_v1, s32 **, 0x11308) = (s32 *) (M2C_FIELD(temp_v1, s32 **, 0x11308) + 0x10);
  guPerspective(temp_a0, &sPerspectiveNorm, 44.0f, D_800CD8D4, D_800CD8CC, D_800CD8D0, (aspectRatio = D_800CD8D4));
  temp_v1_19 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_19 + 8);
  ((__repair_field_0 *)temp_v1_19)->value = 0xBC00000E; M2C_FIELD(temp_v1_19, s32 *, 4) = (s32) sPerspectiveNorm;
  guLookAt(sViewMtx, ((__repair_field_0 *)cameraPosition)->value, M2C_FIELD(cameraPosition, s32 *, 4), M2C_FIELD(cameraPosition, s32 *, 8), 0, 0, 0, 0, aspectRatio, 0);
  temp_s2 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_s2 + 8);
  ((__repair_field_0 *)temp_s2)->value = 0x01030040;
  projectionPhys = osVirtualToPhysical(sProjectionMtx);
  M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((projectionPhys - osVirtualToPhysical(((__repair_field_0 *)&renderState)->value)) + 0x01000000);
  temp_s2_2 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_s2_2 + 8);
  ((__repair_field_0 *)temp_s2_2)->value = 0x01010040;
  viewPhys = osVirtualToPhysical(sViewMtx);
  M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((viewPhys - osVirtualToPhysical(((__repair_field_0 *)&renderState)->value)) + 0x01000000);
  temp_s0_6 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_s0_6 + 8);
  ((__repair_field_0 *)temp_s0_6)->value = 0x01020040;
  M2C_FIELD(temp_s0_6, s32 *, 4) = osVirtualToPhysical(D_80100480);
  temp_v0_3 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v0_3 + 8);
  ((__repair_field_0 *)temp_v0_3)->value = 0xE7000000; M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
  temp_v1_20 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v1_20 + 8);
  ((__repair_field_0 *)temp_v1_20)->value = 0xB6000000; M2C_FIELD(temp_v1_20, s32 *, 4) = -1;
  temp_v0_4 = M2C_FIELD(&renderState, s32 **, -0x1C);
  M2C_FIELD(&renderState, s32 **, -0x1C) = (void *) (temp_v0_4 + 8);
  ((__repair_field_0 *)temp_v0_4)->value = 0xE7000000; M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
}

