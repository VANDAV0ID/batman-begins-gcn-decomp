// @match InitialUpdate__9EXBaseWnd
// 0x80288EBC, 8 bytes: EXBaseWnd::InitialUpdate(void)
struct EXBaseWnd;
struct EXBaseWnd {
    long InitialUpdate(void);
};
long EXBaseWnd::InitialUpdate(void) {
    return 1;
}
