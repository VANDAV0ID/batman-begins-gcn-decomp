// @match Update__10EXStatsWnd
// 0x801CF9A4, 8 bytes: EXStatsWnd::Update(void)
struct EXStatsWnd;
struct EXStatsWnd {
    long Update(void);
};
long EXStatsWnd::Update(void) {
    return 1;
}
