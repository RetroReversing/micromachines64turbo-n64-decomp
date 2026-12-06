typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct transformState;
void func_8004BED0(CopyStruct *arg0) {
    *arg0 = transformState;
}
