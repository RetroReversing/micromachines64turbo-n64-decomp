typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx;
extern Gfx *gfxCursor;
extern u8 D_000975D0[];
extern u8 D_00071EB0[];
extern u8 cameraState[];
void emitSegmentTableGfx(void);
void appendRdpInitCommands(Gfx **);
void setupSceneCamera(void *);
#define W(a, b) { Gfx **_p = &gfxCursor; Gfx *_g = (*_p)++; ((u32 *)_g)[0] = (a); ((u32 *)_g)[1] = (u32)(b); }

/* Emits the per-frame scene init commands: resets RDP state, sets the segment table and scene camera, then the final mode settings. */ void emitSceneInitDl(void) {
    W(0xE7000000, 0);
    W(0xB4000000, D_000975D0);
    W(0xAF0007FF, D_00071EB0);
    emitSegmentTableGfx();
    appendRdpInitCommands(&gfxCursor);
    setupSceneCamera(cameraState);
    W(0xE7000000, 0);
    W(0xB6000000, -1);
    W(0xB7000000, 0x205);
    W(0xB900031D, 0x00504240);
    W(0xE7000000, 0);
}
