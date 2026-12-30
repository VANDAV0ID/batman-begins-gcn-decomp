// @match Init__17XTrigger_CO_CraneP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8019BC24, 80 bytes: XTrigger_CO_Crane::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger_CO_Crane;
struct XTrigger_CO_Generic;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger_CO_Crane {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x98];
    float m_98;
    float m_9C;
    char pad_A0[0x8];
    unsigned long m_A8;
    char pad_AC[0x84];
    float m_130;
    float m_134;
};
struct XTrigger_CO_Generic {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
void XTrigger_CO_Crane::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger_CO_Generic *)this)->Init(a1, a2, a3, a4);
    m_A8 = 0;
    m_130 = m_98;
    m_134 = m_9C;
}
