// @match UpdateStack__15EXItemCtrlStack
// 0x80226AD4, 44 bytes: EXItemCtrlStack::UpdateStack(void)
struct EXItemCtrlStack;
struct EXItemCtrlStack {
    void UpdateStack(void);
    void UpdateFlushStack(void);
    char pad_0[0x8];
    unsigned short m_8;
};
void EXItemCtrlStack::UpdateStack(void) {
    if ((m_8 & 1) == 0) {
        return;
    }
    UpdateFlushStack();
}
