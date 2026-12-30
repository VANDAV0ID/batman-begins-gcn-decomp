// @match Initialise__23XItemHandler_BaseScript
// 0x8016F438, 176 bytes: XItemHandler_BaseScript::Initialise(void)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct S_v1;
struct S_v5;
struct XItemHandler_BaseScript;
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long GetRuntimeClass(void);
};
struct EXItemAnimator : EXItemAnimator_base {
    static long CreateFrom(EXGeoFile *, unsigned long);
};
struct EXItemAnimator_Script {
    static char classEXItemAnimator_Script[];
};
struct S_v1 {
    char pad_0[0x1C];
    EXGeoFile *m_1C;
    unsigned long m_20;
};
struct S_v5 {
    unsigned long m_0;
};
struct XItemHandler_BaseScript {
    long Initialise(void);
    void ClearAllMessages(void);
    void CalcStateMarkerPositions(void);
    void DoEvent_RefreshCollisionSpheres(void);
    EXItem *m_0;
};
long XItemHandler_BaseScript::Initialise(void) {
    S_v1 *v1;
    EXItemAnimator *v2;
    long v3;
    char *v4;
    S_v5 *v5;
    ClearAllMessages();
    v1 = (S_v1 *)m_0;
    v2 = (EXItemAnimator *)EXItemAnimator::CreateFrom(v1->m_1C, v1->m_20);
    if (v2) {
        goto L3;
    }
    return 0;
    do {
        v3 = 1;
        goto L7;
L3:;
        m_0->AddAnimator(v2);
        v4 = EXItemAnimator_Script::classEXItemAnimator_Script;
        v5 = (S_v5 *)v2->GetRuntimeClass();
L4:;
    } while ((char *)v5 == (char *)v4);
    v5 = (S_v5 *)v5->m_0;
    if (v5) {
        goto L4;
    }
    v3 = 0;
L7:;
    if (v3) {
        CalcStateMarkerPositions();
    }
    DoEvent_RefreshCollisionSpheres();
    return 1;
}
