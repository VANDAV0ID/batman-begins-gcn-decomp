// @match GetRuntimeClass__C19XItemHandler_Player
// 0x8010B4EC, 12 bytes: XItemHandler_Player::GetRuntimeClass(void) const
struct XItemHandler_Player;
struct XItemHandler_Player {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Player[];
};
char *XItemHandler_Player::GetRuntimeClass(void) const {
    return XItemHandler_Player::classXItemHandler_Player;
}
