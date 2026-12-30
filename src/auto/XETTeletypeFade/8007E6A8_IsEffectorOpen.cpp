// @match IsEffectorOpen__15XETTeletypeFade
// 0x8007E6A8, 40 bytes: XETTeletypeFade::IsEffectorOpen(void)
struct XETTeletypeFade;
struct XETTeletypeFade {
    long IsEffectorOpen(void);
    unsigned long m_0;
    unsigned long m_4;
};
long XETTeletypeFade::IsEffectorOpen(void) {
    if (m_0 == 0 || m_4 == -1) {
        return 1;
    }
    return 0;
}
