typedef struct { s32 xyz[3]; } PositionOffset;
typedef struct { PositionOffset p[2]; } OffsetPair;
typedef struct { PositionOffset p[4]; } OffsetQuad;
typedef struct { u32 w0, w1; } RenderCmd;
typedef struct { RenderCmd *head; u8 pad[0x18]; s32 segmentBase; } RenderState;
typedef struct { u32 words[16]; } RenderMatrix;
typedef struct { u8 pad[0x11308]; RenderMatrix *next; } MatrixPool;
typedef struct { u8 pad[0x3B4]; void *model; f32 scale; s16 yaw; u8 rest[0x112]; } SceneryModel;
extern OffsetPair D_8022E2F8, D_8022E310, D_8022E328;
extern OffsetQuad D_8022E340;
extern RenderState gfxCursor;
extern MatrixPool *renderState;
extern SceneryModel *D_8024C2E0;
extern u8 D_802468BC, D_802468BD, D_802468BE;
extern s16 D_802468C0, D_802468C2, D_802468C4;
extern u16 D_802468C6;
extern u8 D_30002C0, D_3025BD8, D_3049480, D_80246128, D_80246120;
extern f32 D_8022E370, D_8022E380;
extern f64 D_8022E378, D_8022E388, D_8022E390;
extern s32 osVirtualToPhysical(s32);
extern void buildTransformMatrix(s32 *, s16 *, s16 *, RenderMatrix *);
extern void emitTextureLoadDl(s32);
extern void drawObjectParts(SceneryModel *);
extern s32 isPointOnScreen();

#define SLOT(sym, type, offset) (*(type *)((u8 *)&(sym) + (offset)))
#define X(off) SLOT(D_802468C0, s16, off)
#define Y(off) SLOT(D_802468C2, s16, off)
#define Z(off) SLOT(D_802468C4, s16, off)
#define YAW(off) SLOT(D_802468C6, u16, off)
#define MODEL(off) SLOT(D_802468BE, u8, off)
#define CMD(op, arg) do { RenderCmd *cmd = render->head++; cmd->w0 = (op); cmd->w1 = (u32)(arg); } while (0)
#define MATRIX_CMD(mat) do { RenderCmd *cmd = render->head++; s32 phys, base; cmd->w0 = 0x01040040; phys = osVirtualToPhysical((s32)(mat)); base = osVirtualToPhysical(render->segmentBase); phys -= base; phys += 0x01000000; cmd->w1 = phys; } while (0)

#define SPECIAL(m) ((m)->model == &D_3049480 || (m)->model == &D_3025BD8)
#define SCALE_MODEL(m) (scale[0] = scale[1] = scale[2] = (s16)(s32)((f64)(m)->scale * modelScale * modelFactor))
#define MODEL_ANGLES(off, m) do { rotation[2] = 0; rotation[0] = 0; rotation[1] = (s16)(s32)((f64)((f32)(YAW(off) + (m)->yaw) * angleScale) / angleDivisor); } while (0)
#define OFFSET_TRANSFORM(offset, m, p) do { matrix = renderState->next; renderState->next = matrix + 1; MODEL_ANGLES(offset, m); off = (offset); pos[0] = (s32)((f32)(X(off) + (p).xyz[0]) * posScale); pos[1] = (s32)((f32)(Y(off) + ((p).xyz[1] + 39)) * posScale); pos[2] = (s32)((f32)(Z(off) + (p).xyz[2]) * posScale); SCALE_MODEL(m); buildTransformMatrix(pos, rotation, scale, matrix); } while (0)

void func_802321FC_code_8022EED0(void) {
    s32 pos[3] __attribute__((aligned(8)));
    s16 rotation[3] __attribute__((aligned(8)));
    s16 scale[3] __attribute__((aligned(8)));
    OffsetPair first = D_8022E2F8;
    OffsetPair second = D_8022E310;
    OffsetPair third = D_8022E328;
    OffsetQuad group = D_8022E340;
    u32 n;
    u32 i;
    u32 j;
    s32 off;
    s32 visible;
    RenderMatrix *matrix;
    SceneryModel *m;
    f32 angleScale;
    f64 angleDivisor;
    f32 posScale;
    f64 modelScale;
    f64 modelFactor;
    RenderState *render;
    i = 0;
    angleScale = D_8022E370;
    angleDivisor = D_8022E378;
    posScale = D_8022E380;
    render = &gfxCursor;
    modelScale = D_8022E388;
    modelFactor = D_8022E390;
    for (; (u16)i != 22; ++i) {
        u32 index = i & 0xFFFF;
        off = index * 20;
        visible = isPointOnScreen(X(off), Y(off), Z(off));
        if (!(visible & 255) & !(isPointOnScreen(X(off), Y(off) + 40, Z(off)) & 255)) {
            continue;
        }
        matrix = renderState->next;
        renderState->next = matrix + 1;
        rotation[2] = 0;
        rotation[0] = 0;
        rotation[1] = (s16)(s32)((f64)((f32)YAW(off) * angleScale) / angleDivisor);
        pos[0] = (s32)((f32)X(off) * posScale);
        pos[1] = (s32)((f32)Y(off) * posScale);
        pos[2] = (s32)((f32)Z(off) * posScale);
        scale[0] = scale[1] = scale[2] = 128;
        buildTransformMatrix(pos, rotation, scale, matrix);
        MATRIX_CMD(matrix);
        drawObjectParts((SceneryModel *)((u8 *)D_8024C2E0 + (((off - index) << 2) + index) * 16));
        if ((u16)(i - 7) < 4) {
            CMD(0x06000000, &D_30002C0);
        }
        CMD(0xBD000000, 0);
        if (SLOT(D_802468BC, u8, (u16)i * 20) == 250) {
            continue;
        }
        switch (SLOT(D_802468BD, u8, (u16)i * 20)) {
        case 1: {
            s32 off;
            SceneryModel *m;
            m = D_8024C2E0 + SLOT(D_802468BC, u8, (u16)i * 20 + 2);
            if (SPECIAL(m)) {
                emitTextureLoadDl(0);
            }
            matrix = renderState->next;
            renderState->next = matrix + 1;
            MODEL_ANGLES((off = (u16)i * 20), m);
            pos[0] = (s32)((f32)X(off) * posScale);
            pos[1] = (s32)((f32)(Y(off) + 39) * posScale);
            pos[2] = (s32)((f32)Z(off) * posScale);
            SCALE_MODEL(m);
            buildTransformMatrix(pos, rotation, scale, matrix);
            MATRIX_CMD(matrix);
            drawObjectParts(m);
            CMD(0xBD000000, 0);
            break;
        }
        case 4: goto four_models;
        case 2:
            { volatile s32 thirdOff = (u16)i * 20;
              s32 secondOff = i * 20;
              s32 firstOff = index * 20;
            for (j = 0; (u16)j != 2; ++j) {
                m = D_8024C2E0 + MODEL(index * 20) + (u16)j;
                if (SPECIAL(m)) {
                    CMD(0xE7000000, 0);
                    CMD(0xB900031D, 0x552038);
                    CMD(0xBC000002, 0x80000040);
                    CMD(0x03860010, &D_80246128);
                    CMD(0x03880010, &D_80246120);
                    CMD(0xB7000000, 0x22205);
                    emitTextureLoadDl(0);
                }
                {
                    PositionOffset *p;
                    s32 z;
#define OFFSET_XY(tbl, idx) do { \
    matrix = renderState->next; \
    renderState->next = matrix + 1; \
    MODEL_ANGLES(idx, m); \
    { s32 x = X(idx); \
      p = &(tbl).p[(u16)j]; \
      pos[0] = (s32)((f32)(x + p->xyz[0]) * posScale); } \
    { s32 y = Y(idx); s32 dy = p->xyz[1] + 39; \
      pos[1] = (s32)((f32)(y + dy) * posScale); } \
    z = Z(idx); \
} while (0)
                    if ((i == 13) | (i == 18)) {
                        s32 blockOff = thirdOff;
                        OFFSET_XY(third, blockOff);
                    } else if ((u16)(i - 8) < 2) {
                        OFFSET_XY(second, secondOff);
                    } else {
                        OFFSET_XY(first, firstOff);
                    }
#undef OFFSET_XY
                    pos[2] = (s32)((f32)(z + p->xyz[2]) * posScale);
                    SCALE_MODEL(m);
                    buildTransformMatrix(pos, rotation, scale, matrix);
                }
                MATRIX_CMD(matrix);
                drawObjectParts(m);
                CMD(0xBD000000, 0);
                if (SPECIAL(m)) {
                    CMD(0xE7000000, 0);
                    CMD(0xB6000000, 0x60000);
                }
            }
            }
            break;
        four_models: {
            u32 k = 0;
            for (; (u16)k != 4; ++k) {
                s32 caseOff = (u16)i * 20;
                SceneryModel *m;
                RenderMatrix *matrix;
                m = D_8024C2E0 + MODEL(caseOff) + (u16)k;
                if (SPECIAL(m)) {
                    emitTextureLoadDl(0);
                }
                OFFSET_TRANSFORM(caseOff, m, group.p[(u16)k]);
                MATRIX_CMD(matrix);
                drawObjectParts(m);
                CMD(0xBD000000, 0);
            }
            break;
        }
        }
    }
}
