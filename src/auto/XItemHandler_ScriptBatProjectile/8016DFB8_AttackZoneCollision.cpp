// @match AttackZoneCollision__32XItemHandler_ScriptBatProjectileR29XReaction_AttackZoneCollision
// 0x8016DFB8, 8 bytes: XItemHandler_ScriptBatProjectile::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct XItemHandler_ScriptBatProjectile;
struct XReaction_AttackZoneCollision;
struct XItemHandler_ScriptBatProjectile {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
};
long XItemHandler_ScriptBatProjectile::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    return 1;
}
