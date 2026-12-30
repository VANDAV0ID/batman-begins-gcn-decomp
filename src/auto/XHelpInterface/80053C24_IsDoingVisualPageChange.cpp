// @match IsDoingVisualPageChange__14XHelpInterface
// 0x80053C24, 40 bytes: XHelpInterface::IsDoingVisualPageChange(void)
struct S_v1;
struct XHelpInterface;
struct S_v1 {
    char pad_0[0x12D8];
    unsigned long m_12D8;
    unsigned long m_12DC;
};
struct XHelpInterface {
    static long IsDoingVisualPageChange(void);
    static unsigned long m_pHW;
};
long XHelpInterface::IsDoingVisualPageChange(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XHelpInterface::m_pHW;
    if (v1->m_12D8 == 4 && v1->m_12DC == 2) {
        return 1;
    }
    return 0;
}
