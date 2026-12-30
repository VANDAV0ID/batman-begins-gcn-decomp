// @match StartGunFireSound__11XEnemyAIGun
// 0x800462FC, 140 bytes: XEnemyAIGun::StartGunFireSound(void)
struct S_XEnemyAIGun_14;
struct S_XEnemyAIGun_644;
struct S_v2;
struct XEnemyAIGun;
struct XItemHandler;
struct S_XEnemyAIGun_14 {
    char pad_0[0x108];
    XItemHandler *m_108;
};
struct S_XEnemyAIGun_644 {
    char pad_0[0x38];
    unsigned long m_38;
};
struct S_v2 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct XEnemyAIGun {
    void StartGunFireSound(void);
    char pad_0[0x14];
    S_XEnemyAIGun_14 *m_14;
    char pad_18[0x62C];
    S_XEnemyAIGun_644 *m_644;
    char pad_648[0x14];
    unsigned long m_65C;
};
struct XItemHandler {
    void StopSound(unsigned long);
    long StartSound(unsigned long, long, long);
};
void XEnemyAIGun::StartGunFireSound(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_65C;
    if (v1) {
        m_14->m_108->StopSound(v1);
        m_65C = 0;
    }
    v2 = (S_v2 *)m_644;
    if (v2 == 0) {
        return;
    }
    m_14->m_108->StartSound(v2->m_30, -1, 0);
    m_65C = m_14->m_108->StartSound(m_644->m_38, -1, 0);
}
