// @match __as__7XStringPc
// 0x80083204, 104 bytes: XString::operator=(char *)
struct XString;
struct XString {
    XString *operator=(char *);
    long SetBufferSize(long);
    void ClearString(void);
    long AddString(char *, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" unsigned int strlen(const char *);
XString *XString::operator=(char *a1) {
    unsigned int v1;
    v1 = strlen((const char *)a1) + 1;
    if ((long)m_4 < (long)v1) {
        SetBufferSize(v1);
    }
    ClearString();
    AddString(a1, 0);
    return this;
}
