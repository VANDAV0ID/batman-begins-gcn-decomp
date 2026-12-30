// @match ExtractFormatterAtPos__12XSuperStringlR12XSuperString
// 0x8008404C, 156 bytes: XSuperString::ExtractFormatterAtPos(long, XSuperString &)
struct XString;
struct XSuperString;
struct XString {
    long StrChr(unsigned char, long);
    long PointerToOffset(unsigned short *);
    void AddString(unsigned short *, unsigned long);
};
struct XSuperString {
    long ExtractFormatterAtPos(long, XSuperString &);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
long XSuperString::ExtractFormatterAtPos(long a1, XSuperString &a2) {
    long v1;
    long v2;
    long v3;
    long v4;
    if (a1 > (long)m_8) {
        return 0;
    }
    v1 = a1 + a1;
    if (*(unsigned short *)(v1 + m_0) != 60) {
        return 0;
    }
    v2 = ((XString *)this)->StrChr(62, a1);
    v3 = v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((XString *)this)->PointerToOffset((unsigned short *)v3);
    ((XString *)&a2)->AddString((unsigned short *)(m_0 + v1), v4 - a1 + 1);
    return 1;
}
