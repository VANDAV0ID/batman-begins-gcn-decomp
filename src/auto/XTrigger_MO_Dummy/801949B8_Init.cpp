// @match Init__17XTrigger_MO_DummyP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801949B8, 220 bytes: XTrigger_MO_Dummy::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XCharacterSpreadsheet;
struct XTrigger;
struct XTrigger_MO_Dummy;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0xE];
};
struct XCharacterSpreadsheet {
    static long Find(unsigned long);
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_MO_Dummy {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x10];
    unsigned long m_90;
    char pad_94[0x9C];
    unsigned long m_130;
};
void XTrigger_MO_Dummy::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    float v2;
    unsigned long v3;
    float v4;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_90;
    if (v1) {
        v2 = (float)(double)(long)v1 * 0.1f;
    } else {
        v2 = 1e+02f;
    }
    v3 = m_90;
    if (v3) {
        v4 = (float)(double)(long)v3 * 0.1f;
    } else {
        v4 = 1e+02f;
    }
    m_78 = v2 * v4;
    m_130 = XCharacterSpreadsheet::Find(m_7C);
}
