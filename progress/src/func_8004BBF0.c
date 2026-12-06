typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct normalMatrix;
void func_8004BBF0(CopyStruct *arg0) {
    normalMatrix = *arg0;
}
