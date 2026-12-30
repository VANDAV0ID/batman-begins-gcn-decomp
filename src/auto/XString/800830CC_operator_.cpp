// @match __as__7XStringPUs
// 0x800830CC, 104 bytes: XString::operator=(unsigned short *)
struct XString;
struct XString {
    XString *operator=(unsigned short *);
    long SetBufferSize(long);
    void ClearString(void);
    long AddString(unsigned short *, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
};
long Wcslen(unsigned short *);
XString *XString::operator=(unsigned short *a1) {
    long v1;
    v1 = Wcslen(a1) + 1;
    if ((long)m_4 < v1) {
        SetBufferSize(v1);
    }
    ClearString();
    AddString(a1, 0);
    return this;
}
