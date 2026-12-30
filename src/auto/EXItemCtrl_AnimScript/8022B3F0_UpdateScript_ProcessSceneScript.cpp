// @match UpdateScript_ProcessSceneScript__21EXItemCtrl_AnimScriptP19EXItemAnimator_AnimP11EXGeoScriptfUl
// 0x8022B3F0, 272 bytes: EXItemCtrl_AnimScript::UpdateScript_ProcessSceneScript(EXItemAnimator_Anim *, EXGeoScript *, float, unsigned long)
struct EXGeoScript;
struct EXItemAnimator;
struct EXItemAnimatorQueue;
struct EXItemAnimator_Anim;
struct EXItemAnimator_Script;
struct EXItemCtrl_AnimScript;
struct S_v1;
struct EXGeoScript {
    char pad_0[0xA];
    unsigned short m_A;
};
struct EXItemAnimator {
    char pad_0[0x8];
    EXItemAnimator_Anim *m_8;
    char pad_C[0x114];
    unsigned long m_120;
    char pad_124[0x4];
    void *m_128;
};
struct EXItemAnimatorQueue {
    static long Allocate(unsigned long, EXItemAnimator *);
    static void Release(EXItemAnimator *);
};
struct EXItemAnimator_Anim {
    char pad_0[0x1C];
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0xF0];
    unsigned long m_114;
    char pad_118[0x12];
    unsigned char m_12A;
};
struct EXItemAnimator_Script {
    void SetObjectFrame(float);
};
struct EXItemCtrl_AnimScript {
    void UpdateScript_ProcessSceneScript(EXItemAnimator_Anim *, EXGeoScript *, float, unsigned long);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x6C];
    EXItemAnimator *m_8C;
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long vf_020(long, long);
};
struct S_v1 : S_v1_base {
};
extern "C" char lbl_803A94C4[];
void EXItemCtrl_AnimScript::UpdateScript_ProcessSceneScript(EXItemAnimator_Anim *a1, EXGeoScript *a2, float a3, unsigned long a4) {
    S_v1 *v1;
    long v2;
    EXItemAnimator *v3;
    unsigned long v4;
    unsigned long v5;
    if (m_8C == 0) {
        v1 = (S_v1 *)EXItemAnimatorQueue::Allocate(0x4000000, 0);
        m_8C = (EXItemAnimator *)v1;
        if (v1 == 0) {
            return;
        }
        v2 = v1->vf_020(a1->m_1C, a1->m_20);
        if (v2 == 0) {
            EXItemAnimatorQueue::Release(m_8C);
            m_8C = (EXItemAnimator *)v2;
        }
        v3 = m_8C;
        if (v3 == 0) {
            return;
        }
        v3->m_120 = a4;
        m_8C->m_8 = a1;
        v4 = m_1C;
        m_1C = v4 | 0x100000;
        if ((a2->m_A & 2)) {
            m_1C = v4 | 0x500000;
        }
        v5 = a1->m_114;
        a1->m_12A = 1;
        if (v5) {
            m_8C->m_128 = (void *)v5;
        } else {
            m_8C->m_128 = (void *)lbl_803A94C4;
        }
        if (m_8C == 0) {
            return;
        }
    }
    ((EXItemAnimator_Script *)m_8C)->SetObjectFrame(a3);
}
