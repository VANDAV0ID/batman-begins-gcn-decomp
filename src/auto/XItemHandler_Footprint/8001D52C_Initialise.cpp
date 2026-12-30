// @match Initialise__22XItemHandler_Footprint
// 0x8001D52C, 84 bytes: XItemHandler_Footprint::Initialise(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_v1;
struct XItemHandler_Footprint;
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator {
    static long CreateFrom(EXGeoFile *, unsigned long);
};
struct S_v1 {
    char pad_0[0x1C];
    EXGeoFile *m_1C;
    unsigned long m_20;
};
struct XItemHandler_Footprint {
    long Initialise(void);
    unsigned long m_0;
    char pad_4[0x3E4];
    float m_3E8;
};
long XItemHandler_Footprint::Initialise(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    ((EXItem *)v1)->AddAnimator((EXItemAnimator *)EXItemAnimator::CreateFrom(v1->m_1C, v1->m_20));
    m_3E8 = 3e+01f;
    return 1;
}
