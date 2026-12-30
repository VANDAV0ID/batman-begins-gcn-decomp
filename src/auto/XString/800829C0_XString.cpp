// @match __7XStringPUs
// 0x800829C0, 100 bytes: XString::XString(unsigned short *)
struct XString;
struct XString {
    XString(unsigned short *);
    void Initialise(void);
    long SetBufferSize(long);
    long AddString(unsigned short *, unsigned long);
    char pad_0[0x10];
    virtual void vf_008(void);
};
long Wcslen(unsigned short *);
XString::XString(unsigned short *a1) {
    Initialise();
    SetBufferSize(Wcslen(a1) + 1);
    AddString(a1, 0);
}
