typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
void getViewTransform(CopyStruct *arg0) {
    *arg0 = viewTransform;
}
