void addOffsetToShortPos(void *, void *, void *);
void subBasePosFromOffset(void *, void *, void *);
void transformVec3ByMat3(void *, void *, void *);
extern f32 circleCosTable[];
extern f32 circleSinTable[];
extern u8 gViewRotation[];

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} VtxQ;

/* Fills four vertices for one sector of a circle around the view: two edge points at the given radius and heading, with texture coordinates from texS and texT. */ void buildCircleSegmentVerts(VtxQ *verts, void *transformParams, s16 radius, s16 heading, u16 texS, u16 texT) {
    f32 circlePt[3];
    f32 edgePt0[4];
    f32 edgePt1[4];
    s16 outPos[3];
    s16 headingSteps;
    s8 angleIdx;
    s32 tableOffset;

    headingSteps = -(heading / 910);
    angleIdx = headingSteps - 36;
    if (angleIdx < 0) {
        angleIdx = headingSteps + 36;
    }
    angleIdx -= 9;
    if (angleIdx >= 72) {
        angleIdx -= 72;
    } else if (angleIdx < 0) {
        angleIdx += 72;
    }
    tableOffset = (s32)(angleIdx << 24) >> 21;
    circlePt[0] = radius * *(f32 *)((u8 *)circleCosTable + tableOffset);
    circlePt[1] = radius * *(f32 *)((u8 *)circleSinTable + tableOffset);
    circlePt[2] = 0;
    transformVec3ByMat3(&gViewRotation, circlePt, edgePt0);
    angleIdx += 18;
    if (angleIdx >= 72) {
        angleIdx -= 72;
    }
    tableOffset = (s32)(angleIdx << 24) >> 21;
    circlePt[0] = radius * *(f32 *)((u8 *)circleCosTable + tableOffset);
    circlePt[1] = radius * *(f32 *)((u8 *)circleSinTable + tableOffset);
    circlePt[2] = 0;
    transformVec3ByMat3(&gViewRotation, circlePt, edgePt1);

    addOffsetToShortPos(edgePt0, transformParams, outPos);
    verts[0].ob[0] = outPos[0]; verts[0].ob[1] = outPos[1]; verts[0].ob[2] = outPos[2];
    verts[0].flag = 0; verts[0].tc[0] = 0; verts[0].tc[1] = 0;
    verts[0].cn[0] = 0xFF; verts[0].cn[1] = 0xFF; verts[0].cn[2] = 0xFF; verts[0].cn[3] = 0xFF;
    addOffsetToShortPos(edgePt1, transformParams, outPos);
    verts[1].ob[0] = outPos[0]; verts[1].ob[1] = outPos[1]; verts[1].ob[2] = outPos[2];
    verts[1].flag = 0; verts[1].tc[0] = texS << 6; verts[1].tc[1] = 0;
    verts[1].cn[0] = 0xFF; verts[1].cn[1] = 0xFF; verts[1].cn[2] = 0xFF; verts[1].cn[3] = 0xFF;
    subBasePosFromOffset(edgePt0, transformParams, outPos);
    verts[2].ob[0] = outPos[0]; verts[2].ob[1] = outPos[1]; verts[2].ob[2] = outPos[2];
    verts[2].flag = 0; verts[2].tc[0] = texS << 6; verts[2].tc[1] = texT << 6;
    verts[2].cn[0] = 0xFF; verts[2].cn[1] = 0xFF; verts[2].cn[2] = 0xFF; verts[2].cn[3] = 0xFF;
    subBasePosFromOffset(edgePt1, transformParams, outPos);
    verts[3].ob[0] = outPos[0]; verts[3].ob[1] = outPos[1]; verts[3].ob[2] = outPos[2];
    verts[3].flag = 0; verts[3].tc[0] = 0; verts[3].tc[1] = texT << 6;
    verts[3].cn[0] = 0xFF; verts[3].cn[1] = 0xFF; verts[3].cn[2] = 0xFF; verts[3].cn[3] = 0xFF;
}
