// @match MenuSelect__10EXStatsWndUl
// 0x801CF9B4, 8 bytes: EXStatsWnd::MenuSelect(unsigned long)
struct EXStatsWnd;
struct EXStatsWnd {
    long MenuSelect(unsigned long);
};
long EXStatsWnd::MenuSelect(unsigned long a1) {
    return 1;
}
