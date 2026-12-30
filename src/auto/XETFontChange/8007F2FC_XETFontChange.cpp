// @match __13XETFontChange
// 0x8007F2FC, 68 bytes: XETFontChange::XETFontChange(void)
struct XETFontChange;
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETFontChange : XEffectorBase {
    XETFontChange(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XETFontChange::XETFontChange(void) {
    Initialise();
}
