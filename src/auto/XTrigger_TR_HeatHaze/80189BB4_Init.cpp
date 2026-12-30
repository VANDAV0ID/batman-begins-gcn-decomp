// @match Init__20XTrigger_TR_HeatHazeP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80189BB4, 44 bytes: XTrigger_TR_HeatHaze::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_HeatHaze;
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
struct XTrigger_TR_HeatHaze {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
void XTrigger_TR_HeatHaze::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
}
