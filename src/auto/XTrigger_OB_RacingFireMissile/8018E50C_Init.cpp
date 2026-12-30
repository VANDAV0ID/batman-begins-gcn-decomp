// @match Init__29XTrigger_OB_RacingFireMissileP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018E50C, 144 bytes: XTrigger_OB_RacingFireMissile::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_OB_RacingFireMissile;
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
struct XTrigger_OB_RacingFireMissile {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
float GCSqrtf(float);
void XTrigger_OB_RacingFireMissile::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    float v1;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = (float)(double)(long)m_7C;
    if (v1 > 0.0f) {
        m_78 = GCSqrtf(v1);
    } else {
        m_78 = 3.4028235e+38f;
    }
    m_104 = 0;
}
