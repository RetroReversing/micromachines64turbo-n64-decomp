#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010833C[];
extern s32 D_80108344[];
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E4;
extern Slot_801083E4 D_801083E4[];
extern Slot_801083E4 D_801083E8[];

s32 func_800F7BEC_code_800F784C(void)
{
  s32 a1;
  s32 a2;
  s32 a3;
  s32 t0;
  s32 idx;
  u8 *p;

  p = (u8 *)D_80096A0C + 0xA8;
  if (((u8 *)D_80096A0C)[0x70] == 3) {
    idx = ((u8 *)D_80096A0C)[0x2964];
  } else {
    idx = ((u8 *)D_80096A0C)[0x2953];
  }
  p = p + ((((idx << 2) + idx) << 4) + idx) * 16;
  if (((u8 *)D_80096A0C)[0x6F] == 3) {
    t0 = *(s32 *)((u8 *)D_80096A0C + (((u8 *)D_80096A0C)[0x72] << 6) + 0x2A10);
  } else {
    t0 = *(s32 *)((u8 *)D_80096A0C + (((u8 *)D_80096A0C)[0x72] << 6) + 0x2A00);
  }
  if (((u8 *)D_80096A0C)[0x6F] == 1) {
    a2 = *(s32 *)((u8 *)D_80096A0C + 0x2980);
    a3 = D_801083E4[((u8 *)D_80096A0C)[0x72]].f0;
  } else {
    a2 = *(s32 *)((u8 *)D_80096A0C + 0x2984);
    a3 = D_801083E8[((u8 *)D_80096A0C)[0x72]].f0;
  }
  if ((a2 < t0) & (a2 <= 0x7FFFFFFE)) {
    for (a1 = 0; a1 < 6; a1++) {
      if (a2 < (a3 * D_80108344[a1]) / 100) {
        func_800F64E0_code_800F4F08(p, D_8010833C[a1], a2, a3);
        return 1;
      }
    }
  }
  return 0;
}

