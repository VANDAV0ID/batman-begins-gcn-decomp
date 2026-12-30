// @match SpecialZoneCollision__8XEnemyAIR30XReaction_SpecialZoneCollision
// 0x8005308C, 8 bytes: XEnemyAI::SpecialZoneCollision(XReaction_SpecialZoneCollision &)
struct XEnemyAI;
struct XReaction_SpecialZoneCollision;
struct XEnemyAI {
    long SpecialZoneCollision(XReaction_SpecialZoneCollision &);
};
long XEnemyAI::SpecialZoneCollision(XReaction_SpecialZoneCollision &a1) {
    return 1;
}
