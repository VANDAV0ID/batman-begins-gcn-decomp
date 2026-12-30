// @match __12XSuperString
// 0x80083678, 68 bytes: XSuperString::XSuperString(void)
struct XString;
struct XSuperString;
struct XString {
    XString(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XSuperString : XString {
    XSuperString(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XSuperString::XSuperString(void) {
    Initialise();
}
