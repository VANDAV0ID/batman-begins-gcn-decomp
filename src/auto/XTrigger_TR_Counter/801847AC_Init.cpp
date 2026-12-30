// @match Init__19XTrigger_TR_CounterP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x801847AC, 172 bytes: XTrigger_TR_Counter::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XObjectives;
struct XTrigger;
struct XTrigger_TR_Counter;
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
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_Counter {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x80];
    unsigned long m_80;
    char pad_84[0x7F];
    unsigned char m_103;
};
extern "C" XObjectives gPlayerObjectives;
void XTrigger_TR_Counter::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_80;
    v2 = 0;
    if ((v1 & 0xFFFF0000) == 0x42000000 && (unsigned short)v1 != 0) {
        v2 = v1;
    }
    if (v2 == 0) {
        m_103 = v2;
        return;
    }
    v3 = m_80;
    v4 = 0;
    if ((v3 & 0xFFFF0000) == 0x42000000 && (unsigned short)v3 != 0) {
        v4 = v3;
    }
    m_103 = gPlayerObjectives.GetObjectiveValue(v4, 0);
}
