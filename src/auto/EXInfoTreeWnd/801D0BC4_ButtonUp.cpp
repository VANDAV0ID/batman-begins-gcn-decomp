// @match ButtonUp__13EXInfoTreeWndUl
// 0x801D0BC4, 40 bytes: EXInfoTreeWnd::ButtonUp(unsigned long)
struct EXInfoTreeWnd;
struct EXInfoTreeWnd {
    void ButtonUp(unsigned long);
    void SaveState(void);
};
void EXInfoTreeWnd::ButtonUp(unsigned long a1) {
    if (a1 != 4) {
        return;
    }
    SaveState();
}
