// @match GetOffsetToTerminator__12XSuperStringR7XStringUlSc
// 0x800843A4, 192 bytes: XSuperString::GetOffsetToTerminator(XString &, unsigned long, signed char)
struct XString;
struct XSuperString;
struct XString {
    long StrChr(unsigned short, long);
};
struct XSuperString {
    unsigned long GetOffsetToTerminator(XString &, unsigned long, signed char);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
unsigned long XSuperString::GetOffsetToTerminator(XString &a1, unsigned long a2, signed char a3) {
    unsigned long v1;
    v1 = a2;
    if (a3 == 0) {
        goto L6;
    }
    if ((long)v1 >= (long)m_8) {
        goto L9;
    }
    do {
        if (a1.StrChr(*(unsigned short *)(v1 + v1 + m_0), 0)) {
            goto L5;
        }
        v1 = v1 + 1;
    } while ((long)v1 < (long)m_8);
    goto L9;
    do {
L5:;
        return v1;
L6:;
        if ((long)v1 >= (long)m_8) {
            goto L9;
        }
L7:;
    } while (a1.StrChr(*(unsigned short *)(v1 + v1 + m_0), 0) == 0);
    v1 = v1 + 1;
    if ((long)v1 < (long)m_8) {
        goto L7;
    }
L9:;
    return -1;
}
