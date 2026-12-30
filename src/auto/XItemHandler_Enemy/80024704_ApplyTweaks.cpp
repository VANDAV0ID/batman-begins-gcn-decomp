// @match ApplyTweaks__18XItemHandler_Enemy
// 0x80024704, 40 bytes: XItemHandler_Enemy::ApplyTweaks(void)
struct EnemyTweaks;
struct XItemHandler_Enemy;
struct EnemyTweaks {
    void Apply(void);
};
struct XItemHandler_Enemy {
    static void ApplyTweaks(void);
    static char m_Tweaks[];
};
void XItemHandler_Enemy::ApplyTweaks(void) {
    ((EnemyTweaks *)XItemHandler_Enemy::m_Tweaks)->Apply();
}
