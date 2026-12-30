// @match FadeSetValue__12XCtrlVulnBarf
// 0x800710A8, 96 bytes: XCtrlVulnBar::FadeSetValue(float)
struct S_ret_80057978;
struct XCtrlTextBox;
struct XCtrlVulnBar;
struct S_ret_80057978 {
    char pad_0[0x23];
    unsigned char m_23;
};
struct XCtrlTextBox {
    S_ret_80057978 *TextBox(void);
};
struct XCtrlVulnBar {
    void FadeSetValue(float);
    char pad_0[0xF3];
    unsigned char m_F3;
    char pad_F4[0x9F];
    unsigned char m_193;
    char pad_194[0x9F];
    unsigned char m_233;
    char pad_234[0x9F];
    unsigned char m_2D3;
};
void XCtrlVulnBar::FadeSetValue(float a1) {
    unsigned char v1;
    v1 = (unsigned char)(long)(a1 * 128.0f);
    m_F3 = v1;
    m_193 = v1;
    m_233 = v1;
    m_2D3 = v1;
    ((XCtrlTextBox *)((char *)this + 772))->TextBox()->m_23 = v1;
}
