// @match Initialise__11XCtrlBGBox3
// 0x80062A10, 20 bytes: XCtrlBGBox3::Initialise(void)
struct XCtrlBGBox3;
struct XCtrlBGBox3 {
    void Initialise(void);
    char pad_0[0x258];
    unsigned char m_258;
    unsigned char m_259;
    unsigned char m_25A;
};
void XCtrlBGBox3::Initialise(void) {
    m_258 = 0;
    m_259 = 0;
    m_25A = 0;
}
