// @match __eq__FR8EXStringT0
// 0x8027A3AC, 152 bytes: operator==(EXString &, EXString &)
struct EXString;
struct EXString {
    long Length(void) const;
    unsigned long m_0;
};
long operator==(EXString &a1, EXString &a2) {
    long v1;
    long v2;
    unsigned long v3;
    unsigned long v4;
    if (a1.m_0 == a2.m_0) {
        return 1;
    }
    v1 = a1.Length();
    if (v1 != a2.Length()) {
L2:;
        return 0;
    }
    v2 = 0;
    if (v2 < v1) {
        v3 = a1.m_0;
        v4 = a2.m_0;
        while (v2 < v1) {
            if (((unsigned char *)v3)[v2] != ((unsigned char *)v4)[v2]) {
                goto L2;
            }
            v2 = v2 + 1;
        }
    }
    return 1;
}
