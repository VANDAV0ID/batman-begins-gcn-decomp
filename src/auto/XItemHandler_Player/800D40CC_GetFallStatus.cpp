// @match GetFallStatus__19XItemHandler_Player
// 0x800D40CC, 64 bytes: XItemHandler_Player::GetFallStatus(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    long GetFallStatus(void);
    char pad_0[0x470];
    unsigned long m_470;
};
long XItemHandler_Player::GetFallStatus(void) {
    unsigned long v1;
    v1 = m_470;
    switch (v1) {
    case 5:
    case 15:
    case 46:
    case 47:
        return 1;
    }
    return 0;
}
