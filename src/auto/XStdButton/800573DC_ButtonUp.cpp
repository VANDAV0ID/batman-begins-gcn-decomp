// @match ButtonUp__10XStdButton
// 0x800573DC, 68 bytes: XStdButton::ButtonUp(void)
struct S_XStdButton_D4;
struct XButton;
struct XStdButton;
struct S_XStdButton_D4 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct XButton {
    void ShowButtonUp(void);
};
struct XStdButton {
    long ButtonUp(void);
    char pad_0[0xD4];
    S_XStdButton_D4 *m_D4;
};
long XStdButton::ButtonUp(void) {
    ((XButton *)this)->ShowButtonUp();
    ((void (*)(char *))m_D4->m_3C)((char *)((char *)this + 168));
    return 1;
}
