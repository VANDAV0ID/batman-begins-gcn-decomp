// @match EXRand__Fl
// 0x8031A62C, 68 bytes: EXRand(long)
struct EXRandClass;
struct EXRandClass {
    long Rand32(void);
};
extern "C" char g_EXRandClass;
long EXRand(long a1) {
    long v1;
    if (a1 == 0) {
        return 0;
    }
    v1 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
    return v1 - (unsigned long)v1 / a1 * a1;
}
