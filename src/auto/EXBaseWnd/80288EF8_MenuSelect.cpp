// @match MenuSelect__9EXBaseWndUl
// 0x80288EF8, 8 bytes: EXBaseWnd::MenuSelect(unsigned long)
struct EXBaseWnd;
struct EXBaseWnd {
    long MenuSelect(unsigned long);
};
long EXBaseWnd::MenuSelect(unsigned long a1) {
    return 1;
}
