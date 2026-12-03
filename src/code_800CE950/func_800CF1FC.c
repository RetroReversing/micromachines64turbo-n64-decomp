#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct 
{
  u16 x;
  u16 y;
  u16 z;
  u16 w;
} Quad;
typedef struct 
{
  s16 x;
  u16 y;
  u16 z;
} Trio;
typedef struct Obj
{
  s16 kind;
  s16 pad2;
  void (*fn)(void);
  s32 pad8;
  void *owner;
  s16 a10;
  s16 a12;
  s16 a14;
  s16 pad16;
  Quad q18;
  Trio t20;
  u16 pad26;
  s32 val28;
  s32 pad2c;
  s32 val30;
} Obj;
s32 func_80044D48(s32, void *, void *, s16, u16, u8);
Obj *func_800CE9D0(void);
void func_800CF12C(void *);
extern Quad D_800CD350;
extern Quad D_800CD358;
extern s32 D_80108758;
extern void func_800CEF58(void);
void func_800CF1FC(Quad *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, long arg7)
{
  Trio sp18;
  Quad sp20;
  Quad sp28;
  Obj *t;
  s32 r;
  sp20 = D_800CD350;
  sp28 = D_800CD358;
  t = func_800CE9D0();
  t->kind = 0xA;
  t->fn = func_800CEF58;
  t->owner = arg0;
  t->a10 = arg1;
  t->a12 = arg2;
  t->a14 = arg3;
  t->val28 = (s16) arg4;
  arg0->x = sp28.x;
  arg0->y = sp28.y;
  arg0->z = sp28.z;
  t->q18.x = sp28.x;
  t->q18.y = sp28.y;
  t->q18.z = sp28.z;
  sp18.x = (s16) arg5;
  sp18.y = arg6;
  sp18.z = arg7;
  t->t20.x = (s16) arg5;
  t->t20.y = sp18.y;
  t->t20.z = sp18.z;
  r = func_80044D48(0x24, &sp18, &sp20, 0, 0, 0);
  t->val30 = r;
  D_80108758 = r;
  func_800CF12C(t);
}

