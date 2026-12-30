// @match _._23EXItemAnimator_DynLight
// 0x8021C3F4, 72 bytes: EXItemAnimator_DynLight::~EXItemAnimator_DynLight(void)
struct EXItemAnimator;
struct EXItemAnimator_DynLight;
struct EXItemAnimator {
    ~EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_DynLight : EXItemAnimator {
    ~EXItemAnimator_DynLight(void);
    void CleanInitialise(void);
    virtual void vf_00C(void);
};
EXItemAnimator_DynLight::~EXItemAnimator_DynLight(void) {
    CleanInitialise();
}
