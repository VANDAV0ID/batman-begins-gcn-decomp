// @match GetFireAnimation__11XEnemyAIGun
// 0x80048F98, 92 bytes: XEnemyAIGun::GetFireAnimation(void)
struct S_v1;
struct XEnemyAIGun;
struct S_v1 {
    char pad_0[0x88];
    unsigned long m_88;
};
struct XEnemyAIGun {
    long GetFireAnimation(void);
    void SetVisionTracksHead(signed char);
    char pad_0[0x63B];
    unsigned char m_63B;
    unsigned long m_63C;
};
long XEnemyAIGun::GetFireAnimation(void) {
    S_v1 *v1;
    SetVisionTracksHead(1);
    if (m_63B) {
        v1 = (S_v1 *)m_63C;
        if (v1 != 0 && v1->m_88 != 0) {
            return 110;
        }
    }
    return 111;
}
