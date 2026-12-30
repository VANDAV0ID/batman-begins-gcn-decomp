// @match GetPersonalFlags__21XGameController_Enemy
// 0x8002F7A4, 12 bytes: XGameController_Enemy::GetPersonalFlags(void)
struct XGameController_Enemy;
struct XGameController_Enemy {
    unsigned long GetPersonalFlags(void);
    char pad_0[0x108];
    unsigned long m_108;
};
unsigned long XGameController_Enemy::GetPersonalFlags(void) {
    return m_108 + 1088;
}
