// @match ResetIKPositions__27EXItemAnimator_AnimModifierP19EXItemCtrl_SnapShotT1f
// 0x8021BB24, 128 bytes: EXItemAnimator_AnimModifier::ResetIKPositions(EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float)
struct EXIKBodyInfo;
struct EXItemAnimator_AnimModifier;
struct EXItemCtrl_SnapShot;
struct EXPhysicsIK;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> {
    void Init(int, int);
};
struct EXItemAnimator_AnimModifier {
    void ResetIKPositions(EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float);
    char pad_0[0x1C0];
    EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *m_1C0;
};
struct EXPhysicsIK {
    void ResetPositions(EXItemAnimator_AnimModifier *, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float);
};
long _EXAlloc(unsigned int, unsigned long);
void EXItemAnimator_AnimModifier::ResetIKPositions(EXItemCtrl_SnapShot *a1, EXItemCtrl_SnapShot *a2, float a3) {
    EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *v1;
    if (m_1C0 == 0) {
        v1 = (EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *)_EXAlloc(24, 0);
        v1->Init(0, -1);
        m_1C0 = v1;
    }
    ((EXPhysicsIK *)m_1C0)->ResetPositions(this, a1, a2, a3);
}
