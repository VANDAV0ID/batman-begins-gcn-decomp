// @match SetObjectTime__20EXItemAnimator_Soundf
// 0x802267C4, 56 bytes: EXItemAnimator_Sound::SetObjectTime(float)
struct EXItemAnimator_Sound;
struct EXPlacementItem;
struct EXItemAnimator_Sound {
    void SetObjectTime(float);
    void UpdateSound(signed char);
};
struct EXPlacementItem {
    void CalcMatrix_InPlaceParent(void);
};
void EXItemAnimator_Sound::SetObjectTime(float a1) {
    ((EXPlacementItem *)this)->CalcMatrix_InPlaceParent();
    UpdateSound(0);
}
