// @match CreateThreadTransform__C21EXItemAnimator_ScriptP11EXGeoScriptP14EXScriptThread
// 0x80222F28, 112 bytes: EXItemAnimator_Script::CreateThreadTransform(EXGeoScript *, EXScriptThread *) const
struct EXGeoScript;
struct EXItemAnimator;
struct EXItemAnimatorQueue;
struct EXItemAnimator_Script;
struct EXScriptThread;
struct S_v1;
struct S_v2;
struct EXItemAnimatorQueue {
    static long Allocate(unsigned long, EXItemAnimator *);
};
struct EXItemAnimator_Script {
    S_v1 *CreateThreadTransform(EXGeoScript *, EXScriptThread *) const;
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct EXScriptThread {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
S_v1 *EXItemAnimator_Script::CreateThreadTransform(EXGeoScript *a1, EXScriptThread *a2) const {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)a2->m_8;
    if (v1 == 0) {
        v1 = (S_v1 *)EXItemAnimatorQueue::Allocate(-1, 0);
        if (v1 == 0) {
            return 0;
        }
    }
    v2 = (S_v2 *)((char *)v1 + 28);
    v1->m_1C = m_1C;
    v2->m_4 = 0;
    v2->m_8 = -1;
    return v1;
}
