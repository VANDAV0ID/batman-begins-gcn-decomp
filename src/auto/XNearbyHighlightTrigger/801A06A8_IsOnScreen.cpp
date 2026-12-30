// @match IsOnScreen__23XNearbyHighlightTrigger
// 0x801A06A8, 56 bytes: XNearbyHighlightTrigger::IsOnScreen(void)
struct EXBaseDisplay;
struct EXVector;
struct XDisplay;
struct XNearbyHighlightTrigger;
struct EXVector {
    long m_0[4];
};
struct EXBaseDisplay {
    static XDisplay *m_pDisplay;
};
struct XDisplay {
    void IsOnScreen(EXVector);
};
struct XNearbyHighlightTrigger {
    void IsOnScreen(void);
    EXVector GetIconPosition(float *);
};
void XNearbyHighlightTrigger::IsOnScreen(void) {
    EXBaseDisplay::m_pDisplay->IsOnScreen(GetIconPosition(0));
}
