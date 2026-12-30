// @match IsDoingVisualShowWnd__14XHelpInterface
// 0x80053BFC, 40 bytes: XHelpInterface::IsDoingVisualShowWnd(void)
struct S_v1;
struct XHelpInterface;
struct S_v1 {
    char pad_0[0x12D8];
    unsigned long m_12D8;
    unsigned long m_12DC;
};
struct XHelpInterface {
    static long IsDoingVisualShowWnd(void);
    static unsigned long m_pHW;
};
long XHelpInterface::IsDoingVisualShowWnd(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XHelpInterface::m_pHW;
    if (v1->m_12D8 == 4 && v1->m_12DC == 1) {
        return 1;
    }
    return 0;
}
