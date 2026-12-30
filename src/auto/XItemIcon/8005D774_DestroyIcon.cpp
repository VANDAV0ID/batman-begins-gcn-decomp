// @match DestroyIcon__9XItemIcon
// 0x8005D774, 40 bytes: XItemIcon::DestroyIcon(void)
struct XIcon;
struct XItemIcon;
struct XIcon {
    void DestroyIcon(signed char);
};
struct XItemIcon {
    void DestroyIcon(void);
};
void XItemIcon::DestroyIcon(void) {
    ((XIcon *)((char *)this + 44))->DestroyIcon(0);
}
