// @match Init__25XTrigger_FX_PrecipitationP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8019C808, 120 bytes: XTrigger_FX_Precipitation::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XItemHandler_Precipitation;
struct XTrigger;
struct XTrigger_FX_Precipitation;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XItemHandler_Precipitation {
    static void CountTrigger(void);
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_FX_Precipitation {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
};
void XTrigger_FX_Precipitation::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    long v1;
    double v2;
    float v3;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_7C * m_7C;
    v2 = (double)v1;
    v3 = (float)v2 * 0.01f;
    m_78 = v3;
    XItemHandler_Precipitation::CountTrigger();
}
