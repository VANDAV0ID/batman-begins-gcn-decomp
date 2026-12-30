// @match CurrentMessageHashcode__14XHelpInterface
// 0x80053C4C, 12 bytes: XHelpInterface::CurrentMessageHashcode(void)
struct S_XHelpInterface__m_pHW;
struct XHelpInterface;
struct S_XHelpInterface__m_pHW {
    char pad_0[0x30];
    unsigned long m_30;
};
struct XHelpInterface {
    static unsigned long CurrentMessageHashcode(void);
    static S_XHelpInterface__m_pHW *m_pHW;
};
unsigned long XHelpInterface::CurrentMessageHashcode(void) {
    return XHelpInterface::m_pHW->m_30;
}
