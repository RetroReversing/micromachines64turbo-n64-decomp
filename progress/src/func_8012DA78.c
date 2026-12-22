typedef struct { s16 vx, vy, vz, pad; } Vec_8012DA78;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx_8012DA78;
typedef struct {
    s16 x, y, z;
    u8 pad6[2];
    u16 rx, ry, rz;
    u8 padE[0xA];
    s16 h18, h1A, h1C, h1E, h20, h22, h24, h26, h28, h2A;
} Obj_8012DA78;
void buildRotationMatrix(Vec_8012DA78 *, Mtx_8012DA78 *);
void loadTransformMatrix(Mtx_8012DA78 *);
void setTransformOrigin(Mtx_8012DA78 *);
void transformPointByMatrix(Vec_8012DA78 *, s32 *);
void storeObjectMaxDepth(Obj_8012DA78 *);

s32 func_8012DA78(Obj_8012DA78 *o) {
    Vec_8012DA78 rot;
    Vec_8012DA78 p;
    Mtx_8012DA78 m;
    s32 out[4];

    rot.vx = -o->rx;
    rot.vy = -o->ry;
    rot.vz = -o->rz;
    buildRotationMatrix(&rot, &m);
    m.t[0] = o->x;
    m.t[1] = o->y;
    m.t[2] = o->z;
    loadTransformMatrix(&m);
    setTransformOrigin(&m);
    p.vx = (o->h18 + o->h20) / 2;
    p.vy = (o->h1A + o->h2A) / 2;
    p.vz = 0;
    transformPointByMatrix(&p, out);
    storeObjectMaxDepth(o);
    return out[2];
}
