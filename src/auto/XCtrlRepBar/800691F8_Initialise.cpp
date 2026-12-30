// @match Initialise__11XCtrlRepBar
// 0x800691F8, 24 bytes: XCtrlRepBar::Initialise(void)
struct XCtrlRepBar;
struct XCtrlRepBar {
    void Initialise(void);
    char pad_0[0x300];
    float m_300;
    char pad_304[0xD4];
    unsigned char m_3D8;
};
void XCtrlRepBar::Initialise(void) {
    m_3D8 = 128;
    m_300 = 0.0f;
}
