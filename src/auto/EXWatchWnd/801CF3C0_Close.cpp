// @match Close__10EXWatchWnd
// 0x801CF3C0, 56 bytes: EXWatchWnd::Close(void)
struct EXBaseDisplay;
struct EXWatchWnd;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelWnd(EXWnd *);
};
struct EXWatchWnd {
    void Close(void);
    void SaveState(void);
};
void EXWatchWnd::Close(void) {
    SaveState();
    EXBaseDisplay::m_pDisplay->DelWnd((EXWnd *)this);
}
