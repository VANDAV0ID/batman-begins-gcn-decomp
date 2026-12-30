// @match DeleteStack__19EXItemAnimator_AnimUl
// 0x80210AB0, 48 bytes: EXItemAnimator_Anim::DeleteStack(unsigned long)
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct EXItemCtrlStack;
struct EXItemAnimator_Anim {
    void DeleteStack(unsigned long);
};
struct EXItemCtrlStack {
    void KillStack(EXItemCtrl *);
};
void EXItemAnimator_Anim::DeleteStack(unsigned long a1) {
    ((EXItemCtrlStack *)((char *)this + ((a1 << 5) + 304)))->KillStack(0);
}
