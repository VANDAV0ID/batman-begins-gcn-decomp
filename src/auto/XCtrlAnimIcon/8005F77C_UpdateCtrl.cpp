// @match UpdateCtrl__13XCtrlAnimIcon
// 0x8005F77C, 36 bytes: XCtrlAnimIcon::UpdateCtrl(void)
struct XAnimIcon;
struct XCtrlAnimIcon;
struct XAnimIcon {
    void UpdateAnimIcon(void);
};
struct XCtrlAnimIcon {
    void UpdateCtrl(void);
};
void XCtrlAnimIcon::UpdateCtrl(void) {
    ((XAnimIcon *)((char *)this + 104))->UpdateAnimIcon();
}
