// @match __23XNearbyHighlightTrigger
// 0x801A0640, 104 bytes: XNearbyHighlightTrigger::XNearbyHighlightTrigger(void)
struct XFlags;
struct XNearbyHighlightTrigger;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XNearbyHighlightTrigger {
    XNearbyHighlightTrigger(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    float m_C;
    float m_10;
    float m_14;
    float m_18;
    unsigned long m_1C;
};
XNearbyHighlightTrigger::XNearbyHighlightTrigger(void) {
    ((XFlags *)((char *)this + 32))->SetDirect(0);
    m_4 = 0;
    m_0 = 0;
    m_8 = 0;
    m_C = 0.0f;
    m_10 = 0.0f;
    m_14 = 0.0f;
    m_18 = 0.0f;
    m_1C = -1;
}
