// @match GetReturnID__14XHelpInterface
// 0x8008D128, 8 bytes: XHelpInterface::GetReturnID(void)
struct XHelpInterface;
struct XHelpInterface {
    unsigned long GetReturnID(void);
    unsigned long m_0;
};
unsigned long XHelpInterface::GetReturnID(void) {
    return m_0;
}
