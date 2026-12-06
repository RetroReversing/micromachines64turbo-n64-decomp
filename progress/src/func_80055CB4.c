void func_8004AAC0();
void setTransformOrigin();
void loadTransformMatrix();
void transformPointByMatrix();

void func_80055CB4(s32 arg0, u16 *arg1, s32 arg2, s32 arg3) {
    u16 sp10[3];
    s32 sp18[8];

    sp10[0] = arg1[0];
    sp10[1] = arg1[1];
    sp10[2] = arg1[2];
    func_8004AAC0(sp10, sp18);
    sp18[5] = ((s16 *)arg1)[4];
    sp18[6] = ((s16 *)arg1)[5];
    sp18[7] = ((s16 *)arg1)[6];
    setTransformOrigin(sp18);
    loadTransformMatrix(sp18);
    transformPointByMatrix(arg2, arg3);
}
