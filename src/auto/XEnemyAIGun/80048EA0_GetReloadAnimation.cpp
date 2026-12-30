// @match GetReloadAnimation__11XEnemyAIGun
// 0x80048EA0, 48 bytes: XEnemyAIGun::GetReloadAnimation(void)
struct S_v1;
struct XEnemyAIGun;
struct S_v1 {
    char pad_0[0x88];
    unsigned long m_88;
};
struct XEnemyAIGun {
    long GetReloadAnimation(void);
    char pad_0[0x63B];
    unsigned char m_63B;
    unsigned long m_63C;
};
long XEnemyAIGun::GetReloadAnimation(void) {
    S_v1 *v1;
    if (m_63B) {
        v1 = (S_v1 *)m_63C;
        if (v1 != 0 && v1->m_88 != 0) {
            return 113;
        }
    }
    return 112;
}
