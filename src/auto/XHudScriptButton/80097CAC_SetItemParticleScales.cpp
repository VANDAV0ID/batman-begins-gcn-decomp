// @match SetItemParticleScales__16XHudScriptButtonP5XItemR8EXVector
// 0x80097CAC, 188 bytes: XHudScriptButton::SetItemParticleScales(XItem *, EXVector &)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct EXVector;
struct S_v2;
struct XHudScriptButton;
struct XItem;
struct EXItemAnimator_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
    virtual void vf_008(void);
    virtual long GetRuntimeClass(void);
};
struct EXItemAnimator : EXItemAnimator_base {
    char pad_1C[0x110];
    unsigned long m_12C;
};
struct EXItemAnimator_Script {
    static char classEXItemAnimator_Script[];
};
struct S_v2 {
    unsigned long m_0;
};
struct XHudScriptButton {
    void SetItemParticleScales(XItem *, EXVector &);
};
struct XItem {
    char pad_0[0x144];
    unsigned long m_144;
};
void ScaleParticleAnimator(EXItemAnimator *, EXVector &);
void XHudScriptButton::SetItemParticleScales(XItem *a1, EXVector &a2) {
    EXItemAnimator *v1;
    S_v2 *v2;
    long v3;
    EXItemAnimator *v4;
    if (a1 == 0) {
        return;
    }
    v1 = (EXItemAnimator *)a1->m_144;
    while (v1) {
        ScaleParticleAnimator(v1, a2);
        v2 = (S_v2 *)v1->GetRuntimeClass();
        do {
            if ((char *)v2 == (char *)EXItemAnimator_Script::classEXItemAnimator_Script) {
                v3 = 1;
                goto L8;
            }
            v2 = (S_v2 *)v2->m_0;
        } while (v2);
        v3 = 0;
L8:;
        if (v3) {
            v4 = (EXItemAnimator *)v1->m_12C;
            while (v4) {
                ScaleParticleAnimator(v4, a2);
                v4 = (EXItemAnimator *)v4->m_4;
            }
        }
        v1 = (EXItemAnimator *)v1->m_4;
    }
}
