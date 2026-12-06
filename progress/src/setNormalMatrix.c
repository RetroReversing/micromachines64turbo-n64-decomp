typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct normalMatrix;
/* Copies a 32-byte matrix block into normalMatrix */ void setNormalMatrix(CopyStruct *matrix) {
    normalMatrix = *matrix;
}
