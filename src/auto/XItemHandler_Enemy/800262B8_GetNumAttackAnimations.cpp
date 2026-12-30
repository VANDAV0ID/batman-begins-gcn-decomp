// @match GetNumAttackAnimations__18XItemHandler_Enemy
// 0x800262B8, 8 bytes: XItemHandler_Enemy::GetNumAttackAnimations(void)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    unsigned char GetNumAttackAnimations(void);
    char pad_0[0x502];
    unsigned char m_502;
};
unsigned char XItemHandler_Enemy::GetNumAttackAnimations(void) {
    return m_502;
}
