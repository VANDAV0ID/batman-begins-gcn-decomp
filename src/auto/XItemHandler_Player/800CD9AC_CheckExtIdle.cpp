// @match CheckExtIdle__19XItemHandler_Player
// 0x800CD9AC, 88 bytes: XItemHandler_Player::CheckExtIdle(void)
struct S_XItemHandler_Player_0;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Player {
    long CheckExtIdle(void);
    S_XItemHandler_Player_0 *m_0;
};
long XItemHandler_Player::CheckExtIdle(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    v1 = m_0->m_180;
    v2 = 0x9000025;
    if (v1 >= v2) {
        if (v1 > 0x9000029) {
            if (v1 > 0x9000033) {
                goto L5;
            }
            v3 = 0x900002B;
            if (v1 < v3) {
                goto L5;
            }
        }
        return 1;
    }
L5:;
    return 0;
}
