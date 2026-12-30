// @match GetTopUserInfo__10XGPadStack
// 0x800772F0, 44 bytes: XGPadStack::GetTopUserInfo(void)
struct XGPadStack;
struct XGPadStack {
    long GetTopUserInfo(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long XGPadStack::GetTopUserInfo(void) {
    if ((long)m_4 <= 0) {
        return 0;
    }
    return m_0 + m_8 * 20;
}
