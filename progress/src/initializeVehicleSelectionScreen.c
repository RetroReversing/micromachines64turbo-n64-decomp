void func_800578C4(void *, s16, s16);
void *func_800588E4(s32);
char *func_800EA908(s16);
s32 func_800F557C_code_800F4F08(void);
s16 func_80057108(u8);
void func_80057B60(void *, void *, s32);
void func_80059EE0(s32, s16, s32, s32, s32 *, s32 *, s32);
void func_800EFF40(s32 *, s16 *, s32, s32, s32);
extern s32 D_20EA270;
extern s32 D_20EAA70;
extern s32 D_20EAA90;
extern s32 D_20EB290;
extern f64 D_800CE120;
extern void *D_80108220;

/* Initialize vehicle-selection UI elements, player markers, and portrait images. */ void initializeVehicleSelectionScreen(void) {
    s16 portraitOffsets[3];
    s32 portraitPosition[3];
    f64 portraitShift;
    s16 selectedVehicle;
    s16 portraitValue;
    s16 secondPortraitValue;
    s32 vehicleIndex;
    s32 vehicleIndexCopy;
    s16 selectedCharacter;

    selectedVehicle = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31C)));
    vehicleIndex = selectedVehicle << 0x10;
    selectedCharacter = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31D)));
    func_800578C4(D_80108220 + 0xA8, selectedCharacter, 0);
    vehicleIndexCopy = vehicleIndex >> 0x10;
    func_800578C4(D_80108220 + 0x2C8, 0x20, (s16) vehicleIndexCopy);
    func_800578C4(D_80108220 + 0x2E8, -0x1B, (s16) vehicleIndexCopy);
    func_80057B60(func_800588E4((*(u8 *)((s8 *)D_80108220 + 0x31E)) * 2), D_80108220 + 0xA8, 1);
    func_80057B60(func_800EA908(0x30), D_80108220 + 0x2C8, 1);
    func_80057B60(func_800EA908(0x31), D_80108220 + 0x2E8, 1);
    if (((*(u16 *)((s8 *)D_80108220 + 0x898)) == 8) && (func_800F557C_code_800F4F08() != 0)) {
        func_80057B60(func_800EA908(0x32), D_80108220 + 0x2A8, 1);
    }
    portraitOffsets[0] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x310)));
    portraitOffsets[1] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x311)));
    portraitValue = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x312)));
    portraitOffsets[2] = portraitValue;
    portraitOffsets[0] = (s16) (s32) ((f64) portraitOffsets[0] + (portraitShift = D_800CE120));
    portraitOffsets[2] = (s16) (s32) ((f64) portraitValue + portraitShift);
    portraitPosition[0] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x313)));
    portraitPosition[1] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x314)));
    portraitPosition[2] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x315)));
    portraitPosition[1] -= 0x14;
    func_800EFF40(portraitPosition, portraitOffsets, 0x3F333333, 0, 1);
    portraitOffsets[0] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x316)));
    portraitOffsets[1] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x317)));
    secondPortraitValue = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x318)));
    portraitOffsets[2] = secondPortraitValue;
    portraitOffsets[0] = (s16) (s32) ((f64) portraitOffsets[0] + portraitShift);
    portraitOffsets[2] = (s16) (s32) ((f64) secondPortraitValue + portraitShift);
    portraitPosition[0] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x319)));
    portraitPosition[1] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31A)));
    portraitPosition[2] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31B)));
    portraitPosition[1] -= 0x14;
    func_800EFF40(portraitPosition, portraitOffsets, 0x3F333333, 1, 1);
    func_80059EE0(0x32, (s16) (selectedVehicle + 0x8C), 0x40, 0x40, &D_20EA270, &D_20EAA70, 0xFF);
    func_80059EE0(0xD2, (s16) (selectedVehicle + 0x8C), 0x40, 0x40, &D_20EAA90, &D_20EB290, 0xFF);
}
