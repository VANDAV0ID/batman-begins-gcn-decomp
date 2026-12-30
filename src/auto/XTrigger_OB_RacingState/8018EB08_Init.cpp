// @match Init__23XTrigger_OB_RacingStateP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018EB08, 108 bytes: XTrigger_OB_RacingState::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_OB_RacingState;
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
struct XTrigger_OB_RacingState {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
    char pad_108[0x28];
    unsigned char m_130;
};
void XTrigger_OB_RacingState::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    m_104 = 0;
    m_78 = (float)(double)(unsigned long)m_7C;
    m_130 = 0;
}
