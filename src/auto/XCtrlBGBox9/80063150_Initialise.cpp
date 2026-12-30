// @match Initialise__11XCtrlBGBox9
// 0x80063150, 12 bytes: XCtrlBGBox9::Initialise(void)
struct XCtrlBGBox9;
struct XCtrlBGBox9 {
    void Initialise(void);
    char pad_0[0x78];
    unsigned char m_78;
};
void XCtrlBGBox9::Initialise(void) {
    m_78 = 0;
}
