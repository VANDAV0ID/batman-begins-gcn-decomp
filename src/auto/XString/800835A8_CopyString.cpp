// @match CopyString__7XStringPUsll
// 0x800835A8, 208 bytes: XString::CopyString(unsigned short *, long, long)
struct XString;
struct XString {
    long CopyString(unsigned short *, long, long);
    long SetBufferSize(long);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
long Wcslen(unsigned short *);
void Wcsncpy(unsigned short *, unsigned short *, unsigned long);
long XString::CopyString(unsigned short *a1, long a2, long a3) {
    long v1;
    long v2;
    long v3;
    unsigned long v4;
    long v5;
    v1 = a3;
    v2 = Wcslen(a1);
    if (a2 <= v2) {
        if (v1 <= 0 || a2 + v1 > v2) {
            v1 = v2 - a2;
        }
        v3 = v1 + 1;
        if ((long)m_4 > v1 || SetBufferSize(v3) != 0) {
            goto L7;
        }
    }
    return 0;
L7:;
    Wcsncpy((unsigned short *)m_0, (unsigned short *)((char *)a1 + (a2 + a2)), v1);
    v5 = v1 + v1;
    m_8 = v3;
    m_C = v1;
    v4 = m_0;
    if (*(unsigned short *)(v5 + v4)) {
        *(short *)(v5 + v4) = 0;
        m_C += 1;
    }
    return 1;
}
