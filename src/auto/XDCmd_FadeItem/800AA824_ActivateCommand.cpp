// @match ActivateCommand__14XDCmd_FadeItem
// 0x800AA824, 92 bytes: XDCmd_FadeItem::ActivateCommand(void)
struct XDCmd_FadeItem;
struct XDCmd_FadeItem {
    long ActivateCommand(void);
    char pad_0[0xC];
    signed char m_C;
    unsigned char m_D;
    char pad_E[0x2];
    float m_10;
    float m_14;
    float m_18;
};
long XDCmd_FadeItem::ActivateCommand(void) {
    signed char v1;
    float v2;
    v1 = m_C;
    if (v1 == 0) {
        v2 = m_14;
        if (v2 > 0.0f) {
            m_18 = v2;
            m_D = 1;
        } else {
            m_D = v1;
            m_18 = m_10;
        }
        m_C = 1;
        return 2;
    }
    return 4;
}
