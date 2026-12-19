#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osVirtualToPhysical(s32);
void buildSpriteVertexBlock(s32, u8 *, s16, s32, s32, u8 *);
extern M2C_UNK trackTileTextures;
extern M2C_UNK D_2072380;
extern s32 gRaceObjectCount;
extern void *gfxCursor;
extern void *renderState;
extern u8 racerMarkerRgba;
typedef struct { u16 f0; u8 pad[622]; } Slot_8020827E;
extern Slot_8020827E racerRecords[];
extern u16 racerTrackX[];
extern u16 racerTrackY[];
extern u8 gRacerActiveFlags[];
extern u8 gRacerTileCounts[];

/* Appends the track-tile display-list commands for each active racer whose track position falls inside the clip band. */ /* Draws track tiles for visible players and sets up their render data. */ void drawRaceTrackTilemap(s16 clipTop, s16 clipBottom) {
    struct {
        u16 f18;
        u16 f1A;
        s16 f1C;
    } __repair_frame;
    s16 trackY;
    s32 playerDataOffset;
    u8 tileIndex;
    s32 physFramebufferAddress;
    s32 displayListFramebufferAddress;
    s32 framebufferAddress;
    s32 recordOffsetAgain;
    s32 playerIndex;
    s32 var_v1;
    u32 rawTileCount;
    void *tilePaletteCommand;
    void *cmdA;
    void *cmdB;
    void *cmdC;
    void *cmd0;
    void *cmd9;
    void *cmd10;
    void *cmd11;
    void *cmd12;
    void *cmd13;
    void *cmd14;
    void *cmd15;
    void *cmd16;
    void *cmd17;
    void *cmd18;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;

    cmd0 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd0 + 8;
    M2C_FIELD(cmd0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd0, s32 *, 4) = 0;
    cmd1 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd1 + 8;
    M2C_FIELD(cmd1, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(cmd1, s32 *, 4) = 0xFFFCF279;
    cmd2 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(cmd2, s32 *, 4) = 0x8000;
    cmd3 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xBB000001;
    M2C_FIELD(cmd3, s32 *, 4) = 0x80008000;
    cmd4 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd4 + 8;
    M2C_FIELD(cmd4, s32 *, 0) = 0xFD100000;
    M2C_FIELD(cmd4, M2C_UNK **, 4) = &D_2072380;
    cmd5 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd5 + 8;
    M2C_FIELD(cmd5, s32 *, 0) = 0xE8000000;
    M2C_FIELD(cmd5, s32 *, 4) = 0;
    cmd6 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd6 + 8;
    M2C_FIELD(cmd6, s32 *, 0) = 0xF5000100;
    M2C_FIELD(cmd6, s32 *, 4) = 0x07000000;
    cmd7 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd7 + 8;
    M2C_FIELD(cmd7, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmd7, s32 *, 4) = 0;
    cmd8 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd8 + 8;
    M2C_FIELD(cmd8, s32 *, 0) = 0xF0000000;
    M2C_FIELD(cmd8, s32 *, 4) = 0x0703C000;
    cmdA = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdA + 8;
    M2C_FIELD(cmdA, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdA, s32 *, 4) = 0;
    cmdB = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdB + 8;
    M2C_FIELD(cmdB, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdB, s32 *, 4) = 0;
    playerIndex = 0;
    if (gRaceObjectCount > 0) {
        do {
            playerDataOffset = (playerIndex & 0xFF) * 0x270;
            if (gRacerActiveFlags[playerDataOffset] == 1) {
                tileIndex = gRacerTileCounts[playerDataOffset];
                rawTileCount = tileIndex & 0xFF;
                if (((rawTileCount == 0) | (rawTileCount >= 9U)) != 0) {
                    tileIndex = 8;
                }
                recordOffsetAgain = (playerIndex & 0xFF) * 0x270;
                tileIndex = tileIndex - 1;
                __repair_frame.f18 = racerRecords[playerIndex & 0xFF].f0;
                __repair_frame.f1A = *(u16 *)((s8 *)racerTrackX + recordOffsetAgain);
                trackY = (s16)(*(u16 *)((s8 *)racerTrackY + recordOffsetAgain) - 0x64);
                __repair_frame.f1C = trackY;
                if (trackY < clipTop) {
                    if (trackY >= clipBottom) {
                        tilePaletteCommand = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = tilePaletteCommand + 8;
                        M2C_FIELD(tilePaletteCommand, s32 *, 0) = 0xFD500000;
                        M2C_FIELD(tilePaletteCommand, M2C_UNK **, 4) = (void *)((u8 *)&trackTileTextures + (tileIndex & 0xFF) * 0x180);
                        cmd9 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd9 + 8;
                        M2C_FIELD(cmd9, s32 *, 0) = 0xF5500000;
                        M2C_FIELD(cmd9, s32 *, 4) = 0x07080200;
                        cmd10 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd10 + 8;
                        M2C_FIELD(cmd10, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(cmd10, s32 *, 4) = 0;
                        cmd11 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd11 + 8;
                        M2C_FIELD(cmd11, s32 *, 0) = 0xF3000000;
                        M2C_FIELD(cmd11, s32 *, 4) = 0x070BF400;
                        cmd12 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd12 + 8;
                        M2C_FIELD(cmd12, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(cmd12, s32 *, 4) = 0;
                        cmd13 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd13 + 8;
                        M2C_FIELD(cmd13, s32 *, 0) = 0xF5400400;
                        M2C_FIELD(cmd13, s32 *, 4) = 0x80200;
                        cmd14 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd14 + 8;
                        M2C_FIELD(cmd14, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(cmd14, s32 *, 4) = 0x7C05C;
                        framebufferAddress = M2C_FIELD(renderState, s32 *, 0x1130C);
                        M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) (framebufferAddress + 0x40);
                        physFramebufferAddress = osVirtualToPhysical(framebufferAddress);
                        displayListFramebufferAddress = (physFramebufferAddress - osVirtualToPhysical(M2C_FIELD(&gfxCursor, s32 *, 0x1C))) + 0x01000000;
                        buildSpriteVertexBlock((s32)&__repair_frame, &racerMarkerRgba, 0x46, 0x20, 0x18, framebufferAddress);
                        cmd15 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd15 + 8;
                        M2C_FIELD(cmd15, s32 *, 0) = 0x0400103F;
                        M2C_FIELD(cmd15, s32 *, 4) = displayListFramebufferAddress;
                        cmd16 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
                        M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd16 + 8;
                        M2C_FIELD(cmd16, s32 *, 0) = 0xB1000206;
                        M2C_FIELD(cmd16, s32 *, 4) = 0x60204;
                    }
                }
            }
            playerIndex += 1;
        } while ((playerIndex & 0xFF) < gRaceObjectCount);
    }
    cmd17 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd17 + 8;
    M2C_FIELD(cmd17, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd17, s32 *, 4) = 0;
    cmd18 = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmd18 + 8;
    M2C_FIELD(cmd18, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(cmd18, s32 *, 4) = 0;
    cmdC = M2C_FIELD(&gfxCursor, M2C_UNK **, 0);
    M2C_FIELD(&gfxCursor, M2C_UNK **, 0) = cmdC + 8;
    M2C_FIELD(cmdC, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdC, s32 *, 4) = 0;
}

