// @match ResetAllStack__10XGPadStack
// 0x8007757C, 96 bytes: XGPadStack::ResetAllStack(void)
struct S_v4;
struct XGPadStack;
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
};
struct XGPadStack {
    void ResetAllStack(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned char m_C;
};
void XGPadStack::ResetAllStack(void) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = m_8;
    if ((long)v1 >= 0) {
        v2 = v1 * 20;
        while ((long)v1 >= 0) {
            v1 = v1 + -1;
            v3 = m_0;
            v4 = (S_v4 *)(v2 + v3);
            *(unsigned long *)(v2 + v3) = 0x46200004;
            v2 = v2 + -20;
            v4->m_4 = 0;
            v4->m_C = 0;
            v4->m_8 = 0;
            v4->m_10 = 0;
            v4->m_11 = 0;
            v4->m_12 = 0;
        }
    }
    m_8 = 0;
    m_C = 1;
}
