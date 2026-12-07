#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void buildRotationMatrix(void *, void *);
void buildObjectMatrix(void *, void *);
s32 osVirtualToPhysical(s32);
s32 drawRotatedSpriteQuad(s32 *, s16, s32, s32);
extern s32 D_205CCC0;
extern s32 D_20608C0;
extern s32 D_2060CC0;
extern s32 D_20626A0;
extern s32 D_20630A0;
extern s32 D_20638A0;
extern s32 D_20654C0;
extern s32 D_20656C0;
extern s32 D_20787C0;
extern s32 D_2089BF0;
extern s32 D_800974E8;
extern s32 D_800974F8;
extern s32 *gfxCursor;
extern void *renderState;
extern void *D_800C2F20;
extern s32 D_800C2F30;
extern s32 D_800C2F40;
extern s32 D_800C2F44;
/* Draws an icon sprite: queues its texture and tile state, then (unless flagged) builds its transform and a textured quad in the display list. */ void func_8006DD14(void *icon)
{
  struct 
  {
    s16 rotation[9];
    s32 x;
    s32 y;
    s32 z;
  } sp10;
  void *texData;
  s16 temp_a0_4;
  s32 spriteId;
  s32 temp_v1_29;
  void *temp_a1;
  void *temp_a1_2;
  void *temp_a1_3;
  void *temp_a1_4;
  void *temp_a1_5;
  void *temp_a1_6;
  void *temp_a1_7;
  void *temp_a1_8;
  void *temp_s1;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_5;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_20;
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_25;
  void *temp_v1_26;
  void *temp_v1_27;
  void *temp_v1_28;
  void *temp_v1_2;
  void *temp_v1_30;
  void *temp_v1_31;
  void *temp_v1_32;
  void *temp_v1_33;
  void *temp_v1_34;
  void *temp_v1_35;
  void *temp_v1_36;
  void *temp_v1_37;
  void *temp_v1_38;
  void *temp_v1_39;
  void *temp_v1_3;
  void *temp_v1_40;
  void *temp_v1_41;
  void *temp_v1_42;
  void *temp_v1_43;
  void *temp_v1_44;
  void *temp_v1_45;
  void *temp_v1_46;
  void *temp_v1_47;
  void *temp_v1_48;
  void *temp_v1_49;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  void *var_a1;
  s32 temp_a0;
  short temp_a0_2;
  s16 temp_a0_3;
  s16 temp_a1_10;
  s16 temp_a1_11;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 tileSize;
  s32 hasBorder;
  s32 texAddr;
  void *temp_a1_9;
  s32 **dl = &gfxCursor;
  hasBorder = 0;
  tileSize = 0x20;
  if (((u32) ((*((u16 *) (((char *) icon) + 0x1A))) - 0x22)) < 4U)
  {
    hasBorder = 1;
    temp_v1 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1 + 8;
    *((s32 *) (((char *) temp_v1) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v1) + 4)) = 0;
    temp_v1_2 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_2 + 8;
    *((s32 *) (((char *) temp_v1_2) + 0)) = 0xFCFFFFFF;
    *((s32 *) (((char *) temp_v1_2) + 4)) = 0xFFFCF279;
    temp_v1_3 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_3 + 8;
    *((s32 *) (((char *) temp_v1_3) + 0)) = 0xBA000E02;
    *((s32 *) (((char *) temp_v1_3) + 4)) = 0x8000;
    temp_v1_4 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_4 + 8;
    *((s32 *) (((char *) temp_v1_4) + 0)) = 0xFD500000;
    *((s32 *) (((char *) temp_v1_4) + 4)) = (s32) (*((s32 *) (((s8 *) (&D_800974E8)) + (((s16) (*((u16 *) (((char *) icon) + 0x1A)))) * 4))));
    temp_v1_5 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_5 + 8;
    *((s32 *) (((char *) temp_v1_5) + 0)) = 0xF5500000;
    *((s32 *) (((char *) temp_v1_5) + 4)) = 0x07080200;
    temp_v1_6 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_6 + 8;
    *((s32 *) (((char *) temp_v1_6) + 0)) = 0xE6000000;
    *((s32 *) (((char *) temp_v1_6) + 4)) = 0;
    temp_v1_7 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_7 + 8;
    *((s32 *) (((char *) temp_v1_7) + 0)) = 0xF3000000;
    *((s32 *) (((char *) temp_v1_7) + 4)) = 0x073FF200;
    temp_v0 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v0 + 8;
    *((s32 *) (((char *) temp_v0) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v0) + 4)) = 0;
    temp_v1_8 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_8 + 8;
    *((s32 *) (((char *) temp_v1_8) + 0)) = 0xF5400800;
    *((s32 *) (((char *) temp_v1_8) + 4)) = 0x80200;
    temp_v1_9 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_9 + 8;
    *((s32 *) (((char *) temp_v1_9) + 0)) = 0xF2000000;
    *((s32 *) (((char *) temp_v1_9) + 4)) = 0xFC0FC;
    temp_v1_10 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_10 + 8;
    *((s32 *) (((char *) temp_v1_10) + 0)) = 0xFD100000;
    *((s32 *) (((char *) temp_v1_10) + 4)) = (s32) (*((s32 *) (((s8 *) (&D_800974F8)) + (((s16) (*((u16 *) (((char *) icon) + 0x1A)))) * 4))));
    temp_v1_11 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_11 + 8;
    *((s32 *) (((char *) temp_v1_11) + 0)) = 0xE8000000;
    *((s32 *) (((char *) temp_v1_11) + 4)) = 0;
    temp_v1_12 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_12 + 8;
    *((s32 *) (((char *) temp_v1_12) + 0)) = 0xF5000100;
    *((s32 *) (((char *) temp_v1_12) + 4)) = 0x07000000;
    temp_v0_2 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v0_2 + 8;
    *((s32 *) (((char *) temp_v0_2) + 0)) = 0xE6000000;
    *((s32 *) (((char *) temp_v0_2) + 4)) = 0;
    temp_v1_13 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_13 + 8;
    *((s32 *) (((char *) temp_v1_13) + 0)) = 0xF0000000;
    *((s32 *) (((char *) temp_v1_13) + 4)) = 0x0703C000;
    temp_v0_3 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v0_3 + 8;
    *((s32 *) (((char *) temp_v0_3) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v0_3) + 4)) = 0;
    tileSize = 0x40;
  }
  else
  {
#define temp_a1 var_a1
#define temp_a1_2 var_a1
#define temp_a1_3 var_a1
#define temp_a1_4 var_a1
#define temp_a1_5 var_a1
#define temp_a1_6 var_a1
#define temp_a1_7 var_a1
#define temp_a1_8 var_a1
    spriteId = (s16) (*((u16 *) (((char *) icon) + 0x1A)));
 do { u32 sync_cmd; s32 **g; if (spriteId == 0x44) { g = &gfxCursor; temp_v1_15 = *g; *g = temp_v1_15 + 8; sync_cmd = 0xE7000000; *((s32 *) (((char *) temp_v1_15) + 0)) = sync_cmd; *((s32 *) (((char *) temp_v1_15) + 4)) = 0; temp_a1 = *g; *g = temp_a1 + 8; *((s32 *) (((char *) temp_a1) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); temp_v1_16 = *g; *g = temp_v1_16 + 8; *((s32 *) (((char *) temp_v1_16) + 0)) = 0xFD900000; *((s32 **) (((char *) temp_v1_16) + 4)) = &D_20638A0; temp_v1_19 = *g; goto block_6; } else if (spriteId == 0x45) { g = &gfxCursor; temp_v1_17 = *g; *g = temp_v1_17 + 8; sync_cmd = 0xE7000000; *((s32 *) (((char *) temp_v1_17) + 0)) = sync_cmd; *((s32 *) (((char *) temp_v1_17) + 4)) = 0; temp_a1_2 = *g; *g = temp_a1_2 + 8; *((s32 *) (((char *) temp_a1_2) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_2) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); temp_v1_18 = *g; *g = temp_v1_18 + 8; *((s32 *) (((char *) temp_v1_18) + 0)) = 0xFD900000; *((s32 **) (((char *) temp_v1_18) + 4)) = &D_20630A0; temp_v1_19 = *g;
block_6: *g = temp_v1_19 + 8; *((s32 *) (((char *) temp_v1_19) + 0)) = 0xF5900000; *((s32 *) (((char *) temp_v1_19) + 4)) = 0x07080200; temp_v1_20 = *g; *g = temp_v1_20 + 8; *((s32 *) (((char *) temp_v1_20) + 0)) = 0xE6000000; *((s32 *) (((char *) temp_v1_20) + 4)) = 0; temp_v1_21 = *g; *g = temp_v1_21 + 8; *((s32 *) (((char *) temp_v1_21) + 0)) = 0xF3000000; *((s32 *) (((char *) temp_v1_21) + 4)) = 0x073FF200; temp_v0_4 = *g; temp_v1_21 = temp_v0_4 + 8; *g = temp_v1_21; *((s32 *) (((char *) temp_v0_4) + 0)) = sync_cmd; *((s32 *) (((char *) temp_v0_4) + 4)) = 0; temp_v1_22 = *g; *g = temp_v1_22 + 8; *((s32 *) (((char *) temp_v1_22) + 0)) = 0xF5800800; *((s32 *) (((char *) temp_v1_22) + 4)) = 0x80200; temp_v1_23 = *g; *g = temp_v1_23 + 8; *((s32 *) (((char *) temp_v1_23) + 0)) = 0xF2000000; *((s32 *) (((char *) temp_v1_23) + 4)) = 0xFC0FC; tileSize = 0x40; } else {
#define gfxCursor (*(g = &gfxCursor))
 u32 small_sync = 0xE7000000; if (((s16) (*((u16 *) (((char *) icon) + 0x1A)))) == 0x47) {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            s32 **g_a1; g_a1 = &gfxCursor; temp_v1_24 = *g_a1; *g_a1 = temp_v1_24 + 8; *((s32 *) (((char *) temp_v1_24) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_24) + 4)) = 0; temp_a1_3 = *g_a1; *g_a1 = temp_a1_3 + 8; *((s32 *) (((char *) temp_a1_3) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_3) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); temp_v1_25 = *g_a1; *g_a1 = temp_v1_25 + 8; *((s32 *) (((char *) temp_v1_25) + 0)) = 0xFD900000; *((s32 **) (((char *) temp_v1_25) + 4)) = &D_20626A0; } else { if (((u32) ((*((u16 *) (((char *) icon) + 0x1A))) - 0x30)) < 0x10U) {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      s32 **g_a2; g_a2 = &gfxCursor; temp_v1_26 = *g_a2; *g_a2 = temp_v1_26 + 8; *((s32 *) (((char *) temp_v1_26) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_26) + 4)) = 0; temp_a1_4 = *g_a2; *g_a2 = temp_a1_4 + 8; *((s32 *) (((char *) temp_a1_4) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_4) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); var_a1 = *g_a2; *g_a2 = var_a1 + 8; *((s32 *) (((char *) var_a1) + 0)) = 0xFD900000; texAddr = ((s16) (*((u16 *) (((char *) icon) + 0x1A)))) << 9; texData = &D_20608C0; goto block_24; } small_sync = 0xE7000000; if (((u32) ((*((u16 *) (((char *) icon) + 0x1A))) - 0x40)) < 4U) {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              s32 **g_a3; g_a3 = &gfxCursor; temp_v1_27 = *g_a3; *g_a3 = ((s32 *) temp_v1_27) + 2; *((s32 *) (((char *) temp_v1_27) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_27) + 4)) = 0; temp_v1_28 = *g_a3; *g_a3 = ((s32 *) temp_v1_28) + 2; *((s32 *) (((char *) temp_v1_28) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_v1_28) + 4)) = -1; var_a1 = *g_a3; *g_a3 = ((s32 *) var_a1) + 2; *((s32 *) (((char *) var_a1) + 0)) = 0xFD900000; texAddr = ((s16) (*((u16 *) (((char *) icon) + 0x1A)))) << 9; texData = &D_205CCC0; goto block_24; } if (((u32) ((*((u16 *) (((char *) icon) + 0x1A))) - 0x26)) < 8U) { temp_v1_38 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_38 + 8; *((s32 *) (((char *) temp_v1_38) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_38) + 4)) = 0; temp_a1_8 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_a1_8 + 8; *((s32 *) (((char *) temp_a1_8) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_8) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); var_a1 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = var_a1 + 8; *((s32 *) (((char *) var_a1) + 0)) = 0xFD900000; texAddr = ((s16) (*((u16 *) (((char *) icon) + 0x1A)))) << 9; texData = &D_2060CC0; goto block_24; } { temp_v1_29 = (s16) (*((u16 *) (((char *) icon) + 0x1A))); if (temp_v1_29 == 0x2E) { temp_v1_30 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_30 + 8; small_sync = 0xE7000000; *((s32 *) (((char *) temp_v1_30) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_30) + 4)) = 0; temp_a1_5 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_a1_5 + 8; *((s32 *) (((char *) temp_a1_5) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_5) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); temp_v1_31 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_31 + 8; *((s32 *) (((char *) temp_v1_31) + 0)) = 0xFD900000; *((s32 **) (((char *) temp_v1_31) + 4)) = &D_20656C0; } else if (temp_v1_29 == 0x2F) { temp_v1_32 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_32 + 8; small_sync = 0xE7000000; *((s32 *) (((char *) temp_v1_32) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_32) + 4)) = 0; temp_a1_6 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_a1_6 + 8; *((s32 *) (((char *) temp_a1_6) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_6) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); temp_v1_33 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_33 + 8; *((s32 *) (((char *) temp_v1_33) + 0)) = 0xFD900000; *((s32 **) (((char *) temp_v1_33) + 4)) = &D_20654C0; } else { small_sync = 0xE7000000; if (((s16) (*((u16 *) (((char *) icon) + 0x1A)))) == 0x46) { temp_v1_34 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_34 + 8; *((s32 *) (((char *) temp_v1_34) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_34) + 4)) = 0; temp_a1_7 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_a1_7 + 8; *((s32 *) (((char *) temp_a1_7) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_a1_7) + 4)) = (s32) (((((*((u8 *) (((char *) icon) + 0x14))) << 0x18) | ((*((u8 *) (((char *) icon) + 0x15))) << 0x10)) | ((*((u8 *) (((char *) icon) + 0x16))) << 8)) | (*((u8 *) (((char *) icon) + 0x17)))); temp_v1_35 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_35 + 8; *((s32 *) (((char *) temp_v1_35) + 0)) = 0xFD900000; *((s32 **) (((char *) temp_v1_35) + 4)) = &D_20787C0; } else { temp_v1_36 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_36 + 8; *((s32 *) (((char *) temp_v1_36) + 0)) = small_sync; *((s32 *) (((char *) temp_v1_36) + 4)) = 0; temp_v1_37 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_37 + 8; *((s32 *) (((char *) temp_v1_37) + 0)) = 0xFA000000; *((s32 *) (((char *) temp_v1_37) + 4)) = 0x191919A0; var_a1 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = var_a1 + 8; *((s32 *) (((char *) var_a1) + 0)) = 0xFD900000; texAddr = ((s16) (*((u16 *) (((char *) icon) + 0x1A)))) << 9; texData = &D_2089BF0; goto block_24; } } } goto block_small_texture; block_24: texAddr = (s32) (texAddr + texData); *((s32 *) (((char *) var_a1) + 4)) = texAddr; }
#undef gfxCursor
#define gfxCursor (*g)
 block_small_texture: temp_v1_39 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_39 + 8; *((s32 *) (((char *) temp_v1_39) + 0)) = 0xF5900000; *((s32 *) (((char *) temp_v1_39) + 4)) = 0x07080200; temp_v1_40 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_40 + 8; *((s32 *) (((char *) temp_v1_40) + 0)) = 0xE6000000; *((s32 *) (((char *) temp_v1_40) + 4)) = 0; temp_v1_41 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_41 + 8; *((s32 *) (((char *) temp_v1_41) + 0)) = 0xF3000000; *((s32 *) (((char *) temp_v1_41) + 4)) = 0x070FF400; temp_v0_5 = *((s32 **) (((char *) (&gfxCursor)) + 0)); temp_v1_41 = temp_v0_5 + 8; *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_41; *((s32 *) (((char *) temp_v0_5) + 0)) = small_sync; *((s32 *) (((char *) temp_v0_5) + 4)) = 0; temp_v1_42 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_42 + 8; *((s32 *) (((char *) temp_v1_42) + 0)) = 0xF5800400; *((s32 *) (((char *) temp_v1_42) + 4)) = 0x80200; temp_v1_43 = *((s32 **) (((char *) (&gfxCursor)) + 0)); *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_43 + 8; *((s32 *) (((char *) temp_v1_43) + 0)) = 0xF2000000; *((s32 *) (((char *) temp_v1_43) + 4)) = 0x7C07C; } } while (0);
  }
#undef gfxCursor
  if ((*((u8 *) (((char *) icon) + 0x18))) == 0)
  {
    buildRotationMatrix(icon + 8, &sp10);
    sp10.x = *((s16 *) (((char *) icon) + 0));
    sp10.y = *((s16 *) (((char *) icon) + 2));
    sp10.z = (*((s16 *) (((char *) icon) + 4))) - 5;
    temp_a1_9 = *((s32 **) (((char *) renderState) + 0x11308));
    D_800C2F20 = temp_a1_9;
    *((s32 **) (((char *) renderState) + 0x11308)) = (void *) (((u8 *) (*((s32 **) (((char *) renderState) + 0x11308)))) + 0x40);
    buildObjectMatrix(&sp10, temp_a1_9);
    temp_s1 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_s1 + 8;
    *((s32 *) (((char *) temp_s1) + 0)) = 0x01040040;
    temp_s0 = osVirtualToPhysical((s32) D_800C2F20);
    *((s32 *) (((char *) temp_s1) + 4)) = (s32) ((temp_s0 - osVirtualToPhysical(*((s32 *) (((char *) (&gfxCursor)) + 0x1C)))) + 0x01000000);
    temp_a0 = *((s32 *) (((char *) renderState) + 0x1130C));
    D_800C2F40 = temp_a0;
    *((s32 *) (((char *) renderState) + 0x1130C)) = (s32) ((*((s32 *) (((char *) renderState) + 0x1130C))) + 0x40);
    temp_s0_2 = osVirtualToPhysical(temp_a0);
    D_800C2F44 = (temp_s0_2 - osVirtualToPhysical(*((s32 *) (((char *) (&gfxCursor)) + 0x1C)))) + 0x01000000;
    temp_a1_10 = ((s16) (*((u16 *) (((char *) icon) + 0x10)))) / 2;
    temp_a0_2 = ((s16) (*((u16 *) (((char *) icon) + 0x12)))) / 2;
    {
      s16 *vtx = (s16 *) D_800C2F40;
      temp_a1_11 = -temp_a1_10;
      vtx[0] = temp_a1_11;
      temp_a0_3 = -temp_a0_2;
      vtx[1] = temp_a0_3;
      vtx[2] = 0;
      vtx[3] = 0;
      vtx[4] = 0;
      vtx[5] = 0;
      *((u8 *) (((char *) vtx) + 0xC)) = 0xFF;
    }
    *((u8 *) (((char *) D_800C2F40) + 0xD)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0xE)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0xF)) = 0xFF;
    *((s16 *) (((char *) D_800C2F40) + 0x10)) = (s16) temp_a1_10;
    *((s16 *) (((char *) D_800C2F40) + 0x12)) = (s16) temp_a0_3;
    *((s16 *) (((char *) D_800C2F40) + 0x14)) = 0;
    *((s16 *) (((char *) D_800C2F40) + 0x16)) = 0;
    temp_a0_4 = tileSize << 6;
    *((s16 *) (((char *) D_800C2F40) + 0x18)) = temp_a0_4;
    *((s16 *) (((char *) D_800C2F40) + 0x1A)) = 0;
    *((u8 *) (((char *) D_800C2F40) + 0x1C)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x1D)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x1E)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x1F)) = 0xFF;
    *((s16 *) (((char *) D_800C2F40) + 0x20)) = (s16) temp_a1_10;
    *((s16 *) (((char *) D_800C2F40) + 0x22)) = (s16) temp_a0_2;
    *((s16 *) (((char *) D_800C2F40) + 0x24)) = 0;
    *((s16 *) (((char *) D_800C2F40) + 0x26)) = 0;
    *((s16 *) (((char *) D_800C2F40) + 0x28)) = temp_a0_4;
    *((s16 *) (((char *) D_800C2F40) + 0x2A)) = temp_a0_4;
    *((u8 *) (((char *) D_800C2F40) + 0x2C)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x2D)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x2E)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x2F)) = 0xFF;
    *((s16 *) (((char *) D_800C2F40) + 0x30)) = (s16) temp_a1_11;
    *((s16 *) (((char *) D_800C2F40) + 0x32)) = (s16) temp_a0_2;
    *((s16 *) (((char *) D_800C2F40) + 0x34)) = 0;
    *((s16 *) (((char *) D_800C2F40) + 0x36)) = 0;
    *((s16 *) (((char *) D_800C2F40) + 0x38)) = 0;
    *((s16 *) (((char *) D_800C2F40) + 0x3A)) = temp_a0_4;
    *((u8 *) (((char *) D_800C2F40) + 0x3C)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x3D)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x3E)) = 0xFF;
    *((u8 *) (((char *) D_800C2F40) + 0x3F)) = 0xFF;
    temp_v1_44 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_44 + 8;
    *((s32 *) (((char *) temp_v1_44) + 0)) = 0x0400103F;
    *((s32 *) (((char *) temp_v1_44) + 4)) = (s32) D_800C2F44;
    temp_v1_45 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_45 + 8;
    *((s32 *) (((char *) temp_v1_45) + 0)) = 0xB1000204;
    *((s32 *) (((char *) temp_v1_45) + 4)) = 0x406;
    temp_v1_46 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_46 + 8;
    *((s32 *) (((char *) temp_v1_46) + 0)) = 0xBD000000;
    *((s32 *) (((char *) temp_v1_46) + 4)) = 0;
  }
  else
  {
    *((s32 *) (((char *) (&D_800C2F30)) + 0)) = (s32) (*((s16 *) (((char *) icon) + 0)));
    *((s32 *) (((char *) (&D_800C2F30)) + 4)) = (s32) (*((s16 *) (((char *) icon) + 2)));
    *((s32 *) (((char *) (&D_800C2F30)) + 8)) = (s32) ((*((s16 *) (((char *) icon) + 4))) - 5);
    drawRotatedSpriteQuad(&D_800C2F30, (s16) (*((u16 *) (((char *) icon) + 0x10))), 0x20, 0x20);
  }
  if ((hasBorder & 0xFF) == 1)
  {
    temp_v1_47 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_47 + 8;
    *((s32 *) (((char *) temp_v1_47) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v1_47) + 4)) = 0;
    temp_v1_48 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_48 + 8;
    *((s32 *) (((char *) temp_v1_48) + 0)) = 0xFCFFB3FF;
    *((s32 *) (((char *) temp_v1_48) + 4)) = 0xFF65FEFF;
    temp_v1_49 = *((s32 **) (((char *) (&gfxCursor)) + 0));
    *((s32 **) (((char *) (&gfxCursor)) + 0)) = temp_v1_49 + 8;
    *((s32 *) (((char *) temp_v1_49) + 0)) = 0xBA000E02;
    *((s32 *) (((char *) temp_v1_49) + 4)) = 0;
  }
}

