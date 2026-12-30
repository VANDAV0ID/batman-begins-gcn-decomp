// @match SetAnalog1__21XGameController_Enemyff
// 0x80053278, 12 bytes: XGameController_Enemy::SetAnalog1(float, float)
struct XGameController_Enemy;
struct XGameController_Enemy {
    void SetAnalog1(float, float);
    char pad_0[0x1C];
    float m_1C;
    float m_20;
};
void XGameController_Enemy::SetAnalog1(float a1, float a2) {
    m_1C = a1;
    m_20 = a2;
}
