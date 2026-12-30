// @match Misc_Rand__Fi
// 0x8010BDFC, 72 bytes: Misc_Rand(int)
struct EXRandClass;
struct EXRandClass {
    long Rand32(void);
};
extern "C" char g_EXRandClass;
long Misc_Rand(int a1) {
    unsigned long v1;
    if (a1 == 0) {
        return 0;
    }
    v1 = (unsigned long)((EXRandClass *)(char *)&g_EXRandClass)->Rand32() >> 1;
    return (long)v1 % a1;
}
