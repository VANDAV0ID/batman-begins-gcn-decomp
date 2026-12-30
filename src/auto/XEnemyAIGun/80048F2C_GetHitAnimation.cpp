// @match GetHitAnimation__11XEnemyAIGunR26XReaction_HitZoneCollision
// 0x80048F2C, 108 bytes: XEnemyAIGun::GetHitAnimation(XReaction_HitZoneCollision &)
struct S_XEnemyAIGun_4D0;
struct XEnemyAIGun;
struct XEnemyAIWeapon;
struct XReaction_HitZoneCollision;
struct S_XEnemyAIGun_4D0 {
    unsigned long m_0;
};
struct XEnemyAIGun {
    void GetHitAnimation(XReaction_HitZoneCollision &);
    void StopGunFireSound(void);
    char pad_0[0x4D0];
    S_XEnemyAIGun_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
struct XEnemyAIWeapon {
    void GetHitAnimation(XReaction_HitZoneCollision &);
};
void XEnemyAIGun::GetHitAnimation(XReaction_HitZoneCollision &a1) {
    long v1;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            StopGunFireSound();
        }
    }
    ((XEnemyAIWeapon *)this)->GetHitAnimation(a1);
}
