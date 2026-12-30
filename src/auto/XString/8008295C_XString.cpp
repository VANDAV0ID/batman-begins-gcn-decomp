// @match __7XStringPSc
// 0x8008295C, 100 bytes: XString::XString(signed char *)
struct XString;
struct XString {
    XString(signed char *);
    void Initialise(void);
    long SetBufferSize(long);
    long AddString(char *, unsigned long);
    char pad_0[0x10];
    virtual void vf_008(void);
};
extern "C" unsigned int strlen(const char *);
XString::XString(signed char *a1) {
    Initialise();
    SetBufferSize(strlen((const char *)a1) + 1);
    AddString((char *)a1, 0);
}
