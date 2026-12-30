// @match Init__21XTrigger_TR_ForceLoadP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018A9E8, 152 bytes: XTrigger_TR_ForceLoad::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_ForceLoad;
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
struct XTrigger_TR_ForceLoad {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x4];
    unsigned long m_84;
};
void XTrigger_TR_ForceLoad::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    if ((float)(double)(long)m_7C * (float)(double)(long)m_7C * 0.01f == 0.0f) {
        m_78 = 3.4028235e+38f;
    } else {
        m_78 = (float)(double)(long)m_7C * (float)(double)(long)m_7C * 0.01f;
    }
    m_84 &= 0x7FFFFFFF;
}
