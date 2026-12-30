// @match GetPersonalAttr__21XGameController_Enemy
// 0x8002F798, 12 bytes: XGameController_Enemy::GetPersonalAttr(void)
struct XGameController_Enemy;
struct XGameController_Enemy {
    unsigned long GetPersonalAttr(void);
    char pad_0[0x108];
    unsigned long m_108;
};
unsigned long XGameController_Enemy::GetPersonalAttr(void) {
    return m_108 + 1088;
}
