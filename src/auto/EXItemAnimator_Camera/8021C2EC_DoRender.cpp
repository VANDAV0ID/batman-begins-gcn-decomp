// @match DoRender__21EXItemAnimator_CameraR8EXMatrixR12EXRenderInfoUl
// 0x8021C2EC, 88 bytes: EXItemAnimator_Camera::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)
struct EXBaseRenderEnv;
struct EXItemAnimator_Camera;
struct EXMatrix;
struct EXPlacementItem;
struct EXRenderInfo;
struct EXBaseRenderEnv {
    static unsigned long ms_RenderState;
};
struct EXItemAnimator_Camera {
    long DoRender(EXMatrix &, EXRenderInfo &, unsigned long);
    void UpdateCamera(void) const;
};
struct EXPlacementItem {
    void CalcMatrix_InPlace(EXMatrix &, unsigned long &);
};
long EXItemAnimator_Camera::DoRender(EXMatrix &a1, EXRenderInfo &a2, unsigned long a3) {
    unsigned long l8;
    l8 = a3;
    if ((EXBaseRenderEnv::ms_RenderState & 1)) {
        ((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    }
    if ((EXBaseRenderEnv::ms_RenderState & 2)) {
        UpdateCamera();
    }
    return 1;
}
