// @match GetAnalog0__21XGameController_EnemyPfT1
// 0x8002F770, 20 bytes: XGameController_Enemy::GetAnalog0(float *, float *)
struct XGameController_Enemy;
struct XGameController_Enemy {
    void GetAnalog0(float *, float *);
    char pad_0[0x14];
    float m_14;
    float m_18;
};
void XGameController_Enemy::GetAnalog0(float *a1, float *a2) {
    *(float *)(char *)a1 = m_14;
    *(float *)(char *)a2 = m_18;
}
