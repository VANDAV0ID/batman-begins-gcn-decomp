// @match _._11EXRenderEnv
// 0x802A49F0, 48 bytes: EXRenderEnv::~EXRenderEnv(void)
struct EXBaseRenderEnv;
struct EXRenderEnv;
struct EXBaseRenderEnv {
    ~EXBaseRenderEnv(void);
    virtual void vf_008(void);
};
struct EXRenderEnv : EXBaseRenderEnv {
    ~EXRenderEnv(void);
    virtual void vf_00C(void);
};
EXRenderEnv::~EXRenderEnv(void) {
}
