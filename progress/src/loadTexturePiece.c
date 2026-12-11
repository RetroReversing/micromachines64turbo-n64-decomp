typedef struct {
    u32 w0;
    u32 w1;
} GfxW;
extern GfxW *gfxCursor[];

#define TXL2W4(w) (1 > ((w) / 16) ? 1 : ((w) / 16))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

/* Emits the RDP commands that load one texture piece into TMEM through a load-block tile: sync, set image, load block, then set tile size. */
void loadTexturePiece(u32 texAddr, u16 tmemAddr, u16 loadTile, u8 texWidth, u8 texHeight) {
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xFD900000;
        _g->w1 = texAddr & 0x1FFFFFFF;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = (tmemAddr & 0x1FF) | 0xF5900000;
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
        _g->w1 = ((loadTile & 7) << 24) | ((MIN(((texWidth * texHeight + 3) >> 2) - 1, 0x7FF) & 0xFFF) << 12)
              | ((((1 << 11) + TXL2W4(texWidth) - 1) / TXL2W4(texWidth)) & 0xFFF);
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xE8000000;
        _g->w1 = 0;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xF5800000 | ((texWidth >> 4) << 9) | (tmemAddr & 0x1FF);
        _g->w1 = ((loadTile & 7) << 24) | 0x80200;
    }
    {
        GfxW *_g = gfxCursor[0]++;
        _g->w0 = 0xF2000000;
        _g->w1 = ((loadTile & 7) << 24) | ((((texWidth - 1) << 2) & 0xFFF) << 12) | (((texHeight - 1) << 2) & 0xFFF);
    }
}
