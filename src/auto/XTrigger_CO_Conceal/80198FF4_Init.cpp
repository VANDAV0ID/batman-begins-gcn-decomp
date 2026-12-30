// @match Init__19XTrigger_CO_ConcealP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80198FF4, 44 bytes: XTrigger_CO_Conceal::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger_CO_Conceal;
struct XTrigger_CO_Generic;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger_CO_Conceal {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_CO_Generic {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
void XTrigger_CO_Conceal::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger_CO_Generic *)this)->Init(a1, a2, a3, a4);
}
