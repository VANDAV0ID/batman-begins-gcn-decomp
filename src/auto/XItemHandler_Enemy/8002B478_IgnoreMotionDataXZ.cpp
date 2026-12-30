// @match IgnoreMotionDataXZ__18XItemHandler_EnemyUl
// 0x8002B478, 8 bytes: XItemHandler_Enemy::IgnoreMotionDataXZ(unsigned long)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    void IgnoreMotionDataXZ(unsigned long);
    char pad_0[0x568];
    unsigned long m_568;
};
void XItemHandler_Enemy::IgnoreMotionDataXZ(unsigned long a1) {
    m_568 = a1;
}
