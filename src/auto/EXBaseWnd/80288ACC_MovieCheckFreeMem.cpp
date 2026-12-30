// @match MovieCheckFreeMem__9EXBaseWnd
// 0x80288ACC, 8 bytes: EXBaseWnd::MovieCheckFreeMem(void)
struct EXBaseWnd;
struct EXBaseWnd {
    long MovieCheckFreeMem(void);
};
long EXBaseWnd::MovieCheckFreeMem(void) {
    return 1;
}
