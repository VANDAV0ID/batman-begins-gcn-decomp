// @match IsTeletyping__14XHelpInterface
// 0x80053A14, 96 bytes: XHelpInterface::IsTeletyping(void)
struct XHelpInterface;
struct XHelpInterface {
    long IsTeletyping(void);
    static long IsDoingVisualShowWnd(void);
    long IsDoingVisualPageChange(void);
    long IsDoingTextEffect(void);
};
long XHelpInterface::IsTeletyping(void) {
    if ((XHelpInterface::IsDoingVisualShowWnd() != 0 || IsDoingVisualPageChange() != 0) || IsDoingTextEffect() != 0) {
        return 1;
    }
    return 0;
}
