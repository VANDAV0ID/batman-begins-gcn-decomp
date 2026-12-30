// @match IsBlocking__18XItemHandler_Enemy
// 0x8002DFC4, 72 bytes: XItemHandler_Enemy::IsBlocking(void)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    long IsBlocking(void);
    char pad_0[0x4DE];
    unsigned short m_4DE;
    unsigned char m_4E0;
};
long XItemHandler_Enemy::IsBlocking(void) {
    unsigned char v1;
    long v2;
    unsigned short v3;
    v1 = m_4E0;
    v2 = 0;
    if (v1 != 13) {
        if (v1 != 6) {
            goto L7;
        }
        v3 = m_4DE;
        if (((v3 != 224 && v3 != 227) && v3 != 225) && v3 != 228) {
            goto L7;
        }
    }
    v2 = 1;
L7:;
    return v2;
}
