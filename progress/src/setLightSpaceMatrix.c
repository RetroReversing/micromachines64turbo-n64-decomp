/* identical to setNormalMatrix (matched), with its names changed by decompdecomp */
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct lightSpaceMatrix;
/* Copies a 32-byte matrix block into lightSpaceMatrix */ void setLightSpaceMatrix(CopyStruct *matrix) {
    lightSpaceMatrix = *matrix;
}
