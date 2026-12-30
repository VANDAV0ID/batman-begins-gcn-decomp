// @match GC_ARAM_Reserve__FUl
// 0x802A9D9C, 124 bytes: GC_ARAM_Reserve(unsigned long)
extern "C" unsigned long ARAM_Current;
void GC_DBG(unsigned long, char *, ...);
extern "C" void OSPanic(char *, ...);
unsigned long GC_ARAM_Reserve(unsigned long a1) {
    unsigned long v1;
    long v2;
    v1 = ARAM_Current;
    v2 = v1 + (a1 + 31 & -32);
    ARAM_Current = v2;
    if ((unsigned long)v2 > 0x1000000) {
        GC_DBG(2, "ARAM: Using %d, Can't reserve %d", v2, a1);
        OSPanic((char *)"x:/EngineX/Gc/GC_Common/GC_ARAM.cpp", 277, (char *)"\n");
    }
    return v1;
}
