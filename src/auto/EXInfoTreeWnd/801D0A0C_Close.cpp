// @match Close__13EXInfoTreeWnd
// 0x801D0A0C, 56 bytes: EXInfoTreeWnd::Close(void)
struct EXBaseDisplay;
struct EXInfoTreeWnd;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelWnd(EXWnd *);
};
struct EXInfoTreeWnd {
    void Close(void);
    void SaveState(void);
};
void EXInfoTreeWnd::Close(void) {
    SaveState();
    EXBaseDisplay::m_pDisplay->DelWnd((EXWnd *)this);
}
