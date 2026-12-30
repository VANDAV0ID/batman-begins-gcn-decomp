// @match __7XStringl
// 0x80082910, 76 bytes: XString::XString(long)
struct XString;
struct XString {
    XString(long);
    void Initialise(void);
    long SetBufferSize(long);
    char pad_0[0x10];
    virtual void vf_008(void);
};
XString::XString(long a1) {
    Initialise();
    SetBufferSize(a1);
}
