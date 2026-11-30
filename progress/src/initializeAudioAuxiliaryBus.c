typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    void *f30;
    void *f34;
    void *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
} AlThing;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    void *f0C;
} AlChild;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 f1C;
} AlArgs;

void alAuxBusNew(void *, s32, s32);
void alEnvmixerNew(void *, s32);
void alMainBusNew(void *, s32, s32);
void alResampleNew(void *, s32);
void alSaveNew(void *);
s32 alSaveParam(void *, s32, s32);
s32 func_8008D8AC(void *, s32, s32);
s32 func_8008E6F0(void *, s32, s32);
void *alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 alLink(void *, void *);
s32 alLoadNew(void *, s32, s32);
s32 alLoadParam(void *, s32, s32);
s32 alResampleParam(void *, s32, void *);
s32 alEnvmixerParam(void *, s32, void *);
s32 func_80090014(void *, s32, void *, s32);

/* Builds the audio auxiliary bus and links its per-voice processing chain. */ void initializeAudioAuxiliaryBus(AlThing *bus, AlArgs *config) {
    s32 voiceIndex;
    AlChild *voice;
    char *voiceStorage;
    s32 heapSize;
    void *saveState;
    void *busInputs;
    void *parameterNodes;
    void **parameterNode;

    heapSize = config->f14;
    bus->f00 = 0;
    bus->f3C = config->f04;
    bus->f20 = 0;
    bus->f1C = 0;
    bus->f44 = config->f18;
    bus->f48 = 0xA0;
    bus->f24 = config->f10;
    saveState = alHeapDBAlloc(0, 0, heapSize, 1, 0x1C);
    alSaveNew(saveState);
    bus->f38 = saveState;
    bus->f34 = alHeapDBAlloc(0, 0, heapSize, 1, 0x4C);
    bus->f40 = 1;
    busInputs = alHeapDBAlloc(0, 0, heapSize, config->f04, 4);
    alAuxBusNew(bus->f34, (s32) busInputs, config->f04);
    bus->f30 = alHeapDBAlloc(0, 0, heapSize, 1, 0x20);
    busInputs = alHeapDBAlloc(0, 0, heapSize, config->f04, 4);
    alMainBusNew(bus->f30, (s32) busInputs, config->f04);
    if (config->f1C != 0) {
        func_80090014(bus, 0, config, heapSize);
    } else {
        func_8008E6F0(bus->f30, 2, (s32) bus->f34);
    }
    bus->f04 = 0;
    bus->f08 = 0;
    bus->f14 = 0;
    bus->f18 = 0;
    bus->f0C = 0;
    bus->f10 = 0;
    voiceStorage = alHeapDBAlloc(0, 0, heapSize, config->f04, 0xDC);
    for (voiceIndex = 0; voiceIndex < config->f04; voiceIndex++) {
        voice = (AlChild *)(voiceStorage + (voiceIndex * 0xDC));
        alLink(voice, (char *)bus + 4);
        voice->f08 = 0;
        alLoadNew((char *)voice + 0x10, bus->f24, heapSize);
        alLoadParam((char *)voice + 0x10, 1, 0);
        alResampleNew((char *)voice + 0x58, heapSize);
        alResampleParam((char *)voice + 0x58, 1, (char *)voice + 0x10);
        alEnvmixerNew((char *)voice + 0x8C, heapSize);
        alEnvmixerParam((char *)voice + 0x8C, 1, (char *)voice + 0x58);
        func_8008D8AC(bus->f34, 2, (s32) ((char *)voice + 0x8C));
        voice->f0C = (char *)voice + 0x8C;
    }
    alSaveParam(saveState, 1, (s32) bus->f30);
    parameterNodes = alHeapDBAlloc(0, 0, heapSize, config->f08, 0x1C);
    bus->f2C = NULL;
    for (voiceIndex = 0; voiceIndex < config->f08; voiceIndex++) {
        parameterNode = (void **)((char *)parameterNodes + (voiceIndex * 0x1C));
        *parameterNode = bus->f2C;
        bus->f2C = parameterNode;
    }
    bus->f28 = heapSize;
}
