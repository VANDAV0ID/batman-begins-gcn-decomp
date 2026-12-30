// @match LocalDensityCheck__26XItemHandler_PrecipitationUs
// 0x80020E70, 96 bytes: XItemHandler_Precipitation::LocalDensityCheck(unsigned short)
struct EXRandClass;
struct S_el0;
struct S_el0_0;
struct XItemHandler_Precipitation;
inline unsigned long UMod(unsigned long a, unsigned long b) { return a % b; }
struct EXRandClass {
    long Rand32(void);
};
struct S_el0 {
    S_el0_0 *m_0;
    char pad_4[0xB4];
};
struct S_el0_0 {
    char pad_0[0x84];
    unsigned long m_84;
};
struct XItemHandler_Precipitation {
    signed char LocalDensityCheck(unsigned short);
    static S_el0 m_EnvTriggers[];
};
extern "C" char g_EXRandClass;
signed char XItemHandler_Precipitation::LocalDensityCheck(unsigned short a1) {
    long v1;
    v1 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
    return (long)UMod(v1, 100) < (long)XItemHandler_Precipitation::m_EnvTriggers[a1].m_0->m_84;
}
