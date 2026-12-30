// @match ButtonUp__10EXWatchWndUl
// 0x801CF5B0, 60 bytes: EXWatchWnd::ButtonUp(unsigned long)
struct EXWatchWnd;
struct EXWatchWnd {
    void ButtonUp(unsigned long);
    void SaveState(void);
    char pad_0[0x1BC];
    short m_1BC;
};
void EXWatchWnd::ButtonUp(unsigned long a1) {
    if (a1 == 4) {
        SaveState();
    }
    m_1BC = -1;
}
