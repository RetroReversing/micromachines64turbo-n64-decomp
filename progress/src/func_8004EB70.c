s32 loadTransformMatrix();
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s32 *, s32 *);
s32 func_8004F364();
extern s32 viewCamera;
extern s32 D_800B83E0;
extern s32 D_800B83F0;
extern u16 D_800B83F2;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 D_800B84A0;
extern s32 vehicleMoveDelta;
extern void *D_800B8514;
extern s16 D_800B8536;
extern u16 D_800B853A;
extern u16 D_800B853C;
extern s32 D_80209528;

void func_8004EB70(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s16 temp_v1;
    void *temp_v0;

    temp_v0 = (void *)((arg0 * 0x18)); temp_v0 = (void *)((char *)temp_v0 + (s32)(&D_80209528));
    D_800B8514 = temp_v0;
    if ((*(s32 *)((s8 *)temp_v0 + 0x14)) != 0) {
        (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (s16) ((s32) scratchPosX >> 4);
        (*(s16 *)((s8 *)&D_800B83E0 + 2)) = (s16) ((s32) scratchPosZ >> 4);
        setTransformOrigin(&viewCamera);
        loadTransformMatrix(arg1);
        transformPointByMatrix(&D_800B83E0, &D_800B83F0);
        scratchPosX = (((*(s16 *)((s8 *)D_800B8514 + 4)) * 8) + (*(s32 *)((s8 *)&D_800B83F0 + 0))) * 0x10;
        scratchPosZ = (((*(s16 *)((s8 *)D_800B8514 + 6)) * 8) + (*(s32 *)((s8 *)&D_800B83F0 + 4))) * 0x10;
        transformPointByMatrix(&vehicleMoveDelta, &D_800B83F0);
        do { (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) D_800B83F2;
        (*(u16 *)((s8 *)&vehicleMoveDelta + 2)) = (u16) (*(u16 *)((s8 *)&D_800B83F0 + 6));
        if (func_8004F364() & 0xFF) {
            D_800B8536 = 1;
            D_800B84A0 = 1;
        }
        (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (temp_a1 = ((s32) scratchPosX >> 4) - ((u16) (*(s16 *)((s8 *)D_800B8514 + 4)) * 8));
        temp_v1 = ((s32) scratchPosZ >> 4) - ((u16) (*(s16 *)((s8 *)D_800B8514 + 6)) * 8);
        (*(s16 *)((s8 *)&D_800B83E0 + 2)) = temp_v1;
        if (D_800B84A0 != 0) {
            (*(s16 *)((s8 *)&D_800B83E0 + 0)) = (s16) (temp_a1 + ((s32) (D_800B853A << 0x10) >> 0x17));
            (*(s16 *)((s8 *)&D_800B83E0 + 2)) = (s16) (temp_v1 + ((s32) (D_800B853C << 0x10) >> 0x17));
        }
        loadTransformMatrix(arg2); } while (0);
        transformPointByMatrix(&D_800B83E0, &D_800B83F0);
        scratchPosX = (s32) (((*(s32 *)((s8 *)&D_800B83F0 + 0)) << 4) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC;
        scratchPosZ = (s32) (((*(s32 *)((s8 *)&D_800B83F0 + 4)) << 4) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC;
        transformPointByMatrix(&vehicleMoveDelta, &D_800B83F0);
        (*(u16 *)((s8 *)&vehicleMoveDelta + 0)) = (u16) ((s32) ((*(s32 *)((s8 *)&D_800B83F0 + 0)) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC);
        (*(u16 *)((s8 *)&vehicleMoveDelta + 2)) = (u16) ((s32) ((*(s32 *)((s8 *)&D_800B83F0 + 4)) * (*(s32 *)((s8 *)D_800B8514 + 0x10))) >> 0xC);
    }
}
