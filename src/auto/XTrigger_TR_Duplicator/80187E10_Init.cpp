// @match Init__22XTrigger_TR_DuplicatorP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80187E10, 84 bytes: XTrigger_TR_Duplicator::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct S_v2;
struct XTrigger;
struct XTrigger_TR_Duplicator;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct S_v2 {
    unsigned long m_0;
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_Duplicator {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
void XTrigger_TR_Duplicator::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    S_v2 *v2;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = 8;
    v2 = (S_v2 *)((char *)this + 332);
    do {
        v2->m_0 = 0;
        v2 = (S_v2 *)((char *)v2 + -4);
    } while (--v1);
}
