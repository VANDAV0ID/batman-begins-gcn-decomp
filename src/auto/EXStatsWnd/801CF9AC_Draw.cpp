// @match Draw__10EXStatsWnd
// 0x801CF9AC, 8 bytes: EXStatsWnd::Draw(void)
struct EXStatsWnd;
struct EXStatsWnd {
    long Draw(void);
};
long EXStatsWnd::Draw(void) {
    return 1;
}
