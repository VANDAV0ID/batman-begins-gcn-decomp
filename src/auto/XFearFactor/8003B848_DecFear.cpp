// @match DecFear__11XFearFactorf
// 0x8003B848, 56 bytes: XFearFactor::DecFear(float)
struct XFearFactor;
struct XFearFactor {
    void DecFear(float);
    void SetFear(float);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    float m_C;
};
void XFearFactor::DecFear(float a1) {
    if (m_4 == 3) {
        return;
    }
    SetFear(m_C - a1);
}
