// @match __23EXItemAnimator_DynLight
// 0x8021C3B0, 68 bytes: EXItemAnimator_DynLight::EXItemAnimator_DynLight(void)
struct EXItemAnimator;
struct EXItemAnimator_DynLight;
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_DynLight : EXItemAnimator {
    EXItemAnimator_DynLight(void);
    virtual void vf_00C(void);
    char pad_1C[0xF4];
    unsigned long m_110;
};
EXItemAnimator_DynLight::EXItemAnimator_DynLight(void) {
    m_110 = 0;
}
