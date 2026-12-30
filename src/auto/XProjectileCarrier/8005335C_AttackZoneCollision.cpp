// @match AttackZoneCollision__18XProjectileCarrierR29XReaction_AttackZoneCollision
// 0x8005335C, 8 bytes: XProjectileCarrier::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct XProjectileCarrier;
struct XReaction_AttackZoneCollision;
struct XProjectileCarrier {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
};
long XProjectileCarrier::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    return 1;
}
