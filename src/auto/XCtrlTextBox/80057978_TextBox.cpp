// @match TextBox__12XCtrlTextBox
// 0x80057978, 8 bytes: XCtrlTextBox::TextBox(void)
struct XCtrlTextBox;
struct XCtrlTextBox {
    char *TextBox(void);
};
char *XCtrlTextBox::TextBox(void) {
    return (char *)this + 104;
}
