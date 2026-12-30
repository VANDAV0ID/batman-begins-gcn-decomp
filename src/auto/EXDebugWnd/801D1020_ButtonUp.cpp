// @match ButtonUp__10EXDebugWndUl
// 0x801D1020, 40 bytes: EXDebugWnd::ButtonUp(unsigned long)
struct EXDebugWnd;
struct EXDebugWnd {
    void ButtonUp(unsigned long);
    void SaveState(void);
};
void EXDebugWnd::ButtonUp(unsigned long a1) {
    if (a1 != 4) {
        return;
    }
    SaveState();
}
