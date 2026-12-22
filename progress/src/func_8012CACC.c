typedef struct { s16 vx, vy, vz, pad; } Vec_8012CACC;
typedef struct { s32 m[8]; } Mtx_8012CACC;
typedef struct Obj_8012CACC {
    s16 x, y, z;
    u8 pad6[2];
    u16 rx, ry, rz;
    u8 padE[0xA];
    s16 h18, h1A, h1C, h1E, h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36;
    Mtx_8012CACC m38;
    u8 pad58[0x14];
    s32 px, py, pz;
    s32 nx, ny, cx, cy;
    s32 s88, s8C, s90, s94;
    u8 pad98[0xA4 - 0x98];
    u16 hA4, hA6, hA8;
    u8 padAA[5];
    u8 bAF, bB0, bB1;
    u8 padB2[6];
    u16 hB8;
    u8 padBA[0xA];
    s32 sC4, sC8;
} Obj_8012CACC;

extern s32 D_8013283C, D_80132844, D_80132848, D_8013284C;
extern s32 D_80093278, D_800974B0, D_800974B4;
void buildRotationMatrix(Vec_8012CACC *, void *);
void multiplyViewTransform(void *, void *);
s32 fixedCos12(s32);
s32 lookupSin12(s32);
s32 atan2Angle(s32, s32);
u8 func_8012D214(Obj_8012CACC *);
void func_8012DB54(Obj_8012CACC *);
s32 func_8012DDF0(Obj_8012CACC *, s32);

void func_8012CACC(Obj_8012CACC *o) {
    Vec_8012CACC v;
    Mtx_8012CACC m;

    v.vx = o->rx;
    v.vy = 0;
    v.vz = 0;
    buildRotationMatrix(&v, &o->m38);
    v.vx = 0;
    v.vy = o->ry;
    v.vz = 0;
    buildRotationMatrix(&v, &m);
    multiplyViewTransform(&m, &o->m38);
    v.vx = 0;
    v.vy = 0;
    v.vz = o->rz;
    buildRotationMatrix(&v, &m);
    multiplyViewTransform(&m, &o->m38);
    v.vx = -o->rx;
    v.vy = -o->ry;
    v.vz = -o->rz;
    buildRotationMatrix(&v, (u8 *)o + 0x58);
    o->px = o->x;
    o->py = o->y;
    o->pz = o->z;
    if (o->hA8 != 0) {
        o->h20 = (o->nx - 1) * o->cx - 1;
        o->h30 = (o->nx - 1) * o->cx - 1;
        o->h32 = (o->ny - 1) * o->cy - 1;
        o->h2A = (o->ny - 1) * o->cy - 1;
        o->sC4 = o->nx - 1;
        o->sC8 = o->ny - 1;
    } else {
        o->h20 = o->nx * o->cx - 1;
        o->h30 = o->nx * o->cx - 1;
        o->h32 = o->ny * o->cy - 1;
        o->h2A = o->ny * o->cy - 1;
        o->sC4 = o->nx;
        o->sC8 = o->ny;
    }
    o->h18 = 0;
    o->h1A = 0;
    o->h22 = 0;
    o->h28 = 0;
    o->h1C = 0;
    o->h24 = 0;
    o->h34 = 0;
    o->h2C = 0;
    if (*(s32 *)&o->rx == 0) {
        if ((s16)o->rz == 0) {
            if (o->x < D_8013283C) {
                D_8013283C = o->x;
            }
            if (o->y < D_80132844) {
                D_80132844 = o->y;
            }
            if (D_80132848 < o->x + o->h20) {
                D_80132848 = o->x + o->h20;
            }
            if (D_8013284C < o->y + o->h32) {
                D_8013284C = o->y + o->h32;
            }
        }
    }
    if (*(s32 *)&o->rx == 0) {
        o->bAF = 1;
    } else {
        o->bAF = 0;
    }
    o->bB1 = 0;
    switch (D_80093278) {
    case 0x21:
        if (o->hB8 == 0xD9) {
            o->bB1 = 1;
        }
        break;
    case 0x1F:
        if (o->hB8 == 0xCC) {
            o->bB1 = 1;
        }
        break;
    }
    if (func_8012D214(o)) {
        switch (D_80093278) {
        case 0x1F:
        case 0x21:
            goto copy;
        default:
            o->bB0 = 0;
            break;
        }
    } else {
    copy:
        o->bB0 = o->bAF;
    }
    if (o->hA4 != 0) {
        if (o->hA8 != 0) {
            func_8012DB54(o);
        }
        o->s88 = func_8012DDF0(o, 0x800);
        o->s8C = func_8012DDF0(o, 0x400);
        if (D_800974B4 == 0x400 && *(s32 *)&o->rx == 0) {
            o->s90 = 0;
            o->s94 = 0;
        } else {
            s32 t = (s16)o->rz - 0xC00;
            s32 a, b, d, e;
            t += D_800974B0;
            a = atan2Angle(fixedCos12(t), lookupSin12(D_800974B4));
            b = atan2Angle(fixedCos12(t - 0x400), lookupSin12(D_800974B4));
            d = atan2Angle(0x1000, o->s88);
            e = atan2Angle(0x1000, o->s8C);
            o->s90 = 0x1000000 / lookupSin12(a - d);
            o->s94 = 0x1000000 / lookupSin12(b - e);
        }
    }
}
