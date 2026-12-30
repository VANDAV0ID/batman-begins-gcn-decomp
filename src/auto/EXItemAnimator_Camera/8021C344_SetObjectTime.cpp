// @match SetObjectTime__21EXItemAnimator_Cameraf
// 0x8021C344, 32 bytes: EXItemAnimator_Camera::SetObjectTime(float)
struct EXItemAnimator_Camera;
struct EXPlacementItem;
struct EXItemAnimator_Camera {
    void SetObjectTime(float);
};
struct EXPlacementItem {
    void CalcMatrix_InPlaceParent(void);
};
void EXItemAnimator_Camera::SetObjectTime(float a1) {
    ((EXPlacementItem *)this)->CalcMatrix_InPlaceParent();
}
