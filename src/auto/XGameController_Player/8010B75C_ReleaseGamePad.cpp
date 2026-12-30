// @match ReleaseGamePad__22XGameController_Player
// 0x8010B75C, 12 bytes: XGameController_Player::ReleaseGamePad(void)
struct XGameController_Player;
struct XGameController_Player {
    void ReleaseGamePad(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void XGameController_Player::ReleaseGamePad(void) {
    m_8 = 0;
}
