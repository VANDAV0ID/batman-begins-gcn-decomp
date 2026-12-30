// @match ResetPositions__27EXItemAnimator_AnimModifierP19EXItemCtrl_SnapShotT1f
// 0x8021BAB4, 112 bytes: EXItemAnimator_AnimModifier::ResetPositions(EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float)
struct EXItemAnimator_AnimModifier;
struct EXItemCtrl_AnimModifier;
struct EXItemCtrl_SnapShot;
struct S_v1;
struct EXItemAnimator_AnimModifier {
    void ResetPositions(EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float);
    long ConvertToAnimModifierMulti(unsigned long);
    char pad_0[0x1BC];
    EXItemCtrl_AnimModifier *m_1BC;
};
struct EXItemCtrl_AnimModifier {
    void ResetPositions(EXItemAnimator_AnimModifier *, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float);
};
struct S_v1 {
    char pad_0[0x54];
    EXItemAnimator_AnimModifier *m_54;
};
void EXItemAnimator_AnimModifier::ResetPositions(EXItemCtrl_SnapShot *a1, EXItemCtrl_SnapShot *a2, float a3) {
    S_v1 *v1;
    if (m_1BC == 0) {
        v1 = (S_v1 *)ConvertToAnimModifierMulti(1);
        m_1BC = (EXItemCtrl_AnimModifier *)v1;
        v1->m_54 = this;
    }
    m_1BC->ResetPositions(this, a1, a2, a3);
}
