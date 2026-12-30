// @match SetIcon__9XItemIconUlUl
// 0x8005D750, 36 bytes: XItemIcon::SetIcon(unsigned long, unsigned long)
struct XIcon;
struct XItemIcon;
struct XIcon {
    void SetIcon(unsigned long, unsigned long);
};
struct XItemIcon {
    void SetIcon(unsigned long, unsigned long);
};
void XItemIcon::SetIcon(unsigned long a1, unsigned long a2) {
    ((XIcon *)((char *)this + 44))->SetIcon(a1, a2);
}
