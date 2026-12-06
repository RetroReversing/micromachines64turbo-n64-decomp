typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
void func_8004BED0(CopyStruct *arg0) {
    *arg0 = viewTransform;
}
