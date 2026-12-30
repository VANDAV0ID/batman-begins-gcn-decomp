// @match ExtractFormatCode__12XSuperStringR12XSuperString
// 0x80084228, 196 bytes: XSuperString::ExtractFormatCode(XSuperString &)
struct XString;
struct XSuperString;
struct XString {
    XString(void) {}
    XString(signed char *);
    long AddString(unsigned short *, unsigned long);
    ~XString(void);
    long m_0[6];
};
struct XSuperString {
    long ExtractFormatCode(XSuperString &);
    long GetOffsetToTerminator(XString &, unsigned long, signed char);
    long IsStringFormatCharacter(void);
    unsigned long m_0;
};
long XSuperString::ExtractFormatCode(XSuperString &a1) {
    long v1;
    long v2;
    if (IsStringFormatCharacter() == 0) {
        return 0;
    }
    XString l8((signed char *)" <>");
    v1 = GetOffsetToTerminator(l8, 0, 0);
    if (v1 != -1) {
        v2 = GetOffsetToTerminator(l8, v1, 1);
        if (v2 != -1) {
            ((XString *)&a1)->AddString((unsigned short *)(m_0 + (v1 + v1)), v2 - v1);
            return 1;
        }
    }
    return 0;
}
