// @match UpdateBootLoadIcon__8XGameWnd
// 0x80159F94, 48 bytes: XGameWnd::UpdateBootLoadIcon(void)
struct XAnimIcon;
struct XGameWnd;
struct XAnimIcon {
    void UpdateAnimIcon(void);
};
struct XGameWnd {
    void UpdateBootLoadIcon(void);
    char pad_0[0x2D4];
    unsigned char m_2D4;
};
void XGameWnd::UpdateBootLoadIcon(void) {
    if (m_2D4 == 0) {
        return;
    }
    ((XAnimIcon *)((char *)this + 728))->UpdateAnimIcon();
}
