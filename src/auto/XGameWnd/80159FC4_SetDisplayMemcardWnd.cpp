// @match SetDisplayMemcardWnd__8XGameWndSc
// 0x80159FC4, 8 bytes: XGameWnd::SetDisplayMemcardWnd(signed char)
struct XGameWnd;
struct XGameWnd {
    void SetDisplayMemcardWnd(signed char);
    char pad_0[0x331];
    unsigned char m_331;
};
void XGameWnd::SetDisplayMemcardWnd(signed char a1) {
    m_331 = a1;
}
