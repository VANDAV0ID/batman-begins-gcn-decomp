// @match FadeSetValue__13XCtrlAreaFearf
// 0x80070840, 96 bytes: XCtrlAreaFear::FadeSetValue(float)
struct S_ret_80057978;
struct XCtrlAreaFear;
struct XCtrlTextBox;
struct S_ret_80057978 {
    char pad_0[0x23];
    unsigned char m_23;
};
struct XCtrlAreaFear {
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
struct XCtrlTextBox {
    S_ret_80057978 *TextBox(void);
};
void XCtrlAreaFear::FadeSetValue(float a1) {
    unsigned char v1;
    v1 = (unsigned char)(long)(a1 * 128.0f);
    m_F3 = v1;
    m_193 = v1;
    m_233 = v1;
    m_2D3 = v1;
    ((XCtrlTextBox *)((char *)this + 772))->TextBox()->m_23 = v1;
}
