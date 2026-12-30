// @match IsWaitingForButtonInput__14XHelpInterface
// 0x80053BE4, 24 bytes: XHelpInterface::IsWaitingForButtonInput(void)
struct S_XHelpInterface__m_pHW;
struct XHelpInterface;
struct S_XHelpInterface__m_pHW {
    char pad_0[0x12D8];
    unsigned long m_12D8;
};
struct XHelpInterface {
    static signed char IsWaitingForButtonInput(void);
    static S_XHelpInterface__m_pHW *m_pHW;
};
signed char XHelpInterface::IsWaitingForButtonInput(void) {
    unsigned long v1;
    v1 = XHelpInterface::m_pHW->m_12D8 ^ 2;
    return v1 == 0;
}
