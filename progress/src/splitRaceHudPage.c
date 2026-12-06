extern s32 raceHudPage;
extern u8 gRaceHudPageIndex;

/* Maps the race HUD page to its 10-page group id (stored in groupId) and writes the page's offset within that group to pageOffset. */ void splitRaceHudPage(s8 *groupId, s8 *pageOffset) {
    s32 groupFirstPage;
    s8 group;

    if ((u32)(raceHudPage - 1) < 10) {
        groupFirstPage = 1;
        *groupId = 0;
        goto done;
    }
    if ((u32)(raceHudPage - 11) < 10) {
        group = 6;
        groupFirstPage = 11;
        goto store;
    }
    if ((u32)(raceHudPage - 21) < 10) {
        group = 1;
        groupFirstPage = 21;
        goto store;
    }
    if ((u32)(raceHudPage - 31) < 10) {
        group = 5;
        groupFirstPage = 31;
        goto store;
    }
    if ((u32)(raceHudPage - 51) < 10) {
        group = 2;
        groupFirstPage = 51;
        goto store;
    }
    if ((u32)(raceHudPage - 61) < 10) {
        group = 4;
        groupFirstPage = 61;
        goto store;
    }
    if ((u32)(raceHudPage - 71) < 10) {
        group = 3;
        groupFirstPage = 71;
store:
        *groupId = group;
    }
done:
    *pageOffset = gRaceHudPageIndex - groupFirstPage;
}
