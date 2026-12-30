// @match StrStr__7XStringPUsl
// 0x80083520, 44 bytes: XString::StrStr(unsigned short *, long)
struct XString;
struct XString {
    void StrStr(unsigned short *, long);
    unsigned long m_0;
};
void Wcsstr(unsigned short *, unsigned short *);
void XString::StrStr(unsigned short *a1, long a2) {
    Wcsstr((unsigned short *)(m_0 + (a2 << 1)), a1);
}
