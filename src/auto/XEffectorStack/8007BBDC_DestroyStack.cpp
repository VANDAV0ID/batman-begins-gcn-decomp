// @match DestroyStack__14XEffectorStack
// 0x8007BBDC, 76 bytes: XEffectorStack::DestroyStack(void)
struct XEffectorStack;
struct XEffectorStack {
    void DestroyStack(void);
    void RemoveAllEffectors(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void EXFree(void *);
void XEffectorStack::DestroyStack(void) {
    unsigned long v1;
    RemoveAllEffectors();
    v1 = m_0;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}
