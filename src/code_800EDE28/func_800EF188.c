#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } Blob8;
typedef struct { s32 f[4]; } Copy4;
void buildRotationMatrix(void *, void *);
void * copyVec3ToObject(void *, void *);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void transformPointByMatrix(void *, void *);
s32 drawFillRect(void *, s32, s32, s32);
s32 drawGridLine(s16, s16, s16, s16, s32);
extern void *gameState;
extern void *gfxCursor;
extern u8 D_800CE0E0[];
extern s32 D_800CE0E8[];
extern s32 D_80108148[];
extern s32 D_80108150[];
extern u8 D_80108154[];
extern u8 hudEntryKeys[];

/* Draws a 256-unit square grid of lines, one every 32 units, centred on the view rect's centre point, on top of a filled background rect. */
void func_800EF188(u16 *viewRect)
{
    Blob8 gridPoint;
    s32 transformParams[4];
    s16 pointA[6];
    s16 pointB[6];
    s32 matrix[8];
    s32 minY;
    s32 maxX;
    s32 maxY;
    s32 minX;
    u16 centerX;
    u16 centerY;
    s32 lineG;
    s32 lineB;
    s32 lineR;
    s32 fillG;
    s8 fillB;
    u8 fillR;
    s32 *p_1;
    s32 *p_2;
    s32 *p_3;
    s32 *p_4;
    s32 *p_5;
    s32 *p_6;
    s32 *p_7;
    s32 *p_8;
    s32 *p_9;
    s32 *p_10;
    s32 *p_11;
    s32 *p_12;
    s32 *p_13;
    s32 **cursor;
    s32 var_v0;
    u16 temp_v0_4;
    s16 temp_v0_5;
    s32 temp;

    if (((u32)viewRect & 4U)) { gridPoint = *(Blob8 *)D_800CE0E0; } else { gridPoint = *(Blob8 *)D_800CE0E0; } do { *(Copy4 *)transformParams = *(Copy4 *)D_800CE0E8; } while (0);
    centerY = viewRect[0xD];
    minY = (s16) centerY - 0x80;
    centerX = viewRect[0xC];
    minX = (s16) centerX - 0x80;
    maxY = (s16) centerY + 0x80;
    maxX = (s16) centerX + 0x80;
    buildRotationMatrix(D_80108148, matrix);
    copyVec3ToObject(matrix, transformParams);
    loadTransformMatrix(matrix);
    setTransformOrigin(matrix);
    if ((u32) (hudEntryKeys[*(u8 *)((u8 *)gameState + 0x72)] - 0x10) < 2U) {
        lineG = 0x68;
        lineB = 0x68;
        lineR = 0x68;
        D_80108154[0] = fillR = 0;
        fillG = 0x3A;
        D_80108154[1] = fillG;
        fillB = 0x48;
        D_80108154[2] = fillB;
    } else {
        lineG = 0x80;
        lineB = 0x80;
        lineR = 0x80;
        D_80108154[0] = fillR = 0;
        fillG = 0x60;
        D_80108154[1] = fillG;
        fillB = 0x20;
        D_80108154[2] = fillB;
    }
    cursor = (s32 **)&gfxCursor;
    p_1 = *cursor; *cursor = p_1 + 2; p_1[0] = 0xE7000000; p_1[1] = 0;
    p_2 = *cursor; *cursor = p_2 + 2; p_2[0] = 0xB6000000; p_2[1] = -1;
    p_3 = *cursor; *cursor = p_3 + 2; p_3[0] = 0xB7000000; p_3[1] = 0x205;
    p_4 = *cursor; *cursor = p_4 + 2; p_4[0] = 0xB900031D; p_4[1] = 0x5049D8;
    p_5 = *cursor; *cursor = p_5 + 2; p_5[0] = 0xBB000000; p_5[1] = 0x80008000;
    p_6 = *cursor; *cursor = p_6 + 2; p_6[0] = 0xBA001301; p_6[1] = 0;
    p_7 = *cursor; *cursor = p_7 + 2; p_7[0] = 0xBA000C02; p_7[1] = 0x2000;
    p_8 = *cursor; *cursor = p_8 + 2; p_8[0] = 0xBA000E02; p_8[1] = 0;
    p_9 = *cursor; *cursor = p_9 + 2; p_9[0] = 0xFA000000; p_9[1] = (s32) (((fillR & 0xFF) << 0x18) | (fillG << 0x10) | (fillB << 8) | 0xFF);
    p_10 = *cursor; *cursor = p_10 + 2; p_10[0] = 0xFCFFFFFF; p_10[1] = 0xFFFDF6FB;
    p_11 = *cursor; *cursor = p_11 + 2; p_11[0] = 0xE7000000; p_11[1] = 0;
    drawFillRect(D_80108150, 0, 0, 0);
    p_12 = *cursor; *cursor = p_12 + 2; p_12[0] = 0xE7000000; p_12[1] = 0;
    p_13 = *cursor; *cursor = p_13 + 2; p_13[0] = 0xFA000000; p_13[1] = (s32) ((lineR << 0x18) | (lineG << 0x10) | (lineB << 8) | 0xB4);
    *(u16 *)&gridPoint.b[0] = minX;
    while ((s16) * (u16 *)&gridPoint.b[0] <= maxX) {
        do { *(u16 *)&gridPoint.b[2] = minY; } while (0);
        transformPointByMatrix(&gridPoint, pointA);
        *(u16 *)&gridPoint.b[2] = maxY;
        transformPointByMatrix(&gridPoint, pointB);
        drawGridLine(pointA[1], pointA[3], pointB[1], pointB[3], 0);
        *(u16 *)&gridPoint.b[0] = *(u16 *)&gridPoint.b[0] + 0x20;
    }
    *(u16 *)&gridPoint.b[2] = minY;
    while ((s16) * (u16 *)&gridPoint.b[2] <= maxY) {
        *(u16 *)&gridPoint.b[0] = minX;
        transformPointByMatrix(&gridPoint, pointA);
        do { *(u16 *)&gridPoint.b[0] = maxX; } while (0);
        transformPointByMatrix(&gridPoint, pointB);
        drawGridLine(pointA[1], pointA[3], pointB[1], pointB[3], 1);
        *(u16 *)&gridPoint.b[2] = *(u16 *)&gridPoint.b[2] + 0x20;
    }
}
