// @match Initialise__21EXItemCtrl_AnimScriptP19EXItemAnimator_Anim
// 0x8022A52C, 40 bytes: EXItemCtrl_AnimScript::Initialise(EXItemAnimator_Anim *)
struct EXItemAnimator_Anim;
struct EXItemCtrl_AnimScript;
struct EXItemCtrl_AnimScript {
    long Initialise(EXItemAnimator_Anim *);
    void UpdateScript(EXItemAnimator_Anim *, signed char);
};
long EXItemCtrl_AnimScript::Initialise(EXItemAnimator_Anim *a1) {
    UpdateScript(a1, 1);
    return 1;
}
