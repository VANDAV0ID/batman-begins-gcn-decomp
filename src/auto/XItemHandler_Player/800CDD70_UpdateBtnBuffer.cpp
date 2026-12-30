// @match UpdateBtnBuffer__19XItemHandler_Player
// 0x800CDD70, 68 bytes: XItemHandler_Player::UpdateBtnBuffer(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    unsigned long UpdateBtnBuffer(void);
    long DoBtnCheck(void);
    char pad_0[0x940];
    unsigned long m_940;
    unsigned long m_944;
};
unsigned long XItemHandler_Player::UpdateBtnBuffer(void) {
    long v1;
    v1 = DoBtnCheck();
    if (v1) {
        m_940 = v1;
        m_944 = 12;
    }
    return m_940;
}
