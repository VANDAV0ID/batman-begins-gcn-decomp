// @match AttackZoneCollision__12XItemHandlerR29XReaction_AttackZoneCollision
// 0x8016C76C, 8 bytes: XItemHandler::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct XItemHandler;
struct XReaction_AttackZoneCollision;
struct XItemHandler {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
};
long XItemHandler::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    return 1;
}
