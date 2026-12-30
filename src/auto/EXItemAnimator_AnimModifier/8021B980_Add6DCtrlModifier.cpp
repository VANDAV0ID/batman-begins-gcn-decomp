// @match Add6DCtrlModifier__27EXItemAnimator_AnimModifierR12EX6DAnimInfo
// 0x8021B980, 84 bytes: EXItemAnimator_AnimModifier::Add6DCtrlModifier(EX6DAnimInfo &)
struct EX6DAnimInfo;
struct EXItemAnimator_AnimModifier;
struct EXItemCtrl_AnimModifier;
struct S_v1;
struct EXItemAnimator_AnimModifier {
    void Add6DCtrlModifier(EX6DAnimInfo &);
    long ConvertToAnimModifierMulti(unsigned long);
    char pad_0[0x1BC];
    EXItemCtrl_AnimModifier *m_1BC;
};
struct EXItemCtrl_AnimModifier {
    void AddBody(EX6DAnimInfo &);
};
struct S_v1 {
    char pad_0[0x54];
    EXItemAnimator_AnimModifier *m_54;
};
void EXItemAnimator_AnimModifier::Add6DCtrlModifier(EX6DAnimInfo &a1) {
    S_v1 *v1;
    if (m_1BC == 0) {
        v1 = (S_v1 *)ConvertToAnimModifierMulti(1);
        m_1BC = (EXItemCtrl_AnimModifier *)v1;
        v1->m_54 = this;
    }
    m_1BC->AddBody(a1);
}
