// @match __7XString
// 0x800828C8, 72 bytes: XString::XString(void)
struct XString;
struct XString {
    XString(void);
    void Initialise(void);
    void SetBufferSize(long);
    char pad_0[0x10];
    virtual void vf_008(void);
};
XString::XString(void) {
    Initialise();
    SetBufferSize(10);
}
