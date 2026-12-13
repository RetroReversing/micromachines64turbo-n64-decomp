#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef union { u64 aligned; struct { u32 upper; volatile s32 value; } words; } CaseLow;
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
#define CMD_PLAIN(op, arg) { RenderCmd *cmd = render->head++; cmd->w0 = (op); cmd->w1 = (u32)(arg); }
#define MATRIX_CMD(mat) do { RenderCmd *cmd = render->head++; s32 phys, base; cmd->w0 = 0x01040040; phys = osVirtualToPhysical((s32)(mat)); base = osVirtualToPhysical(render->segmentBase); phys -= base; base = 0x01000000; phys += base; cmd->w1 = phys; } while (0)
#define MATRIX_PLAIN(mat) { RenderCmd *cmd = render->head++; s32 phys, base; cmd->w0 = 0x01040040; phys = osVirtualToPhysical((s32)(mat)); base = osVirtualToPhysical(render->segmentBase); phys -= base; phys += 0x01000000; cmd->w1 = phys; }

#define SPECIAL(m) ((m)->model == &D_3049480 || (m)->model == &D_3025BD8)
#define SCALE_MODEL(m) { f64 first, product; do { do { first = (f64)(m)->scale * modelScale; } while (0); } while (0); do { product = first * modelFactor; } while (0); scale[0] = scale[1] = scale[2] = (s16)(s32)product; }
#define MODEL_ANGLES(off, m) { do { rotation[2] = 0; rotation[0] = 0; } while (0); rotation[1] = (s16)(s32)((f64)((f32)(YAW(off) + (m)->yaw) * angleScale) / angleDivisor); }
#define OFFSET_TRANSFORM(offset, m, element) do { s32 modelWord; s32 *words; matrix = renderState->next; renderState->next = matrix + 1; { s32 yaw; rotation[2] = 0; rotation[0] = 0; yaw = YAW(offset); modelWord = (m)->yaw; rotation[1] = (s16)(s32)((f64)((f32)(yaw + modelWord) * angleScale) / angleDivisor); } { s32 x = X(offset); s32 d; { u32 stride = (u16)k * 12U; words = (s32 *)((u32)group.p + stride); } d = words[0]; pos[0] = (s32)((f32)(x + d) * posScale); } { s32 y = Y(offset); s32 disp = words[1] + 39; pos[1] = (s32)((f32)(y + disp) * posScale); } { s32 z; z = Z(offset); modelWord = words[2]; pos[2] = (s32)((f32)(z + modelWord) * posScale); } SCALE_MODEL(m); words = pos; buildTransformMatrix(words, rotation, scale, matrix); } while (0)

#define TERMINATE_PACKET() do { RenderCmd *c = render->head; u32 tmp = (u32)(c + 1); render->head = (RenderCmd *)tmp; tmp = 0xBD000000U; c->w0 = tmp; c->w1 = 0; } while (0)
/* Emits transforms and display lists for the visible scenery objects: culls by screen point, then draws each object's parts, with special-case layouts for the paired and four-model entries. */ void func_802321FC_code_8022EED0(void) {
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
    u8 *const light28 = &D_80246128;
    u8 *const light20 = &D_80246120;
    i = 0;
    angleScale = D_8022E370;
    angleDivisor = D_8022E378;
    posScale = D_8022E380;
    render = &gfxCursor;
    modelScale = D_8022E388;
    modelFactor = D_8022E390;
    for (; (u16)i != 22; ++i) {
        u32 tmp; u32 index; do { do { index = i & 0xFFFF; } while (0); } while (0);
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
        {
            RenderCmd *packet;
            if ((u16)(i - 7) < 4) {
                do { packet = render->head++; packet->w0 = 0x06000000U; packet->w1 = (u32)&D_30002C0; } while (0);
            }
            do {
                packet = render->head;
                tmp = (u32)(packet + 1);
                render->head = (RenderCmd *)tmp;
                tmp = 0xBD000000U;
                packet->w0 = tmp;
                packet->w1 = 0;
            } while (0);
        }
        if (SLOT(D_802468BC, u8, (u16)i * 20) == 250) {
            continue;
        }
        switch (SLOT(D_802468BD, u8, (u16)i * 20)) {
        case 1: {
            s32 off;
            SceneryModel *m;
            do { m = D_8024C2E0 + SLOT(D_802468BC, u8, (u16)i * 20 + 2); } while (0);
            { void *model = m->model; if (model == (void *)&D_3049480 || (tmp = (u32)&D_3025BD8, (u32)model == tmp)) { emitTextureLoadDl(0); } }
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
{ CaseLow is13Cell; s32 is18, firstOff, secondOff, blockOff;
j = 0; do { index = (u16)i; } while (0); is13Cell.words.value = index == 13; do { blockOff = ((index << 2) + index) << 2; } while (0); do { secondOff = index * 20; } while (0); firstOff = index * 20;
paired_again: {
                do { SceneryModel *models; models = D_8024C2E0 + MODEL(index * 20); m = models + (u16)j; } while (0);
                if (SPECIAL(m)) {
                    CMD_PLAIN(0xE7000000, 0);
                    CMD_PLAIN(0xB900031D, 0x552038);
                    CMD_PLAIN(0xBC000002, 0x80000040);
                    CMD_PLAIN(0x03860010, light28);
                    CMD_PLAIN(0x03880010, light20);
                    CMD_PLAIN(0xB7000000, 0x22205);
                    emitTextureLoadDl(0);
                }
                {
                    PositionOffset *p;
                    s32 z;
#define OFFSET_XY(tbl, idx, snapshot) do { PositionOffset *p; \
    matrix = renderState->next; \
    renderState->next = matrix + 1; \
    rotation[2] = 0; rotation[0] = 0; snapshot; \
    rotation[1] = (s16)(s32)((f64)((f32)(YAW(idx) + m->yaw) * angleScale) / angleDivisor); \
    { s32 x = X(idx); \
      { u32 stride = (u16)j * 12U; p = (PositionOffset *)((u32)(tbl).p + stride); } \
      pos[0] = (s32)((f32)(x + p->xyz[0]) * posScale); } \
    { s32 y = Y(idx); s32 dy = p->xyz[1] + 39; \
      pos[1] = (s32)((f32)(y + dy) * posScale); } \
    { s32 last = Z(idx); pos[2] = (s32)((f32)(last + p->xyz[2]) * posScale); } \
} while (0)
#define OFFSET_FIRST(tbl, idx, snapshot) do { PositionOffset *p; \
    matrix = renderState->next; \
    renderState->next = matrix + 1; \
    rotation[2] = 0; rotation[0] = 0; snapshot; \
    rotation[1] = (s16)(s32)((f64)((f32)(YAW(idx) + m->yaw) * angleScale) / angleDivisor); \
    { s32 x; do { x = X(idx); } while (0); \
      { u32 stride = (u16)j * 12U; p = (PositionOffset *)((u32)(tbl).p + stride); } \
      pos[0] = (s32)((f32)(x + p->xyz[0]) * posScale); } \
    { s32 y = Y(idx); s32 dy = p->xyz[1] + 39; \
      pos[1] = (s32)((f32)(y + dy) * posScale); } \
    { s32 last = Z(idx); pos[2] = (s32)((f32)(last + p->xyz[2]) * posScale); } \
} while (0)
#define OFFSET_SECOND(tbl, idx, snapshot) do { PositionOffset *p; \
    matrix = renderState->next; \
    renderState->next = matrix + 1; \
    rotation[2] = 0; rotation[0] = 0; snapshot; \
    rotation[1] = (s16)(s32)((f64)((f32)(YAW(idx) + m->yaw) * angleScale) / angleDivisor); \
    { s32 x = X(idx); \
      { u32 stride = (u16)j * 12U; p = (PositionOffset *)((u32)(tbl).p + stride); } \
      pos[0] = (s32)((f32)(x + p->xyz[0]) * posScale); } \
    { s32 y = Y(idx); s32 dy = p->xyz[1] + 39; \
      pos[1] = (s32)((f32)(y + dy) * posScale); } \
    { s32 last = Z(idx); pos[2] = (s32)((f32)(last + p->xyz[2]) * posScale); } \
} while (0)
is18 = (index == 18);  { s32 flag = is13Cell.words.value; if (flag | is18) { OFFSET_XY(third, blockOff, (void)0); }
else if ((u16)(i - 8) < 2) { OFFSET_SECOND(second, secondOff, (void)0); } else { OFFSET_FIRST(first, firstOff, (void)0); } }
#undef OFFSET_FIRST
#undef OFFSET_SECOND
#undef OFFSET_XY
                    SCALE_MODEL(m);
                    buildTransformMatrix(pos, rotation, scale, matrix);
                }
                MATRIX_CMD(matrix);
                drawObjectParts(m);
                CMD_PLAIN(0xBD000000, 0);
                if (SPECIAL(m)) {
                    CMD_PLAIN(0xE7000000, 0);
                    CMD_PLAIN(0xB6000000, 0x60000);
                }
                if ((u16)++j != 2) goto paired_again;
            }
            }
            break;
        four_models: {
            u32 k = 0;
            for (; (u16)k != 4; ++k) {
                s32 caseOff;
                SceneryModel *m;
                RenderMatrix *matrix;
                do { caseOff = (u16)i * 20; } while (0);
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
