// @match __15EXItemCtrlStack
// 0x80226A90, 68 bytes: EXItemCtrlStack::EXItemCtrlStack(void)
struct EXItemCtrlStack;
struct S_v2;
struct EXItemCtrlStack {
    EXItemCtrlStack(void);
    unsigned long m_0;
    unsigned long m_4;
    short m_8;
    unsigned char m_A;
    char pad_B[0x1];
    float m_C;
};
struct S_v2 {
    unsigned long m_0;
};
EXItemCtrlStack::EXItemCtrlStack(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = 4;
    v2 = (S_v2 *)((char *)this + 28);
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_A = 1;
    m_C = 1.0f;
    do {
        v2->m_0 = -1;
        v2 = (S_v2 *)((char *)v2 + -4);
    } while (--v1);
}
