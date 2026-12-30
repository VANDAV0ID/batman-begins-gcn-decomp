// @match __21EXItemCtrl_AnimScriptP9EXGeoFileUl
// 0x8022A450, 136 bytes: EXItemCtrl_AnimScript::EXItemCtrl_AnimScript(EXGeoFile *, unsigned long)
struct EXGeoFile;
struct EXItemCtrl_Anim;
struct EXItemCtrl_AnimScript;
struct S_v1;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x4];
    unsigned long m_10;
    float m_14;
    short m_18;
    short m_1A;
};
struct EXItemCtrl_Anim {
    EXItemCtrl_Anim(EXGeoFile *, unsigned long);
    char pad_0[0x24];
    float m_24;
    char pad_28[0x14];
    virtual void vf_008(void);
};
struct EXItemCtrl_AnimScript : EXItemCtrl_Anim {
    EXItemCtrl_AnimScript(EXGeoFile *, unsigned long);
    virtual void vf_00C(void);
    unsigned long m_40;
    char pad_44[0x3C];
    float m_80;
    float m_84;
    unsigned long m_88;
    unsigned long m_8C;
};
EXItemCtrl_AnimScript::EXItemCtrl_AnimScript(EXGeoFile *a1, unsigned long a2) : EXItemCtrl_Anim(a1, a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 64);
    m_24 = 0.0f;
    m_80 = 0.0f;
    m_84 = -1.0f;
    m_88 = -1;
    m_40 = 0;
    v1->m_4 = -1;
    v1->m_8 = -1;
    v1->m_10 = -1;
    v1->m_14 = 0.0f;
    v1->m_18 = 0;
    v1->m_1A = 0;
    m_8C = 0;
}
