// @match IsInRange__23XNearbyHighlightTrigger
// 0x801A0CD0, 28 bytes: XNearbyHighlightTrigger::IsInRange(void)
struct S_XNearbyHighlightTrigger_8;
struct XNearbyHighlightTrigger;
struct S_XNearbyHighlightTrigger_8 {
    char pad_0[0x120];
    float m_120;
};
struct XNearbyHighlightTrigger {
    signed char IsInRange(void);
    char pad_0[0x8];
    S_XNearbyHighlightTrigger_8 *m_8;
    char pad_C[0x4];
    float m_10;
};
signed char XNearbyHighlightTrigger::IsInRange(void) {
    return m_10 < m_8->m_120;
}
