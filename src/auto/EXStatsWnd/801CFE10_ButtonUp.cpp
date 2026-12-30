// @match ButtonUp__10EXStatsWndUl
// 0x801CFE10, 60 bytes: EXStatsWnd::ButtonUp(unsigned long)
struct EXStatsWnd;
struct EXStatsWnd {
    void ButtonUp(unsigned long);
    void SaveState(void);
    char pad_0[0x1DD];
    unsigned char m_1DD;
};
void EXStatsWnd::ButtonUp(unsigned long a1) {
    if (a1 == 4) {
        SaveState();
    }
    m_1DD = 0;
}
