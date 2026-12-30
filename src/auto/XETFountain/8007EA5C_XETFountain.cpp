// @match __11XETFountain
// 0x8007EA5C, 68 bytes: XETFountain::XETFountain(void)
struct XETFountain;
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETFountain : XEffectorBase {
    XETFountain(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XETFountain::XETFountain(void) {
    Initialise();
}
