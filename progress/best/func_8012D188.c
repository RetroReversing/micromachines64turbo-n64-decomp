typedef struct { s16 x, y, z, w; } Vec_8012D188;
typedef struct { s32 m[8]; } Mtx_8012D188;
extern Vec_8012D188 D_8012C8B8;
extern u8 D_80132878[];
void func_80130678(void *);
void func_80130904(Mtx_8012D188 *, void *);
void multiplyMatrixInPlace(Mtx_8012D188 *, void *);
void setNormalMatrix(Mtx_8012D188 *);
void computeVertexLightColor(Vec_8012D188 *, void *);

void func_8012D188(u8 *obj) {
    Mtx_8012D188 m;
    Vec_8012D188 dir = D_8012C8B8;
    u8 color[8];

    func_80130678(obj);
    func_80130904(&m, D_80132878);
    multiplyMatrixInPlace(&m, obj + 0x58);
    setNormalMatrix(&m);
    computeVertexLightColor(&dir, color);
}
