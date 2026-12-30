// @match GetRuntimeClass__C22XGameController_Player
// 0x8010B4B0, 12 bytes: XGameController_Player::GetRuntimeClass(void) const
struct XGameController_Player;
struct XGameController_Player {
    char *GetRuntimeClass(void) const;
    static char classXGameController_Player[];
};
char *XGameController_Player::GetRuntimeClass(void) const {
    return XGameController_Player::classXGameController_Player;
}
