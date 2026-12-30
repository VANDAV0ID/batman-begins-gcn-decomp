// @match Update__21EXItemCtrl_AnimScriptP19EXItemAnimator_Anim
// 0x8022A70C, 88 bytes: EXItemCtrl_AnimScript::Update(EXItemAnimator_Anim *)
struct EXItemAnimator_Anim;
struct EXItemCtrl_AnimScript;
struct EXItemAnimator_Anim {
    char pad_0[0xC];
    unsigned short m_C;
};
struct EXItemCtrl_AnimScript {
    void Update(EXItemAnimator_Anim *);
    void UpdateScript(EXItemAnimator_Anim *, signed char);
    void UpdateFrame(EXItemAnimator_Anim *);
    char pad_0[0x1C];
    unsigned long m_1C;
};
void EXItemCtrl_AnimScript::Update(EXItemAnimator_Anim *a1) {
    if ((a1->m_C & 8)) {
        return;
    }
    UpdateScript(a1, 0);
    if ((m_1C & 2) == 0) {
        return;
    }
    UpdateFrame(a1);
}
