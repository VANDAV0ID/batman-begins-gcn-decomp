// @match RefreshHighlight__23XNearbyHighlightTriggerScSc
// 0x801A1494, 136 bytes: XNearbyHighlightTrigger::RefreshHighlight(signed char, signed char)
struct XNearbyHighlightTrigger;
struct XNearbyHighlightTrigger {
    void RefreshHighlight(signed char, signed char);
    long IsOnScreen(void);
    long IsInLineOfSight(void);
    char pad_0[0x20];
    unsigned long m_20;
};
void XNearbyHighlightTrigger::RefreshHighlight(signed char a1, signed char a2) {
    unsigned long v1;
    unsigned long v2;
    if (a2) {
        if (IsOnScreen()) {
            v1 = m_20 | 1;
        } else {
            v1 = m_20 & -2;
        }
        m_20 = v1;
    }
    if (a1 == 0) {
        return;
    }
    if (IsInLineOfSight()) {
        v2 = m_20 | 4;
    } else {
        v2 = m_20 & -5;
    }
    m_20 = v2;
}
