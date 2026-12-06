typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
void *multiplyMatrix3x3Fixed(void *arg0, void *arg1, CopyStruct *arg2);

void *func_8004B194(void *arg0, CopyStruct *arg1) {
    multiplyMatrix3x3Fixed(arg0, arg1, &viewTransform);
    *arg1 = viewTransform;
    return arg1;
}
