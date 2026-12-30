// @match ExtractWord__12XSuperStringR12XSuperStringl
// 0x80084464, 144 bytes: XSuperString::ExtractWord(XSuperString &, long)
struct XSuperString;
struct XSuperString {
    long ExtractWord(XSuperString &, long);
    void CopyLetter(XSuperString &, unsigned short *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
long XSuperString::ExtractWord(XSuperString &a1, long a2) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned short v4;
    long v5;
    if (a2 > (long)m_8) {
        return 0;
    }
    v1 = a2;
    if (a2 < (long)m_8) {
        goto L6;
        do {
            CopyLetter(a1, (unsigned short *)v5);
            v1 = v1 + 1;
            if (v1 >= (long)m_8) {
                break;
            }
L6:;
            v2 = m_0;
            v3 = v1 + v1;
            v4 = *(unsigned short *)(v3 + v2);
            v5 = v3 + v2;
        } while ((v4 != 32 && v4 != 60) && v4 != 10);
    }
    return 1;
}
