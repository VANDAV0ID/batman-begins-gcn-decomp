// @match UpdateScript_Animation__21EXItemCtrl_AnimScriptP19EXItemAnimator_AnimP11EXGeoHeaderP14GEOSCRIPT_ANIMUl
// 0x8022AC14, 124 bytes: EXItemCtrl_AnimScript::UpdateScript_Animation(EXItemAnimator_Anim *, EXGeoHeader *, GEOSCRIPT_ANIM *, unsigned long)
struct EXGeoHeader;
struct EXItemAnimator_Anim;
struct EXItemCtrl_Anim;
struct EXItemCtrl_AnimScript;
struct GEOSCRIPT_ANIM;
struct S_EXItemCtrl_AnimScript_5C;
struct _GEOSCRIPT_ANIM;
struct EXItemCtrl_Anim {
    void SetFromScriptAnimCmd(EXGeoHeader *, _GEOSCRIPT_ANIM *);
};
struct EXItemCtrl_AnimScript {
    void UpdateScript_Animation(EXItemAnimator_Anim *, EXGeoHeader *, GEOSCRIPT_ANIM *, unsigned long);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x3C];
    S_EXItemCtrl_AnimScript_5C *m_5C;
    char pad_60[0xC];
    short m_6C;
    char pad_6E[0x1A];
    unsigned long m_88;
};
struct GEOSCRIPT_ANIM {
    char pad_0[0x11];
    unsigned char m_11;
    unsigned char m_12;
    char pad_13[0xD];
    unsigned long m_20;
};
struct S_EXItemCtrl_AnimScript_5C {
    char pad_0[0x4];
    unsigned long m_4;
};
void EXItemCtrl_AnimScript::UpdateScript_Animation(EXItemAnimator_Anim *a1, EXGeoHeader *a2, GEOSCRIPT_ANIM *a3, unsigned long a4) {
    unsigned long v1;
    if (m_5C->m_4 != a3->m_20) {
        m_88 = a4;
        ((EXItemCtrl_Anim *)this)->SetFromScriptAnimCmd(a2, (_GEOSCRIPT_ANIM *)((char *)a3 + 16));
    }
    m_6C = a3->m_12;
    if ((a3->m_11 & 1)) {
        v1 = m_1C | 128;
    } else {
        v1 = m_1C & -129;
    }
    m_1C = v1;
}
