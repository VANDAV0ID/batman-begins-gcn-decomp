// @match Initialise__11XHelpButton
// 0x8005E668, 12 bytes: XHelpButton::Initialise(void)
struct XHelpButton;
struct XHelpButton {
    void Initialise(void);
    char pad_0[0x104];
    unsigned char m_104;
};
void XHelpButton::Initialise(void) {
    m_104 = 1;
}
