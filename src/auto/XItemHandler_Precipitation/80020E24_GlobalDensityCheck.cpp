// @match GlobalDensityCheck__26XItemHandler_Precipitation
// 0x80020E24, 76 bytes: XItemHandler_Precipitation::GlobalDensityCheck(void)
struct EXRandClass;
struct XItemHandler_Precipitation;
struct EXRandClass {
    long Rand32(void);
};
struct XItemHandler_Precipitation {
    signed char GlobalDensityCheck(void);
    static unsigned short m_MasterDensity;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
signed char XItemHandler_Precipitation::GlobalDensityCheck(void) {
    return (long)RandN((EXRandClass *)(char *)&g_EXRandClass, 100) < XItemHandler_Precipitation::m_MasterDensity;
}
