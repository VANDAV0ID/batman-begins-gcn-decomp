// @match DoUpdate_ScriptRootNode__21EXItemAnimator_ScriptP11EXGeoScriptP13GEOSCRIPT_CMD
// 0x80223018, 112 bytes: EXItemAnimator_Script::DoUpdate_ScriptRootNode(EXGeoScript *, GEOSCRIPT_CMD *)
struct EXGeoScript;
struct EXItemAnimator_Script;
struct EXScriptThread;
struct GEOSCRIPT_CMD;
struct S_v1;
struct EXItemAnimator_Script {
    long DoUpdate_ScriptRootNode(EXGeoScript *, GEOSCRIPT_CMD *);
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x1];
    unsigned char m_84;
    char pad_85[0x8B];
    unsigned long m_110;
    char pad_114[0x10];
    unsigned char m_124;
};
struct EXScriptThread {
    void ResetThread(EXItemAnimator_Script *, EXGeoScript *, GEOSCRIPT_CMD *, signed char);
};
struct S_v1 {
    char pad_0[0x8];
    EXItemAnimator_Script *m_8;
    char pad_C[0x3];
    signed char m_F;
    unsigned char m_10;
};
long EXItemAnimator_Script::DoUpdate_ScriptRootNode(EXGeoScript *a1, GEOSCRIPT_CMD *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)(m_110 + (m_124 << 5));
    m_84 = 0;
    m_82 = 0;
    v1->m_F = -1;
    v1->m_10 = 1;
    v1->m_8 = this;
    ((EXScriptThread *)v1)->ResetThread(this, a1, a2, 1);
    return 1;
}
