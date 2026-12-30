// @match __eq__FR9EXWStringT0
// 0x8028C2CC, 160 bytes: operator==(EXWString &, EXWString &)
struct EXWString;
struct EXWString {
    long Length(void) const;
    unsigned long m_0;
};
long operator==(EXWString &a1, EXWString &a2) {
    long v1;
    long v2;
    unsigned long v3;
    long v4;
    unsigned long v5;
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
        v4 = 0;
        v5 = a2.m_0;
        while (v2 < v1) {
            if (*(unsigned short *)(v4 + v3) != *(unsigned short *)(v4 + v5)) {
                goto L2;
            }
            v2 = v2 + 1;
            v4 = v4 + 2;
        }
    }
    return 1;
}
