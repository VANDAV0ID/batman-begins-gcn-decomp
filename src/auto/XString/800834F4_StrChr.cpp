// @match StrChr__7XStringUcl
// 0x800834F4, 44 bytes: XString::StrChr(unsigned char, long)
struct XString;
struct XString {
    void StrChr(unsigned char, long);
    unsigned long m_0;
};
void Wcschr(unsigned short *, unsigned short);
void XString::StrChr(unsigned char a1, long a2) {
    Wcschr((unsigned short *)(m_0 + (a2 << 1)), (unsigned short)a1);
}
