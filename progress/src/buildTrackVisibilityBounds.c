s32 updateRadarBlips();
s32 collectTrackBounds();
s32 expandSiblingBounds();
extern void *freeBoundsNodes;
extern void *pendingObjectList;
/* For each of the four radar edges that is active and has no bounds yet, takes a node from freeBoundsNodes, fills its box from the edge and its siblings, and queues the built nodes on pendingObjectList. */
void buildTrackVisibilityBounds(s32 objects, s16 count, s32 radar)
{
    s16 edge;
    s16 nextEdge;
    s32 i;
    void *bounds;
    void *edgeRec;
    void *boundsList;
    void *tail;
    s32 edgeRecords;

    edgeRecords = radar + 0xC;
    updateRadarBlips(objects, count);
    boundsList = NULL;
    edge = 0;
    for (;;) {
        if (*(u8 *)((s8 *)(((edge * 0x18) + edgeRecords)) + 1) != 0)
        {
            if (*(u8 *)((s8 *)(((edge * 0x18) + edgeRecords)) + 0) == 0)
            {
                bounds = freeBoundsNodes;
                freeBoundsNodes = *(s32 **)((s8 *)(bounds) + 0x6C);
                *(s16 *)((s8 *)(bounds) + 0) = 0x2710;
                *(s16 *)((s8 *)(bounds) + 2) = 0x2710;
                *(s16 *)((s8 *)(bounds) + 4) = -0x2710;
                *(s16 *)((s8 *)(bounds) + 6) = -0x2710;
                collectTrackBounds(radar, bounds, edge);
                expandSiblingBounds(radar, bounds, edge);
                i = 0;
                do
                {
                    edgeRec = bounds + (((i * 2) + i) * 8);
                    *(s8 *)((s8 *)(edgeRec) + 0xD) = 1;
                    *(s8 *)((s8 *)(edgeRec) + 0xC) = 0;
                    *(s16 *)((s8 *)(edgeRec) + 0x22) = 0;
                    i += 1;
                } while (i < 4);
                *(s16 *)((s8 *)(bounds) + 8) = (s16) (*(u16 *)((s8 *)(bounds) + 4) - *(u16 *)((s8 *)(bounds) + 0));
                *(s16 *)((s8 *)(bounds) + 0xA) = (s16) (*(u16 *)((s8 *)(bounds) + 6) - *(u16 *)((s8 *)(bounds) + 2));
                *(s32 **)((s8 *)(bounds) + 0x6C) = boundsList;
                boundsList = bounds;
            }
            nextEdge = edge + 1;
        }
        else
        {
            nextEdge = (edge + 1);
        }
        edge = nextEdge;
        if (!(nextEdge < 4)) {
            if (boundsList != NULL)
            {
                tail = boundsList;
                if (*(s32 *)((s8 *)(boundsList) + 0x6C) != 0)
                {
                    do
                    {
                        tail = *(s32 **)((s8 *)(tail) + 0x6C);
                    } while (*(s32 *)((s8 *)(tail) + 0x6C) != 0);
                }
                *(s32 **)((s8 *)(tail) + 0x6C) = pendingObjectList;
                pendingObjectList = boundsList;
            }
            break;
        }
    }
}
