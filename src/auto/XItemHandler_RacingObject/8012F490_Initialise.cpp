// @match Initialise__25XItemHandler_RacingObject
// 0x8012F490, 96 bytes: XItemHandler_RacingObject::Initialise(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_v1;
struct XItemHandler;
struct XItemHandler_RacingObject;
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
struct XItemHandler {
    long Initialise(void);
};
struct XItemHandler_RacingObject {
    long Initialise(void);
    EXItem *m_0;
    char pad_4[0x1C4];
    unsigned long m_1C8;
};
long XItemHandler_RacingObject::Initialise(void) {
    S_v1 *v1;
    EXItemAnimator *v2;
    v1 = (S_v1 *)m_0;
    v2 = (EXItemAnimator *)EXItemAnimator::CreateFrom(v1->m_1C, v1->m_20);
    if (v2 == 0) {
        return 0;
    }
    m_0->AddAnimator(v2);
    m_1C8 = 8703;
    return ((XItemHandler *)this)->Initialise();
}
