// @match SetTrackSize__14EXWidgetScrolllll
// 0x802813D4, 76 bytes: EXWidgetScroll::SetTrackSize(long, long, long)
struct EXWidgetScroll;
struct EXWidgetScroll {
    signed char SetTrackSize(long, long, long);
    void SetTracker(void);
    char pad_0[0xBE0];
    unsigned long m_BE0;
    unsigned long m_BE4;
    unsigned long m_BE8;
};
signed char EXWidgetScroll::SetTrackSize(long a1, long a2, long a3) {
    m_BE0 = a1;
    m_BE4 = a2;
    m_BE8 = a3;
    SetTracker();
    return (long)m_BE4 > (long)m_BE0;
}
