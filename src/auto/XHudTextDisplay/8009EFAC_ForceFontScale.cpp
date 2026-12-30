// @match ForceFontScale__15XHudTextDisplayf
// 0x8009EFAC, 24 bytes: XHudTextDisplay::ForceFontScale(float)
struct XHudTextDisplay;
struct XHudTextDisplay {
    void ForceFontScale(float);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x8];
    float m_38;
};
void XHudTextDisplay::ForceFontScale(float a1) {
    m_38 = a1;
    m_2C = (m_2C & -3) | 256;
}
