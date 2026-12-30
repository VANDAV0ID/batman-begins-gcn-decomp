// @match Init__20XTrigger_CO_WallPeekP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80199020, 68 bytes: XTrigger_CO_WallPeek::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger_CO_Generic;
struct XTrigger_CO_WallPeek;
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
struct XTrigger_CO_WallPeek {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x80];
    unsigned long m_80;
};
void XTrigger_CO_WallPeek::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger_CO_Generic *)this)->Init(a1, a2, a3, a4);
    m_80 = 0x41070086;
}
