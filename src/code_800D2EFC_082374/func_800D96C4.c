#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s16 func_80049630();
s32 func_8004AAC0();
extern char D_800BE270[];
extern char D_800BE272[];
extern char D_800BE274[];
void func_800D96C4(void *arg0)
{
  s32 sp10[3];
  struct
  {
    s16 f20;
    s16 f22;
    s16 f24;
  } __repair_frame;
  s32 temp_s0;
  s32 temp_s1;
  s32 temp_s2;
  s32 temp_v1_2;
  u16 temp_v1;
  void *temp_a0;
  temp_v1 = (*((u16 *) (((s8 *) arg0) + 0x88))) + 1;
  *((u16 *) (((s8 *) arg0) + 0x88)) = temp_v1;
  if (((u32) (temp_v1 & 0xFFFF)) > ((u16) (*((u16 *) (((s8 *) arg0) + 0x8A)))))
  {
    *((u16 *) (((s8 *) arg0) + 0x88)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x86)));
  }
  temp_v1_2 = (*((u16 *) (((s8 *) arg0) + 0x88))) * 8;
  temp_s2 = (*(s16 *)(D_800BE272 + temp_v1_2)) - (*(s16 *)((s8 *)*(s32 **)((s8 *)arg0 + 0x4C) + 2));
  temp_s0 = (*(s16 *)(D_800BE270 + temp_v1_2)) - (*(s16 *)((s8 *)*(s32 **)((s8 *)arg0 + 0x4C) + 0));
  temp_s1 = (*(s16 *)(D_800BE274 + temp_v1_2)) - (*(s16 *)((s8 *)*(s32 **)((s8 *)arg0 + 0x4C) + 4));
  __repair_frame.f20 = 0;
  __repair_frame.f22 = 0;
  __repair_frame.f24 = func_80049630(-temp_s2, temp_s0);
  func_8004AAC0(&__repair_frame, arg0 + 0x60);
  *((s16 *) (((s8 *) arg0) + 0x80)) = 0;
  sp10[0] = temp_s0 * 2;
  sp10[1] = temp_s2 * 2;
  sp10[2] = temp_s1 * 2;
  *((u16 *) (((s8 *) arg0) + 0x30)) = ((u16 *) sp10)[1];
  *((u16 *) (((s8 *) arg0) + 0x32)) = ((u16 *) sp10)[3];
  *((u16 *) (((s8 *) arg0) + 0x34)) = ((u16 *) sp10)[5];
  *((s32 *) (((s8 *) arg0) + 0)) = (s32) ((*((s16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 0))) << 8);
  *((s32 *) (((s8 *) arg0) + 4)) = (s32) ((*((s16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 2))) << 8);
  *((s32 *) (((s8 *) arg0) + 8)) = (s32) ((*((s16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 4))) << 8);
  *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) (((s32) (*((s32 *) (((s8 *) arg0) + 0)))) / 256);
  *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (((s32) (*((s32 *) (((s8 *) arg0) + 4)))) / 256);
  *((s32 *) (((s8 *) arg0) + 0x18)) = (s32) (((s32) (*((s32 *) (((s8 *) arg0) + 8)))) / 256);
  *((s16 *) (((s8 *) arg0) + 0x3C)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x82)) = 0x80;
}

