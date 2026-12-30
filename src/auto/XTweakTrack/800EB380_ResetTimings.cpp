// @match ResetTimings__11XTweakTrack
// 0x800EB380, 40 bytes: XTweakTrack::ResetTimings(void)
struct XTweakTrack;
struct XTweakTrack {
    void ResetTimings(void);
    char pad_0[0x38];
    float m_38;
    char pad_3C[0x4];
    float m_40;
    float m_44;
    float m_48;
};
void XTweakTrack::ResetTimings(void) {
    float v1;
    v1 = m_48;
    m_44 = v1 * 0.75f;
    m_38 = 0.0f;
    m_40 = v1;
}
