// @match Init__30XTrigger_CO_HackingElectronicsP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801990DC, 76 bytes: XTrigger_CO_HackingElectronics::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger_CO_Generic;
struct XTrigger_CO_HackingElectronics;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger_CO_Generic {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_CO_HackingElectronics {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x80];
    unsigned long m_80;
    char pad_84[0xAC];
    unsigned char m_130;
};
void XTrigger_CO_HackingElectronics::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger_CO_Generic *)this)->Init(a1, a2, a3, a4);
    m_130 = 0;
    m_80 = 0x4107008D;
}
