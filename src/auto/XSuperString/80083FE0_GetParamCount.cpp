// @match GetParamCount__12XSuperString
// 0x80083FE0, 108 bytes: XSuperString::GetParamCount(void)
struct XString;
struct XSuperString;
struct XString {
    XString(signed char *);
    long m_0[6];
};
struct XSuperString {
    unsigned short GetParamCount(void);
    long GetTextSections(XString);
    long IsStringFormatCharacter(void);
};
unsigned short XSuperString::GetParamCount(void) {
    long v1;
    if (IsStringFormatCharacter() == 0) {
        return 0;
    }
    v1 = GetTextSections(XString((signed char *)" <>,"));
    if (v1) {
        return (unsigned short)(v1 + -1);
    }
    return 0;
    return (unsigned short)(v1 + -1);
}
