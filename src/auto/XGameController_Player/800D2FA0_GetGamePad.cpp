// @match GetGamePad__22XGameController_Player
// 0x800D2FA0, 12 bytes: XGameController_Player::GetGamePad(void)
struct EXBaseGamePad;
struct XGameController_Player;
struct EXBaseGamePad {
    static unsigned long m_pGamePad;
};
struct XGameController_Player {
    void GetGamePad(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void XGameController_Player::GetGamePad(void) {
    m_8 = EXBaseGamePad::m_pGamePad;
}
