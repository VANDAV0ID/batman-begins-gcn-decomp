// @match MovieFrame__9EXBaseWnd
// 0x80288AD4, 8 bytes: EXBaseWnd::MovieFrame(void)
struct EXBaseWnd;
struct EXBaseWnd {
    long MovieFrame(void);
};
long EXBaseWnd::MovieFrame(void) {
    return 0;
}
