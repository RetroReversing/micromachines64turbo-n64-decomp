#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, pad; } HudVec16;
typedef struct { s32 x, y, z, pad; } HudVec32;
extern u8 *renderState;
extern u8 gfxCursor[];
#define DL (*(u32 **)gfxCursor)
extern u8 *gameState, *raceHudBase;
extern u8 altSoundMode, D_8009328E;
extern u8 D_80108210[], D_8010838C[], transformSlots[];
extern f32 D_800CE3D8, D_800CE3DC, D_800CE3E0;
extern s32 gLocalRacerPlace, gLocalRacerName;
s32 buildTransformMatrix(), emitObjectDisplayList(), setTransformSlotPose(), setHudElementPos(), drawHudText(), getRacerName(), getMenuSelectionLimit(), getHudString(), func_800EABB0(), drawFillRect(), updateBlinkPhase(), osVirtualToPhysical();
void func_80227A24_code_80222D60(s16, s16, s16, f32, f32, f32, u32, s32);
#define CMD(w0,w1) { u32 *p = DL; DL = p+2; p[0] = (w0); p[1] = (u32)(w1); }
#define HUDVAL(base,type,off) (*(type *)((base)+(off)))
#define DRAW3(x,y,z,idx,sel) func_80227A24_code_80222D60(x, -78, 0, y, z, z, idx, sel)
/* Draws the race rank panel for the given panel mode: a rotating 3D badge in the split-screen layout, or a flat HUD strip otherwise. Shows the matching rank message when its condition holds. */
void func_800F87FC_code_800F784C(s32 panelMode, s16 panelX) {
    HudVec16 rot[2];
    HudVec16 pos[2];
    HudVec32 trans;
    HudVec16 angle;
    HudVec16 scale;
    s32 msg;
    rot[0].x = 0xaaa;
    rot[0].y = 0;
    rot[0].z = ((-HUDVAL(raceHudBase,s16,0x520)) << 12) / 360;
    rot[1].x = 0xaaa;
    rot[1].y = 0;
    rot[1].z = (HUDVAL(raceHudBase,s16,0x520) << 12) / 360;
    pos[0].x = panelX - 45;
    pos[0].y = 50;
    pos[0].z = 200;
    pos[1].x = panelX - 135;
    pos[1].y = 50;
    pos[1].z = 200;
    setHudElementPos(raceHudBase + 0x1ec, (s16)panelX, 0);
    if ((D_8009328E != 0) & (panelMode != 9)) {
        s32 matrix, phys, i;
        u32 *p;
        matrix = HUDVAL(renderState,s32,0x11308);
        HUDVAL(renderState,s32,0x11308) = matrix + 64;
        angle.x = 0; angle.y = 0; angle.z = 0;
        trans.x = 0; trans.y = 0; trans.z = 0;
        scale.x = 0xcc; scale.y = -0xcc; scale.z = 0xcc;
        buildTransformMatrix(&trans, &angle, &scale, matrix);
        p = DL;
        DL = p+2;
        p[0] = 0x01040040;
        phys = osVirtualToPhysical(matrix);
        p[1] = phys - osVirtualToPhysical(HUDVAL((u8 *)&gfxCursor,s32,0x1c)) + 0x01000000;
        CMD(0xE7000000,0);
        CMD(0xB6000000,-1);
        CMD(0xBA001301,0x80000);
        CMD(0xB7000000,0x20205);
        CMD(0xB900031D,0x552078);
        CMD(0xBC000002,0x80000040);
        CMD(0x03860010,D_80108210);
        CMD(0x03880010,D_80108210-8);
        i = 0;
        do {
            setTransformSlotPose(({ u8 *base = raceHudBase; base += i << 3; *(s32 *)(base+0x510); }), &pos[i], &rot[i]);
            emitObjectDisplayList(transformSlots + *(s32 *)((u32)raceHudBase - (0u - ((u32)i << 3)) + 0x510)*84);
        } while (++i < 2);
        CMD(0xE7000000,0);
        CMD(0xB6000000,0x20000);
        CMD(0xBD000000,0);
        HUDVAL(raceHudBase,s16,0x520) += 3;
        drawHudText(getRacerName(0), raceHudBase+0x1ec, 0);
        if (panelMode == 3 || (panelMode == 5 && gameState[0x70] == 6 && HUDVAL(gameState,u16,0x295a+(gameState[0x298a]&0xfe)) >= getMenuSelectionLimit(gameState[0x2950]))) {
            if (updateBlinkPhase()) { msg = 63; goto show; }
        }
    } else {
        s32 x = (s16)panelX - 67;
        s32 height = -78;
        s32 span = x + 160;
        func_800EABB0((s16)(x+126), 84, (s16)(x+195), 198);
        if (D_8009328E != 0) {
            s32 index = gameState[0x2962];
            f32 y = D_800CE3D8;
            DRAW3(x, 0.8f, y, index+12, 0);
        } else {
            s16 x16 = x;
            s16 h16 = height;
            f64 y = D_800CE3DC;
            func_80227A24_code_80222D60(x16,h16,0,y,y,y,gLocalRacerPlace,0);
            func_80227A24_code_80222D60(x16,h16,0,0.8f,y,y,11,gLocalRacerPlace);
        }
        drawHudText(gLocalRacerName,raceHudBase+0x1ec,0);
        drawFillRect(D_8010838C,0,(s16)(span-40),183);
        func_800EABB0(0,0,320,240);
        func_80227A24_code_80222D60((s16)x,height,0,D_800CE3E0,D_800CE3E0,D_800CE3E0,10,0);
        if (panelMode == 8) { msg = 57; goto show; }
        if ((panelMode == 3 || (panelMode == 5 && gameState[0x71] == 1 && *(u16 *)((u32)gameState - (0u - gameState[0x298a]*0x510u) + 0x416) >= getMenuSelectionLimit(gameState[0x2950]))) && (altSoundMode == 0 || (gameState[0x71] == 1 && *(u16 *)((u32)gameState - (0u - gameState[0x298a]*0x510u) + 0x416) >= getMenuSelectionLimit(gameState[0x2950])))) {
            if (updateBlinkPhase()) { msg = 62; goto show; }
        }
    }
    return;
show:
    drawHudText(getHudString(msg),raceHudBase+0x18c,0);
}

