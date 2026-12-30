// @match Init__18XTrigger_CO_PickupP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801985E4, 180 bytes: XTrigger_CO_Pickup::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XObjectives;
struct XTrigger_CO_Generic;
struct XTrigger_CO_Pickup;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0xA];
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
struct XTrigger_CO_Generic {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_CO_Pickup {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x34];
    unsigned long m_9C;
};
extern "C" XObjectives gPlayerObjectives;
void XTrigger_CO_Pickup::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    ((XTrigger_CO_Generic *)this)->Init(a1, a2, a3, a4);
    v1 = m_9C;
    v2 = 0;
    if ((v1 & 0xFFFF0000) == 0x42000000 && (unsigned short)v1 != 0) {
        v2 = v1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = m_9C;
    v4 = 0;
    if ((v3 & 0xFFFF0000) == 0x42000000 && (unsigned short)v3 != 0) {
        v4 = v3;
    }
    if (gPlayerObjectives.GetObjectiveValue(v4, 0) == 0) {
        return;
    }
    m_64 |= 1;
}
