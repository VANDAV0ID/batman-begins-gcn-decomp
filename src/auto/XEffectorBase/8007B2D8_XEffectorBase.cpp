// @match __13XEffectorBase
// 0x8007B2D8, 60 bytes: XEffectorBase::XEffectorBase(void)
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    void Initialise(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
XEffectorBase::XEffectorBase(void) {
    Initialise();
}
