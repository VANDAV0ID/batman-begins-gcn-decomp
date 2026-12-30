// @match __9XETFadeIn
// 0x8007E76C, 68 bytes: XETFadeIn::XETFadeIn(void)
struct XETFadeIn;
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETFadeIn : XEffectorBase {
    XETFadeIn(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XETFadeIn::XETFadeIn(void) {
    Initialise();
}
