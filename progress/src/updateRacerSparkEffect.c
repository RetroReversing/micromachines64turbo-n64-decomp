s32 playSfxAtPosition(s32, s32, s32, void *);
s32 buildRotationMatrix(u16 *, s32 *);
s32 loadTransformMatrix(s32 *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, u16 *);
s32 dispatchRacerEffectState(void *);
s32 spawnObjectAtPosition(s32 *, u16 *, void *);

void updateRacerSparkEffect(void *arg0) {
    s32 sp10[3];
    u16 sp20[8];
    u16 sp30[3];
    u16 sp38[3];
    s16 sp40[3];
    s32 sp48[4];
    s32 sp5C[4];
    s16 *field;

    sp38[0] = *((u16 *) (((char *) arg0) + 0xCA));
    sp38[1] = *((u16 *) (((char *) arg0) + 0xCC));
    sp38[2] = *((u16 *) (((char *) arg0) + 0xCE));
    buildRotationMatrix(sp38, sp48);
    sp5C[1] = (s32) (*((s16 *) (((char *) arg0) + 0x3C)));
    sp5C[2] = (s32) (*((s16 *) (((char *) arg0) + 0x3E)));
    sp5C[3] = (s32) (*((s16 *) (((char *) arg0) + 0x40)));
    setTransformOrigin(sp48);
    loadTransformMatrix(sp48);
    sp40[0] = 0;
    sp40[1] = -0xE10;
    sp40[2] = 0;
    transformPointByMatrix(sp40, sp20);
    sp30[0] = sp20[1];
    sp30[1] = sp20[3];
    sp30[2] = sp20[5];
    sp10[0] = *((s32 *) (((char *) arg0) + 0xD4));
    sp10[1] = *((s32 *) (((char *) arg0) + 0xD8));
    sp10[2] = *((s32 *) (((char *) arg0) + 0xDC));
    field = (s16 *) (((char *) arg0) + 0x258);
    if (*field > 0) {
        spawnObjectAtPosition(sp10, sp30, arg0);
        *field = (s16) ((u16) *field - 1);
        playSfxAtPosition(0x2C, 0, 0x80, arg0 + 0xD4);
    }
    if (*field == 0) {
        dispatchRacerEffectState(arg0);
    }
}
