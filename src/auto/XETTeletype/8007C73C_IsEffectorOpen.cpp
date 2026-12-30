// @match IsEffectorOpen__11XETTeletype
// 0x8007C73C, 40 bytes: XETTeletype::IsEffectorOpen(void)
struct XETTeletype;
struct XETTeletype {
    long IsEffectorOpen(void);
    unsigned long m_0;
    unsigned long m_4;
};
long XETTeletype::IsEffectorOpen(void) {
    if (m_0 == 0 || m_4 == -1) {
        return 1;
    }
    return 0;
}
