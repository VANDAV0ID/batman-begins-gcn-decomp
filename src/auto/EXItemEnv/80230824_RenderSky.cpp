// @match RenderSky__C9EXItemEnvP14EXItemAnimatorR8EXMatrixR12EXRenderInfoP13EXMapZoneInfo
// 0x80230824, 44 bytes: EXItemEnv::RenderSky(EXItemAnimator *, EXMatrix &, EXRenderInfo &, EXMapZoneInfo *) const
struct EXItemAnimator;
struct EXItemEnv;
struct EXMapZoneInfo;
struct EXMatrix;
struct EXRenderInfo;
struct EXItemAnimator {
    void DoItemRender(EXMatrix &, EXRenderInfo &);
};
struct EXItemEnv {
    void RenderSky(EXItemAnimator *, EXMatrix &, EXRenderInfo &, EXMapZoneInfo *) const;
};
void EXItemEnv::RenderSky(EXItemAnimator *a1, EXMatrix &a2, EXRenderInfo &a3, EXMapZoneInfo *a4) const {
    a1->DoItemRender(a2, a3);
}
