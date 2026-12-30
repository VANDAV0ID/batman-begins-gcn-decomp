// @match __vc__C9EXWStringi
// 0x8028C36C, 76 bytes: EXWString::operator[](int) const
struct EXWString;
struct EXWString {
    unsigned short operator[](int) const;
    long Length(void) const;
    unsigned long m_0;
};
unsigned short EXWString::operator[](int a1) const {
    if (a1 > Length()) {
        return 0;
    }
    return *(unsigned short *)(a1 + a1 + m_0);
}
