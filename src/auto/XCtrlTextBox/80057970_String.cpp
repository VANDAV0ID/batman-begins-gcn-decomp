// @match String__12XCtrlTextBox
// 0x80057970, 8 bytes: XCtrlTextBox::String(void)
struct XCtrlTextBox;
struct XCtrlTextBox {
    char *String(void);
};
char *XCtrlTextBox::String(void) {
    return (char *)this + 104;
}
