// @match Draw__9EXBaseWnd
// 0x80288ED0, 8 bytes: EXBaseWnd::Draw(void)
struct EXBaseWnd;
struct EXBaseWnd {
    long Draw(void);
};
long EXBaseWnd::Draw(void) {
    return 1;
}
