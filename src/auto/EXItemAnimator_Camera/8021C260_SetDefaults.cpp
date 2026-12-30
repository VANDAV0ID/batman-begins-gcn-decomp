// @match SetDefaults__21EXItemAnimator_Camera
// 0x8021C260, 72 bytes: EXItemAnimator_Camera::SetDefaults(void)
struct EXItemAnimator_Camera;
struct EXItemAnimator_Camera {
    void SetDefaults(void);
    char pad_0[0x110];
    float m_110;
    float m_114;
    float m_118;
    float m_11C;
    unsigned long m_120;
    unsigned long m_124;
    unsigned long m_128;
    unsigned long m_12C;
};
void EXItemAnimator_Camera::SetDefaults(void) {
    m_110 = 1.0f;
    m_114 = 0.64f;
    m_118 = 0.48f;
    m_11C = 1.0f;
    m_120 = 0;
    m_124 = 0;
    m_128 = 640;
    m_12C = 480;
}
