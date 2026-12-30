// @match StopGunFireSound__11XEnemyAIGun
// 0x80046290, 108 bytes: XEnemyAIGun::StopGunFireSound(void)
struct S_XEnemyAIGun_14;
struct S_v2;
struct XEnemyAIGun;
struct XItemHandler;
struct S_XEnemyAIGun_14 {
    char pad_0[0x108];
    XItemHandler *m_108;
};
struct S_v2 {
    char pad_0[0x34];
    unsigned long m_34;
};
struct XEnemyAIGun {
    void StopGunFireSound(void);
    char pad_0[0x14];
    S_XEnemyAIGun_14 *m_14;
    char pad_18[0x62C];
    unsigned long m_644;
    char pad_648[0x14];
    unsigned long m_65C;
};
struct XItemHandler {
    void StopSound(unsigned long);
    void StartSound(unsigned long, long, long);
};
void XEnemyAIGun::StopGunFireSound(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_65C;
    if (v1 == 0) {
        return;
    }
    m_14->m_108->StopSound(v1);
    v2 = (S_v2 *)m_644;
    m_65C = 0;
    if (v2 == 0) {
        return;
    }
    m_14->m_108->StartSound(v2->m_34, -1, 0);
}
