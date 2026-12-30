// @match DrawBootLoadIcon__8XGameWnd
// 0x80159F60, 52 bytes: XGameWnd::DrawBootLoadIcon(void)
struct EXWnd;
struct XAnimIcon;
struct XGameWnd;
struct XAnimIcon {
    void DrawAnimIcon(EXWnd &);
};
struct XGameWnd {
    void DrawBootLoadIcon(void);
    char pad_0[0x2D4];
    unsigned char m_2D4;
};
void XGameWnd::DrawBootLoadIcon(void) {
    if (m_2D4 == 0) {
        return;
    }
    ((XAnimIcon *)((char *)this + 728))->DrawAnimIcon(*(EXWnd *)this);
}
