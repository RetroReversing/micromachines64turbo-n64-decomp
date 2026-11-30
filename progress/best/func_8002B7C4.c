typedef union
{
  struct
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;

extern Gfx *D_800AD1E4;

#define EMIT(g, a, b) do { Gfx *_g = *g; *g = _g + 1; _g->words.w0 = (a); _g->words.w1 = (b); } while (0)

void func_8002B7C4(u32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5)
{
  Gfx **__repair_entry_base;
    Gfx **base;
    u32 s;
    u32 t;
    u32 a2;
    u32 a1;
    volatile int pad[2];
    u32 temp;

    {
        base = &D_800AD1E4;
        { Gfx **__fence_base; do { __fence_base = base; } while (0); EMIT(__fence_base, 0xE7000000, 0); }
        EMIT(base, 0xBA001402, 0);
        EMIT(base, 0xBA000602, 0);
        EMIT(base, 0xBA001301, 0);
        EMIT(base, 0xBA000C02, 0x2000);
        EMIT(base, 0xBA000E02, 0);
        EMIT(base, 0xB6000000, -1);
        EMIT(base, 0xB7000000, 4);

        if (arg5 != 0)
        {
            Gfx **g2 = &D_800AD1E4;
            EMIT(g2, 0xB900031D, 0x504240);
        }
        else
        {
            Gfx **g2 = &D_800AD1E4;
            EMIT(g2, 0xB900031D, 0x552048);
        }
        {
            Gfx **g2 = &D_800AD1E4;
            EMIT(g2, 0xFCFFFFFF, 0xFFFCF279);
            EMIT(g2, 0xBB000001, 0);
        }
    }

    for (s = 0; s < arg0; s += 0x10)
    {
        t = 0;
        if (arg1 != 0)
        {
            base = &D_800AD1E4;
            __repair_entry_base = base;
            do
            {
                do { do { EMIT(__repair_entry_base, ((arg0 - 1) & 0xFFF) | 0xFD100000, arg4); } while (0); } while (0);
                EMIT(__repair_entry_base, 0xF5100A00, 0x07010040);
                EMIT(__repair_entry_base, 0xE6000000, 0);
                a2 = t + 0x10;
                a1 = (a2 * 4) & 0xFFF;
                EMIT(__repair_entry_base, ((((s * 4) & 0xFFF) << 12) | 0xF4000000) | (temp = (t * 4) & 0xFFF),
                     ((((((s + 0x10) * 4) & 0xFFF) << 12)) | 0x07000000) | a1);
                EMIT(__repair_entry_base, 0xE7000000, 0);
                EMIT(__repair_entry_base, 0xF5100A00, 0x10040);
                EMIT(__repair_entry_base, ((((s * 4) & 0xFFF) << 12) | 0xF2000000) | temp,
                     (((((s + 0x10) * 4) & 0xFFF) << 12)) | a1);
                EMIT(__repair_entry_base, 0xE4000000 | ((((arg2 + s + 0x10) * 4) & 0xFFF) << 12) | (((arg3 + t + 0x10) * 4) & 0xFFF),
                     ((((arg2 + s) * 4) & 0xFFF) << 12) | (((arg3 + t) * 4) & 0xFFF));
                EMIT(__repair_entry_base, 0xB4000000, 0);
                EMIT(__repair_entry_base, 0xB3000000, 0x04000400);
                EMIT(__repair_entry_base, 0xC0000000, 0);
                t = a2;
            } while (t < arg1);
        }
    }

    {
        Gfx **base = &D_800AD1E4;
        EMIT(base, 0xE7000000, 0);
        EMIT(base, 0xB900031D, 0x552078);
        EMIT(base, 0xBA001301, 0x80000);
    }
}
