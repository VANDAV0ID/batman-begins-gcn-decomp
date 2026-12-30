// @match Init__16XTrigger_OB_RopeP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801935D0, 136 bytes: XTrigger_OB_Rope::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_OB_Rope;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    void ConvertTriggerRotation(void);
};
struct XTrigger_OB_Rope {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x10];
    float m_78;
    unsigned long m_7C;
};
void XTrigger_OB_Rope::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    m_78 = (float)(double)(long)m_7C * 0.1f * ((float)(double)(long)m_7C * 0.1f);
    ((XTrigger *)this)->ConvertTriggerRotation();
    m_64 |= 128;
}
