// @match PlayHitSoundFX__18XItemHandler_EnemyR26XReaction_HitZoneCollisionUs
// 0x8002A1FC, 232 bytes: XItemHandler_Enemy::PlayHitSoundFX(XReaction_HitZoneCollision &, unsigned short)
struct XItemHandler;
struct XItemHandler_Enemy;
struct XReaction_HitZoneCollision;
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Enemy {
    void PlayHitSoundFX(XReaction_HitZoneCollision &, unsigned short);
};
struct XReaction_HitZoneCollision {
    char pad_0[0x80];
    unsigned long m_80;
};
void XItemHandler_Enemy::PlayHitSoundFX(XReaction_HitZoneCollision &a1, unsigned short a2) {
    unsigned long v1;
    long v2;
    v1 = a1.m_80;
    switch (v1) {
    case 2030043138:
    case 2030043139:
    case 2030043140:
    case 2030043141:
    case 2030043151:
    case 2030043152:
    case 2030043153:
    case 2030043154:
        v2 = 0x1AF00206;
        break;
    case 2030043149:
    case 2030043159:
        v2 = 0x1AF00207;
        break;
    case 2030043150:
    case 2030043160:
        v2 = 0x1AF00203;
        break;
    default:
        v2 = 0x1AF00202;
    }
    if (v2 == 0) {
        return;
    }
    ((XItemHandler *)this)->StartSound(v2, -1, 0);
}
