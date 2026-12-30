// @match Init__26XTrigger_TR_RaceCheckPointP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018B270, 144 bytes: XTrigger_TR_RaceCheckPoint::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_RaceCheckPoint;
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
struct XTrigger_TR_RaceCheckPoint {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
};
void XTrigger_TR_RaceCheckPoint::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    float v1;
    float v2;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = (float)(double)(long)m_7C * 0.1f;
    if (v1 != 0.0f) {
        v2 = v1 * v1;
    } else {
        v2 = 3.4028235e+38f;
    }
    m_78 = v2;
}
