// @match __11EXRenderEnv
// 0x802A49B4, 60 bytes: EXRenderEnv::EXRenderEnv(void)
struct EXBaseRenderEnv;
struct EXRenderEnv;
struct EXBaseRenderEnv {
    EXBaseRenderEnv(void);
    virtual void vf_008(void);
};
struct EXRenderEnv : EXBaseRenderEnv {
    EXRenderEnv(void);
    virtual void vf_00C(void);
};
EXRenderEnv::EXRenderEnv(void) {
}
