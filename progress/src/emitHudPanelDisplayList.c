s32 osVirtualToPhysical(void *);
extern char hudPanelTexture[];
extern void *gfxCursor;
extern void *renderState;
extern char D_80246824[];
extern char D_80246826[];
extern char D_80246828[];
extern char D_8024682A[];
typedef struct 
{
  unsigned int w0;
  unsigned int w1;
} M2CCommandPair;
inline static int inline_fn(u16 arg0, s32 arg1)
{
  return arg0 + arg1;
}

/* Emits the RDP setup commands for the HUD panel, then a vertex strip for each panel entry and the textured rows that fill the panel height. */ void emitHudPanelDisplayList(void)
{
  s32 insetX;
  s32 insetY;
  s16 temp_a0;
  s16 panelY;
  s16 temp_v0_3;
  s32 panelX;
  u16 panelW;
  u16 temp_v1_19_1_1;
  s16 temp_v1_20;
  s16 var_a3_2;
  s16 remainingHeight;
  s16 stripHeight;
  s32 temp_a1_3;
  s32 temp_a1_4;
  s32 tableOffset;
  u8 temp_v1_21;
  s32 panelIndex;
  s32 rowAddr;
  s16 leftX;
  s32 var_v0;
  s32 var_v1;
  u8 panelType;
  void *temp_a1_2;
  void *temp_a2_2;
  void *vtxBuf;
  void *temp_v0;
  void *vtxPtr;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  int late_zero; s32 t0_bits, t0_word;
  temp_v1 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1) + 4)) = 0;
  temp_v1_2 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_2) + 4)) = -1;
  temp_v1_3 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0x205;
  temp_v1_4 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xFA000000;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0x28282864;
  temp_v1_5 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBB000001;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0x80008000;
  temp_v1_6 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_6) + 4)) = 0x5049D8;
  temp_v1_7 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((char *) temp_v1_7) + 4)) = 0xFF65FEFF;
  temp_v1_8 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0xBA000C02;
  *((s32 *) (((char *) temp_v1_8) + 4)) = 0x2000;
  temp_v1_9 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0;
  temp_v1_10 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xFD900000;
  *((s32 **) (((char *) temp_v1_10) + 4)) = hudPanelTexture;
  temp_v1_11 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xF5900000;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0x07080200;
  temp_v1_12 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_12) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v1_12) + 4)) = 0;
  temp_v1_13 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_13) + 0)) = 0xF3000000;
  *((s32 *) (((char *) temp_v1_13) + 4)) = 0x070FF400;
  temp_v0 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v0) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0) + 4)) = 0;
  temp_v1_14 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_14) + 0)) = 0xF5800400;
  *((s32 *) (((char *) temp_v1_14) + 4)) = 0x80200;
  temp_v1_15 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((char *) temp_v1_15) + 0)) = 0xF2000000;
  *((s32 *) (((char *) temp_v1_15) + 4)) = 0x7C07C;
  do
  {
    remainingHeight = 0x4C;
  }
  while (0);
  vtxBuf = *((s32 **) (((char *) renderState) + 0x1130C));
  *((s32 **) (((char *) renderState) + 0x1130C)) = (void *) (vtxBuf + 0x4C0);
  do
  {
    panelIndex = 0;
  }
  while (0);
  do
  {
    var_v1 = panelIndex << 0x10;
    tableOffset = var_v1 >> 0xD;
    panelX = *((u16 *) (D_80246824 + tableOffset));
    panelY = inline_fn(*((u16 *) (D_80246826 + tableOffset)), 2);
    panelW = *((u16 *) (D_80246828 + tableOffset));
    panelType = *(D_8024682A + tableOffset);
    switch (panelType)
    {
      case 0:
        insetX = 8;
        insetY = 8;
        break;

      case 1:
        insetX = 0x10;
        insetY = 0x10;
        break;

      case 2:
        insetX = 0x18;
        insetY = 0x18;
        break;

      case 3:
        insetX = 0x20;
        insetY = 0x20;
        break;

    }

    var_v0 = panelIndex << 0x10;
    vtxPtr = (void *) ((var_v0 >> 0xA) + (s32)vtxBuf);
    leftX = panelX - insetX;
    *((s16 *) (((char *) vtxPtr) + 0)) = leftX;
    *((s16 *) (((char *) vtxPtr) + 2)) = panelY;
    temp_a0 = panelW - insetY;
    *((s16 *) (((char *) vtxPtr) + 4)) = temp_a0;
    *((s16 *) (((char *) vtxPtr) + 6)) = 0;
    *((s16 *) (((char *) vtxPtr) + 8)) = -0x20;
    *((s16 *) (((char *) vtxPtr) + 0xA)) = -0x20;
    *((s8 *) (((char *) vtxPtr) + 0xC)) = 0;
    *((s8 *) (((char *) vtxPtr) + 0xD)) = 0x7F;
    *((s8 *) (((char *) vtxPtr) + 0xE)) = 0;
    *((u8 *) (((char *) vtxPtr) + 0xF)) = 0xFF;
    *((s16 *) (((char *) vtxPtr) + 0x10)) = inline_fn(panelX, insetX);
    *((s16 *) (((char *) vtxPtr) + 0x12)) = panelY;
    *((s16 *) (((char *) vtxPtr) + 0x14)) = temp_a0;
    *((s16 *) (((char *) vtxPtr) + 0x16)) = 0;
    *((s16 *) (((char *) vtxPtr) + 0x18)) = 0x7E0;
    *((s16 *) (((char *) vtxPtr) + 0x1A)) = -0x20;
    *((s8 *) (((char *) vtxPtr) + 0x1C)) = 0;
    *((s8 *) (((char *) vtxPtr) + 0x1D)) = 0x7F;
    *((s8 *) (((char *) vtxPtr) + 0x1E)) = 0;
    *((u8 *) (((char *) vtxPtr) + 0x1F)) = 0xFF;
    *((s16 *) (((char *) vtxPtr) + 0x20)) = inline_fn(panelX, insetX);
    *((s16 *) (((char *) vtxPtr) + 0x22)) = panelY;
    temp_v1_19_1_1 = inline_fn(panelW, insetY);
    *((s16 *) (((char *) vtxPtr) + 0x24)) = temp_v1_19_1_1;
    *((s16 *) (((char *) vtxPtr) + 0x26)) = 0;
    *((s16 *) (((char *) vtxPtr) + 0x28)) = 0x7E0;
    *((s16 *) (((char *) vtxPtr) + 0x2A)) = 0x7E0;
    *((s8 *) (((char *) vtxPtr) + 0x2C)) = 0;
    *((s8 *) (((char *) vtxPtr) + 0x2D)) = 0x7F;
    *((s8 *) (((char *) vtxPtr) + 0x2E)) = 0;
    *((u8 *) (((char *) vtxPtr) + 0x2F)) = 0xFF;
    *((s16 *) (((char *) vtxPtr) + 0x30)) = leftX;
    *((s16 *) (((char *) vtxPtr) + 0x32)) = panelY;
    *((s16 *) (((char *) vtxPtr) + 0x34)) = temp_v1_19_1_1;
    *((s16 *) (((char *) vtxPtr) + 0x36)) = 0;
    *((s16 *) (((char *) vtxPtr) + 0x38)) = -0x20;
    *((s16 *) (((char *) vtxPtr) + 0x3A)) = 0x7E0;
    *((s8 *) (((char *) vtxPtr) + 0x3C)) = 0;
    *((s8 *) (((char *) vtxPtr) + 0x3D)) = 0x7F;
    *((s8 *) (((char *) vtxPtr) + 0x3E)) = 0;
    *((u8 *) (((char *) vtxPtr) + 0x3F)) = 0xFF;
    panelIndex += 1;
    var_v1 = panelIndex << 0x10;
  }
  while ((panelIndex & 0xFFFF) != 0x13);
  rowAddr = osVirtualToPhysical(vtxBuf);
  rowAddr = (rowAddr - osVirtualToPhysical(renderState)) + 0x01000000;
  if ((remainingHeight << 0x10) > 0)
  {
    do
    {
      do
      {
        stripHeight = remainingHeight; remainingHeight = stripHeight;
      }
      while (0);
      if (remainingHeight >= 0x20)
      {
        stripHeight = 0x20;
      }
      {
        void **cursor = &gfxCursor;
        temp_a1_2 = *cursor;
        *cursor = (M2CCommandPair *)temp_a1_2 + 1;
        t0_word = ({
          s32 raw = (s32)((u32)stripHeight << 16);
          if (stripHeight & 1)
            t0_bits = raw;
          else
            t0_bits = raw;
          raw >> 16;
        });
      }
      *((s32 *) (((char *) temp_a1_2) + 0)) = (s32) ((((t0_word << 0xA) | ((t0_word * 0x10) - 1)) & 0xFFFF) | 0x04000000);
      *((s32 *) (((char *) temp_a1_2) + 4)) = rowAddr;
      do
      {
        var_a3_2 = 0; late_zero = 0;
        if (t0_word > late_zero)
        {
          do
          {
            temp_a2_2 = (*((M2CCommandPair **) (&gfxCursor)))++; temp_a1_3 = ((var_a3_2 * 2) & 0xFF) << 0x10; temp_a1_3 |= 0;
            *((s32 *) (((char *) temp_a2_2) + 0)) = (s32) (((temp_a1_3 | (((var_a3_2 + 1) << 9) & 0xFE00)) | (temp_v1_21 = (var_a3_2 + 2) * 2)) | 0xB1000000); temp_a1_4 = (temp_a1_3 | (temp_v1_21 << 8)) | (((var_a3_2 + 3) * 2) & 0xFF); temp_v0_3 = var_a3_2 + 4; var_a3_2 = temp_v0_3;
            *((s32 *) (((char *) temp_a2_2) + 4)) = temp_a1_4;
          }
          while (temp_v0_3 < (t0_bits >> 16));
        }
      }
      while (0);
      temp_v1_20 = remainingHeight - stripHeight;
      remainingHeight = temp_v1_20;
      rowAddr += ((s32) (stripHeight << 0x10)) >> 0xC;
    }
    while ((temp_v1_20 << 0x10) > 0);
  }
}

