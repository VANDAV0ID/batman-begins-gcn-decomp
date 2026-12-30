// @match DecStack__10XGPadStack
// 0x80077544, 24 bytes: XGPadStack::DecStack(void)
struct XGPadStack;
struct XGPadStack {
    void DecStack(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void XGPadStack::DecStack(void) {
    unsigned long v1;
    v1 = m_8;
    if ((long)v1 <= 0) {
        return;
    }
    m_8 = v1 + -1;
}
