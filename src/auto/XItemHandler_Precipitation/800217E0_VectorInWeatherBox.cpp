// @match VectorInWeatherBox__26XItemHandler_PrecipitationR8EXVectorSc
// 0x800217E0, 132 bytes: XItemHandler_Precipitation::VectorInWeatherBox(EXVector &, signed char)
struct EXVector;
struct S_v1;
struct XItemHandler_Precipitation;
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Precipitation {
    static long VectorInWeatherBox(EXVector &, signed char);
    long GlobalDensityCheck(void);
    long CheckWeatherPoint(EXVector &, float &, unsigned long &);
};
extern "C" unsigned long gpPrecipItem;
long XItemHandler_Precipitation::VectorInWeatherBox(EXVector &a1, signed char a2) {
    float l8;
    unsigned long l12;
    S_v1 *v1;
    long v2;
    XItemHandler_Precipitation *v3;
    v1 = (S_v1 *)gpPrecipItem;
    v2 = 1;
    if (v1) {
        v3 = (XItemHandler_Precipitation *)v1->m_14C;
        if (v3) {
            if (a2 != 0 && v3->GlobalDensityCheck() == 0) {
                v2 = 0;
            }
            if (v2) {
                goto L7;
            }
        }
    }
    return 0;
L7:;
    return v3->CheckWeatherPoint(a1, l8, l12);
}
