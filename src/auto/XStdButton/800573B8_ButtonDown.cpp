// @match ButtonDown__10XStdButton
// 0x800573B8, 36 bytes: XStdButton::ButtonDown(void)
struct XButton;
struct XStdButton;
struct XButton {
    void ShowButtonDown(void);
};
struct XStdButton {
    long ButtonDown(void);
};
long XStdButton::ButtonDown(void) {
    ((XButton *)this)->ShowButtonDown();
    return 0;
}
