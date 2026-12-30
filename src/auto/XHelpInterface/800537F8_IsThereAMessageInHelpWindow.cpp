// @match IsThereAMessageInHelpWindow__14XHelpInterface
// 0x800537F8, 16 bytes: XHelpInterface::IsThereAMessageInHelpWindow(void)
struct S_XHelpInterface__m_pHW;
struct XHelpInterface;
struct S_XHelpInterface__m_pHW {
    signed char m_0;
};
struct XHelpInterface {
    static signed char IsThereAMessageInHelpWindow(void);
    static S_XHelpInterface__m_pHW *m_pHW;
};
signed char XHelpInterface::IsThereAMessageInHelpWindow(void) {
    return XHelpInterface::m_pHW->m_0;
}
