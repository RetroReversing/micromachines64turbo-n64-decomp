typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct normalMatrix;
void setNormalMatrix(CopyStruct *arg0) {
    normalMatrix = *arg0;
}
