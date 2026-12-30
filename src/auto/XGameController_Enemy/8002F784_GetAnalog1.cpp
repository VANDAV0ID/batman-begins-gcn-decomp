// @match GetAnalog1__21XGameController_EnemyPfT1
// 0x8002F784, 20 bytes: XGameController_Enemy::GetAnalog1(float *, float *)
struct XGameController_Enemy;
struct XGameController_Enemy {
    void GetAnalog1(float *, float *);
    char pad_0[0x1C];
    float m_1C;
    float m_20;
};
void XGameController_Enemy::GetAnalog1(float *a1, float *a2) {
    *(float *)(char *)a1 = m_1C;
    *(float *)(char *)a2 = m_20;
}
