// @match CreateThreadCollision__C21EXItemAnimator_ScriptP11EXGeoScriptP14EXScriptThreadP19GEOSCRIPT_COLLISION
// 0x80222F98, 128 bytes: EXItemAnimator_Script::CreateThreadCollision(EXGeoScript *, EXScriptThread *, GEOSCRIPT_COLLISION *) const
struct EXGeoScript;
struct EXItemAnimator_Collision;
struct EXItemAnimator_Script;
struct EXScriptThread;
struct GEOSCRIPT_COLLISION;
struct S_v2;
struct EXItemAnimator_Collision {
    EXItemAnimator_Collision(void);
    void SetFromScriptCmd(GEOSCRIPT_COLLISION *);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x128];
};
struct EXItemAnimator_Script {
    EXItemAnimator_Collision *CreateThreadCollision(EXGeoScript *, EXScriptThread *, GEOSCRIPT_COLLISION *) const;
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct EXScriptThread {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Collision *EXItemAnimator_Script::CreateThreadCollision(EXGeoScript *a1, EXScriptThread *a2, GEOSCRIPT_COLLISION *a3) const {
    EXItemAnimator_Collision *v1;
    S_v2 *v2;
    v1 = (EXItemAnimator_Collision *)a2->m_8;
    if (v1 == 0) {
        v1 = new EXItemAnimator_Collision;
        if (v1 == 0) {
            return 0;
        }
    }
    v1->SetFromScriptCmd(a3);
    v2 = (S_v2 *)((char *)v1 + 28);
    v1->m_1C = m_1C;
    v2->m_4 = 0;
    v2->m_8 = -1;
    return v1;
}
