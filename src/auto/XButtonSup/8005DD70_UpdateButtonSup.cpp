// @match UpdateButtonSup__10XButtonSup
// 0x8005DD70, 88 bytes: XButtonSup::UpdateButtonSup(void)
struct XButton;
struct XButtonSup;
struct XTextHudObj;
struct XButton {
    void UpdateButton(void);
};
struct XButtonSup {
    void UpdateButtonSup(void);
};
struct XTextHudObj {
    void UpdateText(void);
};
void XButtonSup::UpdateButtonSup(void) {
    long v1;
    XButton *v2;
    v1 = 10;
    v2 = (XButton *)((char *)this + 1696);
    ((XTextHudObj *)this)->UpdateText();
    ((XButton *)((char *)this + 1168))->UpdateButton();
    ((XButton *)((char *)this + 1432))->UpdateButton();
    do {
        v2->UpdateButton();
        v2 = (XButton *)((char *)v2 + 264);
        v1 = v1 + -1;
    } while (v1);
}
