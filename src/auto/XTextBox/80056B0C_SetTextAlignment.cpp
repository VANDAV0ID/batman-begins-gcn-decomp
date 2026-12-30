// @match SetTextAlignment__8XTextBoxss
// 0x80056B0C, 12 bytes: XTextBox::SetTextAlignment(short, short)
struct XTextBox;
struct XTextBox {
    void SetTextAlignment(short, short);
    char pad_0[0x34];
    short m_34;
    short m_36;
};
void XTextBox::SetTextAlignment(short a1, short a2) {
    m_34 = a1;
    m_36 = a2;
}
