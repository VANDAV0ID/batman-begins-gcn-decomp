// @match Init__23XTrigger_TR_TempAbilityP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80186D04, 116 bytes: XTrigger_TR_TempAbility::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_TempAbility;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_TempAbility {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
};
void XTrigger_TR_TempAbility::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    m_78 = (float)(double)(long)m_7C * (float)(double)(long)m_7C * 0.01f;
}
