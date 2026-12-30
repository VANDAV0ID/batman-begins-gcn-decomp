// @match IncStack__10XGPadStack
// 0x8007755C, 32 bytes: XGPadStack::IncStack(void)
struct XGPadStack;
struct XGPadStack {
    void IncStack(void);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void XGPadStack::IncStack(void) {
    unsigned long v1;
    v1 = m_8;
    if ((long)v1 >= (long)(m_4 + -1)) {
        return;
    }
    m_8 = v1 + 1;
}
