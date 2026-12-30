// @match DestroyStack__10XGPadStack
// 0x800773B8, 76 bytes: XGPadStack::DestroyStack(void)
struct XGPadStack;
struct XGPadStack {
    void DestroyStack(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned char m_C;
};
void EXFree(void *);
void XGPadStack::DestroyStack(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1) {
        EXFree((void *)v1);
    }
    m_0 = 0;
    m_8 = 0;
    m_4 = 0;
    m_C = 0;
}
