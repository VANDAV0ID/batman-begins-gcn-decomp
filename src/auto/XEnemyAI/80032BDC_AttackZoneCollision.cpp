// @match AttackZoneCollision__8XEnemyAIR29XReaction_AttackZoneCollision
// 0x80032BDC, 16 bytes: XEnemyAI::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct XEnemyAI;
struct XReaction_AttackZoneCollision;
struct XEnemyAI {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
    char pad_0[0x595];
    unsigned char m_595;
};
long XEnemyAI::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    m_595 = 1;
    return 1;
}
