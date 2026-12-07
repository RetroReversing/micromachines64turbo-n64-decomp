#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef union
{
  struct
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;

extern Gfx *gfxCursor;

#define EMIT(g, a, b) do { Gfx *_g = *g; *g = _g + 1; _g->words.w0 = (a); _g->words.w1 = (b); } while (0)

/* Appends an RDP display list that covers a width x height area with 16x16 texture-rectangle tiles, bracketed by setup and teardown command blocks. Coordinates are 10.2 fixed point (value * 4). useAltColor selects the alternate primitive colour. */
void func_8002B7C4(u32 width, u32 height, s32 originX, s32 originY, s32 texAddr, u8 useAltColor)
{
  Gfx **__repair_entry_base;
    Gfx **base;
    u32 x;
    u32 y;
    u32 nextY;
    u32 nextYCoord;
    volatile int pad[2];
    u32 yCoordLo;

    {
        base = &gfxCursor;
        EMIT(base, 0xE7000000, 0);
        EMIT(base, 0xBA001402, 0);
        EMIT(base, 0xBA000602, 0);
        EMIT(base, 0xBA001301, 0);
        EMIT(base, 0xBA000C02, 0x2000);
        EMIT(base, 0xBA000E02, 0);
        EMIT(base, 0xB6000000, -1);
        EMIT(base, 0xB7000000, 4);

        if (useAltColor != 0)
        {
            EMIT(base, 0xB900031D, 0x504240);
        }
        else
        {
            Gfx **g2 = &gfxCursor;
            EMIT(g2, 0xB900031D, 0x552048);
        }
        {
            Gfx **g2 = &gfxCursor;
            EMIT(g2, 0xFCFFFFFF, 0xFFFCF279);
            EMIT(g2, 0xBB000001, 0);
        }
    }

    for (x = 0; x < width; x += 0x10)
    {
        y = 0;
        __repair_entry_base = &gfxCursor;
        if (height != 0)
        {
            do
            {
                do { do { EMIT(__repair_entry_base, ((width - 1) & 0xFFF) | 0xFD100000, texAddr); } while (0); } while (0);
                EMIT(__repair_entry_base, 0xF5100A00, 0x07010040);
                EMIT(__repair_entry_base, 0xE6000000, 0);
                EMIT(__repair_entry_base, ((((x * 4) & 0xFFF) << 12) | 0xF4000000) | (yCoordLo = (y * 4) & 0xFFF),
                     (nextY = y + 0x10, nextYCoord = (nextY * 4) & 0xFFF, ((((((x + 0x10) * 4) & 0xFFF) << 12)) | 0x07000000) | nextYCoord));
                EMIT(__repair_entry_base, 0xE7000000, 0);
                EMIT(__repair_entry_base, 0xF5100A00, 0x10040);
                EMIT(__repair_entry_base, ((((x * 4) & 0xFFF) << 12) | 0xF2000000) | yCoordLo,
                     (((((x + 0x10) * 4) & 0xFFF) << 12)) | nextYCoord);
                EMIT(__repair_entry_base, 0xE4000000 | ((((originX + x + 0x10) * 4) & 0xFFF) << 12) | (((originY + y + 0x10) * 4) & 0xFFF),
                     ((((originX + x) * 4) & 0xFFF) << 12) | (((originY + y) * 4) & 0xFFF));
                EMIT(__repair_entry_base, 0xB4000000, 0);
                EMIT(__repair_entry_base, 0xB3000000, 0x04000400);
                EMIT(__repair_entry_base, 0xC0000000, 0);
                y = nextY;
            } while (y < height);
        }
    }

    {
        Gfx **base = &gfxCursor;
        EMIT(base, 0xE7000000, 0);
        EMIT(base, 0xB900031D, 0x552078);
        EMIT(base, 0xBA001301, 0x80000);
    }
}
