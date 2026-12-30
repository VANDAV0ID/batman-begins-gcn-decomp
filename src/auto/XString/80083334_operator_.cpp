// @match __vc__7XStringi
// 0x80083334, 36 bytes: XString::operator[](int)
struct XString;
struct XString {
    unsigned short operator[](int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
unsigned short XString::operator[](int a1) {
    if (a1 > (long)m_8) {
        return 0;
    }
    return *(unsigned short *)(a1 + a1 + m_0);
}
