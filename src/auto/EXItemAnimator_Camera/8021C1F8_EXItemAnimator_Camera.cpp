// @match __21EXItemAnimator_Camera
// 0x8021C1F8, 68 bytes: EXItemAnimator_Camera::EXItemAnimator_Camera(void)
struct EXItemAnimator;
struct EXItemAnimator_Camera;
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Camera : EXItemAnimator {
    EXItemAnimator_Camera(void);
    void SetDefaults(void);
    virtual void vf_00C(void);
};
EXItemAnimator_Camera::EXItemAnimator_Camera(void) {
    SetDefaults();
}
