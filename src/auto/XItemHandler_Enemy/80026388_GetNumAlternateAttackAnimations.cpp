// @match GetNumAlternateAttackAnimations__18XItemHandler_Enemy
// 0x80026388, 8 bytes: XItemHandler_Enemy::GetNumAlternateAttackAnimations(void)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    unsigned char GetNumAlternateAttackAnimations(void);
    char pad_0[0x503];
    unsigned char m_503;
};
unsigned char XItemHandler_Enemy::GetNumAlternateAttackAnimations(void) {
    return m_503;
}
