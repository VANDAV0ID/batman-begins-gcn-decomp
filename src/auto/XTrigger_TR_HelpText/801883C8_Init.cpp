// @match Init__20XTrigger_TR_HelpTextP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801883C8, 208 bytes: XTrigger_TR_HelpText::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_HelpText;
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
struct XTrigger_TR_HelpText {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    char pad_7C[0x8];
    unsigned long m_84;
};
void XTrigger_TR_HelpText::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    float v2;
    unsigned long v3;
    float v4;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_84;
    if (v1) {
        v2 = (float)(double)(long)v1 * 0.1f;
    } else {
        v2 = 2e+02f;
    }
    v3 = m_84;
    if (v3) {
        v4 = (float)(double)(long)v3 * 0.1f;
    } else {
        v4 = 2e+02f;
    }
    m_78 = v2 * v4;
}
