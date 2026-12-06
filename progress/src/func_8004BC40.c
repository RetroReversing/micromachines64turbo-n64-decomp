/* identical to func_8004BBF0 (matched), with its names changed by decompdecomp */
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct lightSpaceMatrix;
void func_8004BC40(CopyStruct *arg0) {
    lightSpaceMatrix = *arg0;
}
