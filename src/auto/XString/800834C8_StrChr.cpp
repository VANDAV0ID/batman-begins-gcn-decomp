// @match StrChr__7XStringUsl
// 0x800834C8, 44 bytes: XString::StrChr(unsigned short, long)
struct XString;
struct XString {
    void StrChr(unsigned short, long);
    unsigned long m_0;
};
void Wcschr(unsigned short *, unsigned short);
void XString::StrChr(unsigned short a1, long a2) {
    Wcschr((unsigned short *)(m_0 + (a2 << 1)), a1);
}
