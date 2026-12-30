// @match ObjectFrame__C21EXItemAnimator_Script
// 0x80224D00, 68 bytes: EXItemAnimator_Script::ObjectFrame(void) const
struct EXItemAnimator_Script;
struct EXItemAnimator_Script {
    float ObjectFrame(void) const;
    long GetGeoScript(void) const;
    char pad_0[0x104];
    float m_104;
};
float EXItemAnimator_Script::ObjectFrame(void) const {
    if (GetGeoScript() == 0) {
        return -1.0f;
    }
    return m_104;
}
