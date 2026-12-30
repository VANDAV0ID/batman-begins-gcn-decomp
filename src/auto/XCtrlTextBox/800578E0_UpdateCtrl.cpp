// @match UpdateCtrl__12XCtrlTextBox
// 0x800578E0, 36 bytes: XCtrlTextBox::UpdateCtrl(void)
struct XCtrlTextBox;
struct XTextBox;
struct XCtrlTextBox {
    void UpdateCtrl(void);
};
struct XTextBox {
    void UpdateTextBox(void);
};
void XCtrlTextBox::UpdateCtrl(void) {
    ((XTextBox *)((char *)this + 104))->UpdateTextBox();
}
