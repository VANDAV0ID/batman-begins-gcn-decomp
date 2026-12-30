// @match SetAnalog0__21XGameController_Enemyff
// 0x8005326C, 12 bytes: XGameController_Enemy::SetAnalog0(float, float)
struct XGameController_Enemy;
struct XGameController_Enemy {
    void SetAnalog0(float, float);
    char pad_0[0x14];
    float m_14;
    float m_18;
};
void XGameController_Enemy::SetAnalog0(float a1, float a2) {
    m_14 = a1;
    m_18 = a2;
}
