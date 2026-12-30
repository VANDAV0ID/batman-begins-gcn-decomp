// @match GetFormatterCount__12XSuperString
// 0x800847C4, 116 bytes: XSuperString::GetFormatterCount(void)
struct XSuperString;
struct XSuperString {
    unsigned short GetFormatterCount(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
unsigned short XSuperString::GetFormatterCount(void) {
    unsigned short v1;
    long v2;
    long v3;
    v1 = 0;
    v2 = 1;
    v3 = 0;
    while (v3 < (long)m_8) {
        if (v2) {
            if (*(unsigned short *)(v3 + v3 + m_0) != 60) {
                goto L7;
            }
            v2 = 0;
        } else {
            if (*(unsigned short *)(v3 + v3 + m_0) == 62) {
                v2 = 1;
                v1 = (unsigned short)(v1 + 1);
            }
        }
L7:;
        v3 = v3 + 1;
    }
    return v1;
}
