// @match ReleaseGamePad__26XGameController_WalkToExit
// 0x8010B768, 12 bytes: XGameController_WalkToExit::ReleaseGamePad(void)
struct XGameController_WalkToExit;
struct XGameController_WalkToExit {
    void ReleaseGamePad(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void XGameController_WalkToExit::ReleaseGamePad(void) {
    m_8 = 0;
}
