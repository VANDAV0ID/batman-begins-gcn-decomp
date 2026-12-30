// @match EndConversation__19XItemHandler_Player
// 0x800CF024, 44 bytes: XItemHandler_Player::EndConversation(void)
struct XItemHandler_Player;
struct XMusic;
struct XItemHandler_Player {
    void EndConversation(void);
};
struct XMusic {
    void SetContextMusicVolume(unsigned long);
};
extern "C" char gMusic[];
void XItemHandler_Player::EndConversation(void) {
    ((XMusic *)gMusic)->SetContextMusicVolume(100);
}
