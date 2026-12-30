// @match CopyString__7XStringR7XStringll
// 0x80083584, 36 bytes: XString::CopyString(XString &, long, long)
struct XString;
struct XString {
    void CopyString(XString &, long, long);
    void CopyString(unsigned short *, long, long);
    unsigned long m_0;
};
void XString::CopyString(XString &a1, long a2, long a3) {
    CopyString((unsigned short *)a1.m_0, a2, a3);
}
