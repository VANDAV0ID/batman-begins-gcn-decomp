// @match IsInterrogating__19XItemHandler_Player
// 0x800D4574, 32 bytes: XItemHandler_Player::IsInterrogating(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    long IsInterrogating(void);
    char pad_0[0x470];
    unsigned long m_470;
};
long XItemHandler_Player::IsInterrogating(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_470;
    if (v1 <= 237) {
        v2 = 226;
        if (v1 >= v2) {
            return 1;
        }
    }
    return 0;
}
