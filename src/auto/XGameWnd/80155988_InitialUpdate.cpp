// @match InitialUpdate__8XGameWnd
// 0x80155988, 8 bytes: XGameWnd::InitialUpdate(void)
struct XGameWnd;
struct XGameWnd {
    long InitialUpdate(void);
};
long XGameWnd::InitialUpdate(void) {
    return 1;
}
