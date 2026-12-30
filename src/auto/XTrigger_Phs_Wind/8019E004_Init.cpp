// @match Init__17XTrigger_Phs_WindP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8019E004, 248 bytes: XTrigger_Phs_Wind::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_Phs_Wind;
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
struct XTrigger_Phs_Wind {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0xC];
    float m_78;
    unsigned long m_7C;
};
void XTrigger_Phs_Wind::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    float v2;
    unsigned long v3;
    float v4;
    long v5;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_7C;
    if (v1) {
        v2 = (float)(double)(long)v1 * 0.1f;
    } else {
        v2 = 2e+02f;
    }
    v3 = m_7C;
    if (v3) {
        v4 = (float)(double)(long)v3 * 0.1f;
    } else {
        v4 = 2e+02f;
    }
    m_78 = v2 * v4;
    v5 = 1;
    if ((m_64 & 1) == 0) {
        v5 = 0;
    }
    if (v5) {
        return;
    }
    m_68 |= 1;
}
