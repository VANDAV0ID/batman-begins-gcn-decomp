// @match InitMouse__9EXBaseApp
// 0x801C55BC, 48 bytes: EXBaseApp::InitMouse(void)
struct EXBaseApp;
struct EXMouse;
struct EXBaseApp {
    long InitMouse(void);
};
struct EXMouse {
    static unsigned long m_pMouse;
};
long _EXAlloc(unsigned int, unsigned long);
long EXBaseApp::InitMouse(void) {
    EXMouse::m_pMouse = _EXAlloc(8, 0);
    return 1;
}
