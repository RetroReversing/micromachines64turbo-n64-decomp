typedef struct {
    u32 w0;
    u32 w1;
} GfxW;
extern GfxW *gfxCursor[];

#define TXL2W(w) (1 > ((w) * 2 / 8) ? 1 : ((w) * 2 / 8))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

/* Emits the RDP commands that load a texture into TMEM: set image, load block, set tile and tile size. */
void emitTextureLoadTileDl(u32 texAddr, u16 tmemAddr, u16 loadTile, u16 sizeTile, u8 texWidth, u8 texHeight) {
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xFD100000;
        _g->w1 = texAddr & 0x1FFFFFFF;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = (tmemAddr & 0x1FF) | 0xF5100000;
        _g->w1 = ((loadTile & 7) << 24) | 0x80200;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xE6000000;
        _g->w1 = 0;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xF3000000;
        _g->w1 = ((loadTile & 7) << 24) | ((MIN(texWidth * texHeight - 1, 0x7FF) & 0xFFF) << 12)
              | ((((1 << 11) + TXL2W(texWidth) - 1) / TXL2W(texWidth)) & 0xFFF);
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xF5100000 | ((texWidth >> 2) << 9) | (tmemAddr & 0x1FF);
        _g->w1 = ((sizeTile & 7) << 24) | 0x80200;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xF2000000;
        _g->w1 = ((sizeTile & 7) << 24) | ((((texWidth - 1) << 2) & 0xFFF) << 12) | (((texHeight - 1) << 2) & 0xFFF);
    }
}
