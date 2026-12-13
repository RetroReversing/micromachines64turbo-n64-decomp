#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to guOrtho in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097270 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A43C0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A420 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9790 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049020 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BF50 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021710 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B1B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068C20 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F810 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012390 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800495F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(void *);
void guMtxF2L(void *, void *);

/* Builds an orthographic projection (left/right, bottom/top, near/far) into the
   Mtx m, scaled by scale. */
void guOrtho(void *m, float left, float right, float bottom, float top, float near, float far, float scale) {
    float ortho[4][4];
    float *cell = &ortho[0][0];
    int row, col;
    guMtxIdentF(cell);
    ortho[0][0] = 2/(right-left);
    ortho[1][1] = 2/(top-bottom);
    ortho[2][2] = -2/(far-near);
    ortho[3][0] = -(right+left)/(right-left);
    ortho[3][1] = -(top+bottom)/(top-bottom);
    ortho[3][2] = -(far+near)/(far-near);
    ortho[3][3] = 1;
    for (row=0; row<4; row++, cell+=4) {
        col = 0;
        while (col < 4) {
            cell[col] *= scale;
            col++;
        }
    }
    guMtxF2L(ortho, m);
}

