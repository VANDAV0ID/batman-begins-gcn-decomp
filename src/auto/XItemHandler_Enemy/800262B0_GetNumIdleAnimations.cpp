// @match GetNumIdleAnimations__18XItemHandler_Enemy
// 0x800262B0, 8 bytes: XItemHandler_Enemy::GetNumIdleAnimations(void)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    unsigned char GetNumIdleAnimations(void);
    char pad_0[0x501];
    unsigned char m_501;
};
unsigned char XItemHandler_Enemy::GetNumIdleAnimations(void) {
    return m_501;
}
