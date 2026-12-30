// @match ForceContextButtons__19XItemHandler_PlayerUl
// 0x800D031C, 52 bytes: XItemHandler_Player::ForceContextButtons(unsigned long)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void UpdateContextButtons(void);
    char pad_0[0x3FC];
    unsigned long m_3FC;
    unsigned long m_400;
    char pad_404[0x4C8];
    unsigned long m_8CC;
};
void XItemHandler_Player::ForceContextButtons(unsigned long a1) {
    m_400 = 0;
    m_3FC = 0;
    m_8CC = a1;
    UpdateContextButtons();
}
