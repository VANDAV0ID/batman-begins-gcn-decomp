// @match ApplyDamage__18XItemHandler_EnemyP21XGameController_Enemyl
// 0x8002A2E4, 68 bytes: XItemHandler_Enemy::ApplyDamage(XGameController_Enemy *, long)
struct S_v2;
struct XGameController_Enemy;
struct XItemHandler_Enemy;
struct S_v2 {
    char pad_0[0x8];
    signed char m_8;
};
struct XItemHandler_Enemy {
    void ApplyDamage(XGameController_Enemy *, long);
    char pad_0[0x440];
    unsigned long m_440;
};
void XItemHandler_Enemy::ApplyDamage(XGameController_Enemy *a1, long a2) {
    long v1;
    S_v2 *v2;
    long v3;
    if (a1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = 1;
    v2 = (S_v2 *)((char *)this + 1088);
    if ((m_440 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v3 = v2->m_8 - a2;
    v2->m_8 = v3;
}
