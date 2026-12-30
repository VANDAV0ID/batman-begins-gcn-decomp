// @match DeactivatePlayer__19XItemHandler_Player
// 0x800C92F0, 68 bytes: XItemHandler_Player::DeactivatePlayer(void)
struct EXItem;
struct EXItemEnv;
struct XItemHandler_Player;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct XItemHandler_Player {
    void DeactivatePlayer(void);
    EXItem *m_0;
    char pad_4[0x838];
    unsigned char m_83C;
};
extern "C" char gTheItemEnv[];
void XItemHandler_Player::DeactivatePlayer(void) {
    if (m_83C == 0) {
        return;
    }
    m_83C = 0;
    ((EXItemEnv *)gTheItemEnv)->RemoveItem(m_0);
}
