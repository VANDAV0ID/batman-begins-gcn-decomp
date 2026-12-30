// @match SetTransform__5XIconl
// 0x800827F8, 140 bytes: XIcon::SetTransform(long)
struct XIcon;
struct XIcon {
    void SetTransform(long);
    char pad_0[0x14];
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
};
void XIcon::SetTransform(long a1) {
    float v1;
    float v2;
    float v3;
    float v4;
    v1 = m_14;
    v2 = m_18;
    v3 = m_1C;
    v4 = m_20;
    switch (a1) {
    case 0:
        m_14 = v3;
        m_18 = v4;
        m_1C = v1;
        m_20 = v2;
        return;
    case 1:
        m_18 = v4;
        m_20 = v2;
        return;
    case 2:
        m_14 = v3;
        m_1C = v1;
        return;
    case 3:
        m_14 = 0.0f;
        m_18 = 0.0f;
        m_1C = 1.0f;
        m_20 = 1.0f;
        return;
    default:
        return;
    }
}
