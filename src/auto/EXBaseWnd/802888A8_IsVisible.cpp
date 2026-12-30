// @match IsVisible__9EXBaseWnd
// 0x802888A8, 40 bytes: EXBaseWnd::IsVisible(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void IsWndVisible(EXWnd *) const;
};
struct EXBaseWnd {
    void IsVisible(void);
};
void EXBaseWnd::IsVisible(void) {
    EXBaseDisplay::m_pDisplay->IsWndVisible((EXWnd *)this);
}
