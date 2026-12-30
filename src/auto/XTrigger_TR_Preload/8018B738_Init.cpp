// @match Init__19XTrigger_TR_PreloadP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018B738, 148 bytes: XTrigger_TR_Preload::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_Preload;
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
struct XTrigger_TR_Preload {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0xC0];
    unsigned long m_140;
};
void XTrigger_TR_Preload::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    if ((float)(double)(long)m_7C * (float)(double)(long)m_7C * 0.01f == 0.0f) {
        m_78 = 3.4028235e+38f;
    } else {
        m_78 = (float)(double)(long)m_7C * (float)(double)(long)m_7C * 0.01f;
    }
    m_140 = 0;
}
