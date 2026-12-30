// @match _._12XSuperString
// 0x800836BC, 48 bytes: XSuperString::~XSuperString(void)
struct XString;
struct XSuperString;
struct XString {
    ~XString(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XSuperString : XString {
    ~XSuperString(void);
    virtual void vf_00C(void);
};
XSuperString::~XSuperString(void) {
}
