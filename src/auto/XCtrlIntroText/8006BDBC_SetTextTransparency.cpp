// @match SetTextTransparency__14XCtrlIntroText
// 0x8006BDBC, 76 bytes: XCtrlIntroText::SetTextTransparency(void)
struct S_v1;
struct XCtrlIntroText;
struct XCtrlTextBox;
struct S_v1 {
    char pad_0[0x23];
    unsigned char m_23;
};
struct XCtrlIntroText {
    void SetTextTransparency(void);
    char pad_0[0xD4];
    float m_D4;
};
struct XCtrlTextBox {
    long TextBox(void);
};
void XCtrlIntroText::SetTextTransparency(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((XCtrlTextBox *)this)->TextBox();
    v1->m_23 = (long)(m_D4 * 128.0f);
}
