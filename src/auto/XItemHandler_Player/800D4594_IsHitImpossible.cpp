// @match IsHitImpossible__19XItemHandler_Player
// 0x800D4594, 120 bytes: XItemHandler_Player::IsHitImpossible(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    long IsHitImpossible(void);
    long IsInterrogating(void);
    char pad_0[0x470];
    unsigned long m_470;
};
long XItemHandler_Player::IsHitImpossible(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    if (IsInterrogating()) {
        return 1;
    }
    v1 = m_470;
    if (v1 <= 269) {
        v2 = 268;
        if (v1 >= v2) {
            goto L9;
        }
        if (v1 > 184) {
            goto L10;
        }
        v3 = 183;
        if (v1 < v3) {
            goto L10;
        }
    } else {
        if (v1 > 285) {
            goto L10;
        }
        v4 = 283;
        if (v1 < v4) {
            goto L10;
        }
    }
L9:;
    return 1;
L10:;
    return 0;
}
