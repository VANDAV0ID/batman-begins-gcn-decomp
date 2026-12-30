// @match HasUserSelectedOptionButton__14XHelpInterface
// 0x800537E0, 24 bytes: XHelpInterface::HasUserSelectedOptionButton(void)
struct XHelpInterface;
struct XHelpInterface {
    long HasUserSelectedOptionButton(void);
    unsigned long m_0;
};
long XHelpInterface::HasUserSelectedOptionButton(void) {
    if (m_0 == 0) {
        return 0;
    }
    return 1;
}
