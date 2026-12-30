// @match ConvertTriggerRotation__8XTrigger
// 0x80181FA4, 96 bytes: XTrigger::ConvertTriggerRotation(void)
struct XTrigger;
struct XTrigger {
    void ConvertTriggerRotation(void);
    char pad_0[0x20];
    float m_20;
    float m_24;
    float m_28;
};
void XTrigger::ConvertTriggerRotation(void) {
    if (!((float)__builtin_fabs(m_20 - 3.1415927f) <= 0.001f)) {
        return;
    }
    if (!((float)__builtin_fabs(m_28 - 3.1415927f) <= 0.001f)) {
        return;
    }
    m_20 = 0.0f;
    m_28 = 0.0f;
    m_24 = 3.1415927f - m_24;
}
