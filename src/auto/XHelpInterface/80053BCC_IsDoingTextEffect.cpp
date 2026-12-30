// @match IsDoingTextEffect__14XHelpInterface
// 0x80053BCC, 24 bytes: XHelpInterface::IsDoingTextEffect(void)
struct S_XHelpInterface__m_pHW;
struct XHelpInterface;
struct S_XHelpInterface__m_pHW {
    char pad_0[0x12D8];
    unsigned long m_12D8;
};
struct XHelpInterface {
    static signed char IsDoingTextEffect(void);
    static S_XHelpInterface__m_pHW *m_pHW;
};
signed char XHelpInterface::IsDoingTextEffect(void) {
    unsigned long v1;
    v1 = XHelpInterface::m_pHW->m_12D8 ^ 1;
    return v1 == 0;
}
