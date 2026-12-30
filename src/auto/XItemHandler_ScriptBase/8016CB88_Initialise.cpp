// @match Initialise__23XItemHandler_ScriptBase
// 0x8016CB88, 68 bytes: XItemHandler_ScriptBase::Initialise(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_v1;
struct XItemHandler_ScriptBase;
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
struct XItemHandler_ScriptBase {
    long Initialise(void);
    unsigned long m_0;
};
long XItemHandler_ScriptBase::Initialise(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    ((EXItem *)v1)->AddAnimator((EXItemAnimator *)EXItemAnimator::CreateFrom(v1->m_1C, v1->m_20));
    return 1;
}
