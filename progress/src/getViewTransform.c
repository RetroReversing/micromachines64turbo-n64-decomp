typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
/* Copies the 32-byte viewTransform matrix into the caller's buffer */ void getViewTransform(CopyStruct *out) {
    *out = viewTransform;
}
