// @match Update__9EXBaseWnd
// 0x80288EC4, 8 bytes: EXBaseWnd::Update(void)
struct EXBaseWnd;
struct EXBaseWnd {
    long Update(void);
};
long EXBaseWnd::Update(void) {
    return 1;
}
