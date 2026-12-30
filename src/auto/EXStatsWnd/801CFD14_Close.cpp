// @match Close__10EXStatsWnd
// 0x801CFD14, 56 bytes: EXStatsWnd::Close(void)
struct EXBaseDisplay;
struct EXStatsWnd;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelWnd(EXWnd *);
};
struct EXStatsWnd {
    void Close(void);
    void SaveState(void);
};
void EXStatsWnd::Close(void) {
    SaveState();
    EXBaseDisplay::m_pDisplay->DelWnd((EXWnd *)this);
}
