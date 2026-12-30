// @match Init__22XTrigger_Phs_ExplosionP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8019E4B8, 228 bytes: XTrigger_Phs_Explosion::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_Phs_Explosion;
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
struct XTrigger_Phs_Explosion {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x4];
    unsigned long m_84;
    char pad_88[0xA8];
    unsigned char m_130;
};
void XTrigger_Phs_Explosion::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    float v2;
    unsigned long v3;
    float v4;
    unsigned long v5;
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
    v5 = m_84;
    m_78 = v2 * v4;
    if (v5) {
        v5 = 1;
    }
    m_130 = v5;
}
