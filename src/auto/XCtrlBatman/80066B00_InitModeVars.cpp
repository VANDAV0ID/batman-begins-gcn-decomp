// @match InitModeVars__11XCtrlBatman
// 0x80066B00, 40 bytes: XCtrlBatman::InitModeVars(void)
struct XCtrlBatman;
struct XCtrlBatman {
    void InitModeVars(void);
    static unsigned long m_ScreenWidth;
    static unsigned long m_ScreenHeight;
    static unsigned long m_SFBottom;
    static unsigned long m_SFLeft;
    static unsigned long m_SFRight;
    static unsigned long m_SFTop;
};
void XCtrlBatman::InitModeVars(void) {
    XCtrlBatman::m_SFLeft = 16;
    XCtrlBatman::m_SFRight = 16;
    XCtrlBatman::m_SFTop = 16;
    XCtrlBatman::m_ScreenWidth = 512;
    XCtrlBatman::m_ScreenHeight = 448;
    XCtrlBatman::m_SFBottom = 16;
}
