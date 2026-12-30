// @match Init__21XTrigger_FX_LensFlareP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8019CB24, 192 bytes: XTrigger_FX_LensFlare::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_FX_LensFlare;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0xE];
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_FX_LensFlare {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x24];
    unsigned long m_A4;
};
void XTrigger_FX_LensFlare::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    double v2;
    float v3;
    long v4;
    double v5;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_7C;
    v2 = (double)(long)v1;
    v3 = (float)v2 * 0.1f;
    if (v3 != 0.0f) {
        v4 = v1 * v1;
        v5 = (double)v4;
        m_78 = (float)v5 * 0.01f;
    } else {
        m_78 = 3.4028235e+38f;
    }
    m_A4 = 0;
}
