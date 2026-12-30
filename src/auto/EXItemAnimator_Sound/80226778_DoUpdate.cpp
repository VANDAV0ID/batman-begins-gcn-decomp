// @match DoUpdate__20EXItemAnimator_Sound
// 0x80226778, 76 bytes: EXItemAnimator_Sound::DoUpdate(void)
struct EXItemAnimator_Sound;
struct EXPlacementItem;
struct EXItemAnimator_Sound {
    void DoUpdate(void);
    void UpdateSound(signed char);
    char pad_0[0x10];
    unsigned long m_10;
};
struct EXPlacementItem {
    void CalcMatrix_InPlaceParent(void);
    void _UpdateNodes(EXPlacementItem *);
};
void EXItemAnimator_Sound::DoUpdate(void) {
    EXPlacementItem *v1;
    ((EXPlacementItem *)this)->CalcMatrix_InPlaceParent();
    UpdateSound(0);
    v1 = (EXPlacementItem *)m_10;
    if (v1 == 0) {
        return;
    }
    ((EXPlacementItem *)this)->_UpdateNodes(v1);
}
