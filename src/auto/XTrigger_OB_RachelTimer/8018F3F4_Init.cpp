// @match Init__23XTrigger_OB_RachelTimerP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018F3F4, 144 bytes: XTrigger_OB_RachelTimer::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_OB_RachelTimer;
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
struct XTrigger_OB_RachelTimer {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_OB_RachelTimer::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    if ((float)(double)(long)m_7C * 0.1f == 0.0f) {
        m_78 = 3.4028235e+38f;
    } else {
        m_78 = (float)(double)(long)m_7C * 0.1f;
    }
    m_104 = 0;
}
