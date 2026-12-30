// @match Init__21XTrigger_TR_LoadLevelP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801863B0, 156 bytes: XTrigger_TR_LoadLevel::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_LoadLevel;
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
struct XTrigger_TR_LoadLevel {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x34];
    float m_B4;
};
void XTrigger_TR_LoadLevel::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    float v1;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = (float)(double)(long)m_7C * 0.1f;
    if (v1 != 0.0f) {
        m_78 = v1 * v1;
    } else {
        m_78 = 3.4028235e+38f;
    }
    m_B4 = 0.0f;
}
