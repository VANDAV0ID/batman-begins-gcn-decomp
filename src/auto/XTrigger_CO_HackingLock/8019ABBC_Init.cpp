// @match Init__23XTrigger_CO_HackingLockP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8019ABBC, 120 bytes: XTrigger_CO_HackingLock::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger_CO_Generic;
struct XTrigger_CO_HackingLock;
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
struct XTrigger_CO_HackingLock {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x130];
    unsigned char m_130;
    char pad_131[0xB];
    unsigned long m_13C;
    unsigned long m_140;
    unsigned long m_144;
    unsigned long m_148;
    unsigned long m_14C;
    float m_150;
    float m_154;
    float m_158;
    float m_15C;
    float m_160;
};
void XTrigger_CO_HackingLock::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger_CO_Generic *)this)->Init(a1, a2, a3, a4);
    m_13C = 0;
    m_14C = 0;
    m_148 = 0;
    m_144 = 0;
    m_140 = 0;
    m_150 = 3.1415927f;
    m_154 = 3.1415927f;
    m_158 = 3.1415927f;
    m_15C = 3.1415927f;
    m_160 = 0.0f;
    m_130 = 0;
}
