// @match _._10EXStatsWnd
// 0x80314974, 32 bytes: EXStatsWnd::~EXStatsWnd(void)
struct EXStatsWnd;
struct EXWnd;
struct EXWnd {
    ~EXWnd(void);
};
struct EXStatsWnd : EXWnd {
    ~EXStatsWnd(void);
};
EXStatsWnd::~EXStatsWnd(void) {
}
