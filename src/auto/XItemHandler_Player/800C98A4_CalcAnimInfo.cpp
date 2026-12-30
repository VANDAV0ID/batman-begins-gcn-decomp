// @match CalcAnimInfo__19XItemHandler_Player
// 0x800C98A4, 52 bytes: XItemHandler_Player::CalcAnimInfo(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void CalcAnimInfo(void);
    void CalcAnimMotion(void);
    void CalcAnimDatum(void);
};
void XItemHandler_Player::CalcAnimInfo(void) {
    CalcAnimMotion();
    CalcAnimDatum();
}
